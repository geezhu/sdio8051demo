#include "sdio_host.h"
#include "sdio_hal.h"

#define SDIO_CMD0   0
#define SDIO_CMD2   2
#define SDIO_CMD3   3
#define SDIO_CMD7   7
#define SDIO_CMD8   8
#define SDIO_CMD16  16
#define SDIO_CMD17  17
#define SDIO_CMD24  24
#define SDIO_CMD55  55

#define SDIO_ACMD6   6
#define SDIO_ACMD41  41

#define SDIO_R1_OUT_OF_RANGE     (1UL << 31)
#define SDIO_R1_ADDRESS_ERROR    (1UL << 30)
#define SDIO_R1_BLOCK_LEN_ERROR  (1UL << 29)
#define SDIO_R1_WP_VIOLATION     (1UL << 26)
#define SDIO_R1_CARD_IS_LOCKED   (1UL << 25)
#define SDIO_R1_COM_CRC_ERROR    (1UL << 23)
#define SDIO_R1_ILLEGAL_COMMAND  (1UL << 22)
#define SDIO_R1_ERROR            (1UL << 19)
#define SDIO_R1_READY_FOR_DATA   (1UL << 8)
#define SDIO_R1_CURRENT_STATE_MASK (0xFUL << 9)

#define SDIO_VHS_27_36V 0x1
#define SDIO_CMD8_PATTERN 0xAA
#define SDIO_ACMD41_VOLTAGE_WINDOW 0x00FF8000UL

static void sdio_memset(uint8_t *buf, uint8_t v, size_t len)
{
    while (len--) {
        *buf++ = v;
    }
}

static uint8_t sdio_crc7_update(uint8_t crc, uint8_t bit)
{
    uint8_t inv = ((crc >> 6) & 1U) ^ (bit & 1U);
    crc = (uint8_t)((crc << 1) & 0x7FU);
    if (inv) {
        crc ^= 0x09U;
    }
    return crc;
}

static uint16_t sdio_crc16_update(uint16_t crc, uint8_t bit)
{
    uint16_t inv = ((crc >> 15) & 1U) ^ (bit & 1U);
    crc = (uint16_t)((crc << 1) & 0xFFFFU);
    if (inv) {
        crc ^= 0x1021U;
    }
    return crc;
}

static void sdio_clk_high(const sdio_host_t *host)
{
    sdio_hal_set_clk(1);
    sdio_hal_delay_us(host->cfg.clk_half_us);
}

static void sdio_clk_low(const sdio_host_t *host)
{
    sdio_hal_set_clk(0);
    sdio_hal_delay_us(host->cfg.clk_half_us);
}

static void sdio_clk_tick(const sdio_host_t *host)
{
    sdio_clk_high(host);
    sdio_clk_low(host);
}

static void sdio_clock_ticks(const sdio_host_t *host, uint32_t count)
{
    while (count--) {
        sdio_clk_tick(host);
    }
}

static void sdio_cmd_write_bit(const sdio_host_t *host, uint8_t bit)
{
    sdio_hal_write_cmd(bit);
    sdio_clk_high(host);
    sdio_clk_low(host);
}

static uint8_t sdio_cmd_read_bit(const sdio_host_t *host)
{
    uint8_t bit;
    sdio_clk_high(host);
    bit = sdio_hal_read_cmd() & 1U;
    sdio_clk_low(host);
    return bit;
}

static void sdio_dat_write_nibble(const sdio_host_t *host, uint8_t nibble)
{
    sdio_hal_write_dat(nibble & 0x0FU);
    sdio_clk_high(host);
    sdio_clk_low(host);
}

static uint8_t sdio_dat_read_nibble(const sdio_host_t *host)
{
    uint8_t nibble;
    sdio_clk_high(host);
    nibble = sdio_hal_read_dat() & 0x0FU;
    sdio_clk_low(host);
    return nibble;
}

static void sdio_dat_write_bit(const sdio_host_t *host, uint8_t bit)
{
    sdio_hal_write_dat(bit ? 0x01U : 0x00U);
    sdio_clk_high(host);
    sdio_clk_low(host);
}

static uint8_t sdio_dat_read_bit(const sdio_host_t *host)
{
    uint8_t bit;
    sdio_clk_high(host);
    bit = sdio_hal_read_dat() & 0x01U;
    sdio_clk_low(host);
    return bit;
}

static void sdio_bits_put(uint8_t *buf, uint32_t bit_index, uint8_t bit)
{
    uint32_t byte_index = bit_index / 8U;
    uint8_t shift = (uint8_t)(7U - (bit_index % 8U));
    if (bit) {
        buf[byte_index] |= (uint8_t)(1U << shift);
    }
}

static uint8_t sdio_bits_get(const uint8_t *buf, uint32_t bit_index)
{
    uint32_t byte_index = bit_index / 8U;
    uint8_t shift = (uint8_t)(7U - (bit_index % 8U));
    return (buf[byte_index] >> shift) & 1U;
}

static void sdio_send_cmd_bits(const sdio_host_t *host, uint8_t cmd, uint32_t arg)
{
    uint8_t crc = 0;
    uint8_t i;

    sdio_hal_set_cmd_dir(1);
    sdio_cmd_write_bit(host, 0);
    crc = sdio_crc7_update(crc, 0);

    sdio_cmd_write_bit(host, 1);
    crc = sdio_crc7_update(crc, 1);

    for (i = 0; i < 6; i++) {
        uint8_t bit = (uint8_t)((cmd >> (5U - i)) & 1U);
        sdio_cmd_write_bit(host, bit);
        crc = sdio_crc7_update(crc, bit);
    }

    for (i = 0; i < 32; i++) {
        uint8_t bit = (uint8_t)((arg >> (31U - i)) & 1U);
        sdio_cmd_write_bit(host, bit);
        crc = sdio_crc7_update(crc, bit);
    }

    for (i = 0; i < 7; i++) {
        uint8_t bit = (uint8_t)((crc >> (6U - i)) & 1U);
        sdio_cmd_write_bit(host, bit);
    }

    sdio_cmd_write_bit(host, 1);
}

static sdio_status_t sdio_read_resp_bits(const sdio_host_t *host, uint8_t *resp, uint32_t bit_count, uint32_t timeout_cycles)
{
    uint32_t i;
    uint8_t bit;

    sdio_memset(resp, 0, (bit_count + 7U) / 8U);
    sdio_hal_set_cmd_dir(0);

    for (i = 0; i < timeout_cycles; i++) {
        bit = sdio_cmd_read_bit(host);
        if (bit == 0) {
            sdio_bits_put(resp, 0, 0);
            break;
        }
    }
    if (i == timeout_cycles) {
        return SDIO_ERR_TIMEOUT;
    }

    for (i = 1; i < bit_count; i++) {
        bit = sdio_cmd_read_bit(host);
        sdio_bits_put(resp, i, bit);
    }
    return SDIO_OK;
}

static sdio_status_t sdio_check_crc7_resp48(const uint8_t *resp)
{
    uint8_t crc = 0;
    uint8_t resp_crc;
    uint8_t end_bit;
    uint32_t i;

    for (i = 0; i < 40; i++) {
        crc = sdio_crc7_update(crc, sdio_bits_get(resp, i));
    }
    resp_crc = (uint8_t)((resp[5] >> 1) & 0x7FU);
    end_bit = resp[5] & 1U;
    if (end_bit != 1U || resp_crc != crc) {
        return SDIO_ERR_CRC7;
    }
    return SDIO_OK;
}

static sdio_status_t sdio_map_r1_status(uint32_t status)
{
    if (status & SDIO_R1_ILLEGAL_COMMAND) {
        return SDIO_ERR_ILLEGAL_CMD;
    }
    if (status & SDIO_R1_BLOCK_LEN_ERROR) {
        return SDIO_ERR_BLOCK_LEN;
    }
    if (status & SDIO_R1_ADDRESS_ERROR) {
        return SDIO_ERR_ADDR;
    }
    if (status & SDIO_R1_OUT_OF_RANGE) {
        return SDIO_ERR_ADDR;
    }
    if (status & SDIO_R1_WP_VIOLATION) {
        return SDIO_ERR_WP;
    }
    if (status & SDIO_R1_COM_CRC_ERROR) {
        return SDIO_ERR_CRC7;
    }
    if (status & SDIO_R1_ERROR) {
        return SDIO_ERR_IO;
    }
    return SDIO_OK;
}

static sdio_status_t sdio_cmd_r1(sdio_host_t *host, uint8_t cmd, uint32_t arg, uint32_t *status_out, uint8_t post_clocks)
{
    uint8_t resp[6];
    sdio_status_t st;
    uint32_t status;

    sdio_send_cmd_bits(host, cmd, arg);
    st = sdio_read_resp_bits(host, resp, 48U, host->cfg.cmd_timeout_cycles);
    if (st != SDIO_OK) {
        return st;
    }
    st = sdio_check_crc7_resp48(resp);
    if (st != SDIO_OK) {
        return st;
    }

    status = ((uint32_t)resp[1] << 24) | ((uint32_t)resp[2] << 16) |
             ((uint32_t)resp[3] << 8) | (uint32_t)resp[4];
    host->last_r1 = status;
    if (status_out) {
        *status_out = status;
    }

    st = sdio_map_r1_status(status);
    if (st != SDIO_OK) {
        return st;
    }
    if (post_clocks) {
        sdio_clock_ticks(host, 8U);
    }
    return SDIO_OK;
}

static sdio_status_t sdio_cmd_r3(const sdio_host_t *host, uint8_t cmd, uint32_t arg, uint32_t *ocr_out)
{
    uint8_t resp[6];
    sdio_status_t st;
    uint32_t ocr;

    sdio_send_cmd_bits(host, cmd, arg);
    st = sdio_read_resp_bits(host, resp, 48U, host->cfg.cmd_timeout_cycles);
    if (st != SDIO_OK) {
        return st;
    }
    ocr = ((uint32_t)resp[1] << 24) | ((uint32_t)resp[2] << 16) |
          ((uint32_t)resp[3] << 8) | (uint32_t)resp[4];
    if (ocr_out) {
        *ocr_out = ocr;
    }
    sdio_clock_ticks(host, 8U);
    return SDIO_OK;
}

static sdio_status_t sdio_cmd_r7(const sdio_host_t *host, uint8_t cmd, uint32_t arg, uint32_t *r7_out)
{
    uint8_t resp[6];
    sdio_status_t st;
    uint32_t r7;

    sdio_send_cmd_bits(host, cmd, arg);
    st = sdio_read_resp_bits(host, resp, 48U, host->cfg.cmd_timeout_cycles);
    if (st != SDIO_OK) {
        return st;
    }
    st = sdio_check_crc7_resp48(resp);
    if (st != SDIO_OK) {
        return st;
    }
    r7 = ((uint32_t)resp[1] << 24) | ((uint32_t)resp[2] << 16) |
         ((uint32_t)resp[3] << 8) | (uint32_t)resp[4];
    if (r7_out) {
        *r7_out = r7;
    }
    sdio_clock_ticks(host, 8U);
    return SDIO_OK;
}

static sdio_status_t sdio_cmd_r6(const sdio_host_t *host, uint8_t cmd, uint32_t arg, uint16_t *rca_out)
{
    uint8_t resp[6];
    sdio_status_t st;
    uint32_t field;
    uint16_t rca;

    sdio_send_cmd_bits(host, cmd, arg);
    st = sdio_read_resp_bits(host, resp, 48U, host->cfg.cmd_timeout_cycles);
    if (st != SDIO_OK) {
        return st;
    }
    st = sdio_check_crc7_resp48(resp);
    if (st != SDIO_OK) {
        return st;
    }
    field = ((uint32_t)resp[1] << 24) | ((uint32_t)resp[2] << 16) |
            ((uint32_t)resp[3] << 8) | (uint32_t)resp[4];
    rca = (uint16_t)((field >> 16) & 0xFFFFU);
    if (rca_out) {
        *rca_out = rca;
    }
    sdio_clock_ticks(host, 8U);
    return SDIO_OK;
}

static sdio_status_t sdio_cmd_r2(const sdio_host_t *host, uint8_t cmd, uint32_t arg, uint8_t *out17)
{
    sdio_status_t st;

    sdio_send_cmd_bits(host, cmd, arg);
    st = sdio_read_resp_bits(host, out17, 136U, host->cfg.cmd_timeout_cycles);
    if (st != SDIO_OK) {
        return st;
    }
    sdio_clock_ticks(host, 8U);
    return SDIO_OK;
}

static sdio_status_t sdio_send_app_cmd(sdio_host_t *host, uint16_t rca)
{
    uint32_t r1;
    return sdio_cmd_r1(host, SDIO_CMD55, ((uint32_t)rca) << 16, &r1, 8U);
}

static void sdio_crc16_update4(uint16_t crc[4], uint8_t nibble)
{
    crc[0] = sdio_crc16_update(crc[0], nibble & 1U);
    crc[1] = sdio_crc16_update(crc[1], (nibble >> 1) & 1U);
    crc[2] = sdio_crc16_update(crc[2], (nibble >> 2) & 1U);
    crc[3] = sdio_crc16_update(crc[3], (nibble >> 3) & 1U);
}

static sdio_status_t sdio_wait_data_start(const sdio_host_t *host)
{
    uint32_t i;
    if (host->bus_width == 4U) {
        for (i = 0; i < host->cfg.data_timeout_cycles; i++) {
            if (sdio_dat_read_nibble(host) == 0x00U) {
                return SDIO_OK;
            }
        }
    } else {
        for (i = 0; i < host->cfg.data_timeout_cycles; i++) {
            if (sdio_dat_read_bit(host) == 0U) {
                return SDIO_OK;
            }
        }
    }
    return SDIO_ERR_TIMEOUT;
}

static sdio_status_t sdio_read_data_block_4(const sdio_host_t *host, uint8_t *buf)
{
    uint16_t crc_calc[4] = {0, 0, 0, 0};
    uint16_t crc_rx[4] = {0, 0, 0, 0};
    uint32_t i;
    uint8_t hi, lo, end;

    sdio_hal_set_dat_dir(0);
    if (sdio_wait_data_start(host) != SDIO_OK) {
        return SDIO_ERR_TIMEOUT;
    }

    for (i = 0; i < 512U; i++) {
        hi = sdio_dat_read_nibble(host);
        sdio_crc16_update4(crc_calc, hi);
        lo = sdio_dat_read_nibble(host);
        sdio_crc16_update4(crc_calc, lo);
        buf[i] = (uint8_t)((hi << 4) | lo);
    }

    for (i = 0; i < 16U; i++) {
        uint8_t nibble = sdio_dat_read_nibble(host);
        crc_rx[0] = (uint16_t)((crc_rx[0] << 1) | (nibble & 1U));
        crc_rx[1] = (uint16_t)((crc_rx[1] << 1) | ((nibble >> 1) & 1U));
        crc_rx[2] = (uint16_t)((crc_rx[2] << 1) | ((nibble >> 2) & 1U));
        crc_rx[3] = (uint16_t)((crc_rx[3] << 1) | ((nibble >> 3) & 1U));
    }

    end = sdio_dat_read_nibble(host);
    if (end != 0x0FU) {
        return SDIO_ERR_IO;
    }

    for (i = 0; i < 4U; i++) {
        if (crc_rx[i] != crc_calc[i]) {
            return SDIO_ERR_CRC16;
        }
    }
    return SDIO_OK;
}

static sdio_status_t sdio_read_data_block_1(const sdio_host_t *host, uint8_t *buf)
{
    uint16_t crc_calc = 0;
    uint16_t crc_rx = 0;
    uint32_t i, b;
    uint8_t end;

    sdio_hal_set_dat_dir(0);
    if (sdio_wait_data_start(host) != SDIO_OK) {
        return SDIO_ERR_TIMEOUT;
    }

    for (i = 0; i < 512U; i++) {
        uint8_t byte = 0;
        for (b = 0; b < 8U; b++) {
            uint8_t bit = sdio_dat_read_bit(host);
            byte = (uint8_t)((byte << 1) | bit);
            crc_calc = sdio_crc16_update(crc_calc, bit);
        }
        buf[i] = byte;
    }

    for (i = 0; i < 16U; i++) {
        crc_rx = (uint16_t)((crc_rx << 1) | sdio_dat_read_bit(host));
    }

    end = sdio_dat_read_bit(host);
    if (end != 1U) {
        return SDIO_ERR_IO;
    }

    if (crc_rx != crc_calc) {
        return SDIO_ERR_CRC16;
    }
    return SDIO_OK;
}

static sdio_status_t sdio_write_data_block_4(const sdio_host_t *host, const uint8_t *buf)
{
    uint16_t crc_calc[4] = {0, 0, 0, 0};
    uint32_t i;

    sdio_hal_set_dat_dir(0x0F);
    sdio_dat_write_nibble(host, 0x00U);

    for (i = 0; i < 512U; i++) {
        uint8_t byte = buf[i];
        uint8_t hi = (uint8_t)((byte >> 4) & 0x0FU);
        uint8_t lo = (uint8_t)(byte & 0x0FU);
        sdio_crc16_update4(crc_calc, hi);
        sdio_dat_write_nibble(host, hi);
        sdio_crc16_update4(crc_calc, lo);
        sdio_dat_write_nibble(host, lo);
    }

    for (i = 0; i < 16U; i++) {
        uint8_t nibble = 0;
        uint8_t bit = (uint8_t)(15U - i);
        nibble |= (uint8_t)(((crc_calc[0] >> bit) & 1U) << 0);
        nibble |= (uint8_t)(((crc_calc[1] >> bit) & 1U) << 1);
        nibble |= (uint8_t)(((crc_calc[2] >> bit) & 1U) << 2);
        nibble |= (uint8_t)(((crc_calc[3] >> bit) & 1U) << 3);
        sdio_dat_write_nibble(host, nibble);
    }

    sdio_dat_write_nibble(host, 0x0FU);
    sdio_hal_set_dat_dir(0);
    return SDIO_OK;
}

static sdio_status_t sdio_write_data_block_1(const sdio_host_t *host, const uint8_t *buf)
{
    uint16_t crc_calc = 0;
    uint32_t i, b;

    sdio_hal_set_dat_dir(0x01U);
    sdio_dat_write_bit(host, 0);

    for (i = 0; i < 512U; i++) {
        uint8_t byte = buf[i];
        for (b = 0; b < 8U; b++) {
            uint8_t bit = (uint8_t)((byte >> (7U - b)) & 1U);
            crc_calc = sdio_crc16_update(crc_calc, bit);
            sdio_dat_write_bit(host, bit);
        }
    }

    for (i = 0; i < 16U; i++) {
        uint8_t bit = (uint8_t)((crc_calc >> (15U - i)) & 1U);
        sdio_dat_write_bit(host, bit);
    }

    sdio_dat_write_bit(host, 1U);
    sdio_hal_set_dat_dir(0);
    return SDIO_OK;
}

static sdio_status_t sdio_read_crc_status(const sdio_host_t *host)
{
    uint32_t i;
    uint8_t status = 0;
    uint8_t end;

    for (i = 0; i < host->cfg.data_timeout_cycles; i++) {
        if (sdio_dat_read_bit(host) == 0U) {
            break;
        }
    }
    if (i == host->cfg.data_timeout_cycles) {
        return SDIO_ERR_TIMEOUT;
    }

    for (i = 0; i < 3U; i++) {
        status = (uint8_t)((status << 1) | sdio_dat_read_bit(host));
    }
    end = sdio_dat_read_bit(host);
    if (end != 1U) {
        return SDIO_ERR_IO;
    }

    if (status == 0x2U) {
        return SDIO_OK;
    }
    if (status == 0x5U) {
        return SDIO_ERR_CRC16;
    }
    if (status == 0x6U) {
        return SDIO_ERR_IO;
    }
    return SDIO_ERR_IO;
}

static sdio_status_t sdio_wait_busy_release(const sdio_host_t *host)
{
    uint32_t i;
    for (i = 0; i < host->cfg.busy_timeout_cycles; i++) {
        if (sdio_dat_read_bit(host) == 1U) {
            return SDIO_OK;
        }
    }
    return SDIO_ERR_TIMEOUT;
}

void sdio_host_init_defaults(sdio_host_t *host)
{
    if (!host) {
        return;
    }
    sdio_memset((uint8_t *)host, 0, sizeof(*host));
    host->cfg.clk_half_us = 5;
    host->cfg.cmd_timeout_cycles = 1024U;
    host->cfg.data_timeout_cycles = 100000U;
    host->cfg.busy_timeout_cycles = 500000U;
    host->cfg.init_timeout_ms = 1000U;
    host->bus_width = 1;
    host->card_type = SDIO_CARD_SDSC;
}

sdio_status_t sdio_init(sdio_host_t *host)
{
    sdio_status_t st;
    uint32_t r7 = 0;
    uint32_t ocr = 0;
    uint16_t rca = 0;
    uint32_t i;
    uint8_t cmd8_ok = 0;

    if (!host) {
        return SDIO_ERR_IO;
    }

    sdio_hal_init();
    sdio_hal_set_clk(0);
    sdio_hal_set_cmd_dir(1);
    sdio_hal_write_cmd(1);
    sdio_hal_set_dat_dir(0);
    sdio_hal_write_dat(0x0FU);
    sdio_hal_delay_us(1000);
    sdio_clock_ticks(host, 80U);

    sdio_send_cmd_bits(host, SDIO_CMD0, 0);
    sdio_clock_ticks(host, 8U);

    st = sdio_cmd_r7(host, SDIO_CMD8, (SDIO_VHS_27_36V << 8) | SDIO_CMD8_PATTERN, &r7);
    if (st == SDIO_OK) {
        uint8_t voltage = (uint8_t)((r7 >> 8) & 0x0FU);
        uint8_t pattern = (uint8_t)(r7 & 0xFFU);
        if (voltage != SDIO_VHS_27_36V || pattern != SDIO_CMD8_PATTERN) {
            return SDIO_ERR_UNSUPPORTED;
        }
        cmd8_ok = 1;
    } else if (st != SDIO_ERR_TIMEOUT) {
        return st;
    }

    for (i = 0; i < host->cfg.init_timeout_ms; i++) {
        uint32_t arg = SDIO_ACMD41_VOLTAGE_WINDOW;
        if (cmd8_ok) {
            arg |= (1UL << 30);
        }
        st = sdio_send_app_cmd(host, 0);
        if (st != SDIO_OK) {
            return st;
        }
        st = sdio_cmd_r3(host, SDIO_ACMD41, arg, &ocr);
        if (st != SDIO_OK) {
            return st;
        }
        if (ocr & (1UL << 31)) {
            break;
        }
        sdio_hal_delay_us(1000);
    }
    if ((ocr & (1UL << 31)) == 0) {
        return SDIO_ERR_TIMEOUT;
    }

    host->ocr = ocr;
    host->card_type = (ocr & (1UL << 30)) ? SDIO_CARD_SDHC : SDIO_CARD_SDSC;

    st = sdio_cmd_r2(host, SDIO_CMD2, 0, host->cid_raw);
    if (st != SDIO_OK) {
        return st;
    }
    st = sdio_cmd_r6(host, SDIO_CMD3, 0, &rca);
    if (st != SDIO_OK) {
        return st;
    }
    host->rca = rca;

    st = sdio_cmd_r1(host, SDIO_CMD7, ((uint32_t)rca) << 16, NULL, 8U);
    if (st != SDIO_OK) {
        return st;
    }
    if (host->last_r1 & SDIO_R1_CARD_IS_LOCKED) {
        return SDIO_ERR_LOCKED;
    }

    if (host->card_type == SDIO_CARD_SDSC) {
        st = sdio_cmd_r1(host, SDIO_CMD16, 512U, NULL, 8U);
        if (st != SDIO_OK) {
            return st;
        }
    }

    host->bus_width = 1;
    return SDIO_OK;
}

sdio_status_t sdio_set_bus_width_4(sdio_host_t *host)
{
    sdio_status_t st;

    if (!host) {
        return SDIO_ERR_IO;
    }
    st = sdio_send_app_cmd(host, host->rca);
    if (st != SDIO_OK) {
        return st;
    }
    st = sdio_cmd_r1(host, SDIO_ACMD6, 2U, NULL, 8U);
    if (st != SDIO_OK) {
        return st;
    }
    host->bus_width = 4;
    return SDIO_OK;
}

sdio_status_t sdio_read_block(sdio_host_t *host, uint32_t lba, uint8_t *buf512)
{
    sdio_status_t st;
    uint32_t addr;

    if (!host || !buf512) {
        return SDIO_ERR_IO;
    }

    addr = (host->card_type == SDIO_CARD_SDHC) ? lba : (lba << 9);
    st = sdio_cmd_r1(host, SDIO_CMD17, addr, NULL, 0);
    if (st != SDIO_OK) {
        return st;
    }

    if (host->bus_width == 4) {
        st = sdio_read_data_block_4(host, buf512);
    } else {
        st = sdio_read_data_block_1(host, buf512);
    }
    sdio_clock_ticks(host, 8U);
    return st;
}

sdio_status_t sdio_write_block(sdio_host_t *host, uint32_t lba, const uint8_t *buf512)
{
    sdio_status_t st;
    uint32_t addr;

    if (!host || !buf512) {
        return SDIO_ERR_IO;
    }

    addr = (host->card_type == SDIO_CARD_SDHC) ? lba : (lba << 9);
    st = sdio_cmd_r1(host, SDIO_CMD24, addr, NULL, 0);
    if (st != SDIO_OK) {
        return st;
    }

    if (host->bus_width == 4) {
        st = sdio_write_data_block_4(host, buf512);
    } else {
        st = sdio_write_data_block_1(host, buf512);
    }
    if (st != SDIO_OK) {
        return st;
    }

    st = sdio_read_crc_status(host);
    if (st != SDIO_OK) {
        return st;
    }
    st = sdio_wait_busy_release(host);
    sdio_clock_ticks(host, 8U);
    return st;
}
