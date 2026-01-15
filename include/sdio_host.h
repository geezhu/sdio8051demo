#ifndef SDIO_HOST_H
#define SDIO_HOST_H

#include <stdint.h>
#include <stddef.h>

typedef enum {
    SDIO_OK = 0,
    SDIO_ERR_TIMEOUT,
    SDIO_ERR_CRC7,
    SDIO_ERR_CRC16,
    SDIO_ERR_ILLEGAL_CMD,
    SDIO_ERR_ADDR,
    SDIO_ERR_BLOCK_LEN,
    SDIO_ERR_WP,
    SDIO_ERR_LOCKED,
    SDIO_ERR_UNSUPPORTED,
    SDIO_ERR_IO
} sdio_status_t;

typedef enum {
    SDIO_CARD_SDSC = 0,
    SDIO_CARD_SDHC = 1
} sdio_card_type_t;

typedef struct {
    uint16_t clk_half_us;
    uint32_t cmd_timeout_cycles;
    uint32_t data_timeout_cycles;
    uint32_t busy_timeout_cycles;
    uint16_t init_timeout_ms;
} sdio_config_t;

typedef struct {
    sdio_config_t cfg;
    sdio_card_type_t card_type;
    uint16_t rca;
    uint32_t ocr;
    uint32_t last_r1;
    uint8_t bus_width;
    uint8_t cid_raw[17];
} sdio_host_t;

void sdio_host_init_defaults(sdio_host_t *host);
sdio_status_t sdio_init(sdio_host_t *host);
sdio_status_t sdio_set_bus_width_4(sdio_host_t *host);
sdio_status_t sdio_read_block(sdio_host_t *host, uint32_t lba, uint8_t *buf512);
sdio_status_t sdio_write_block(sdio_host_t *host, uint32_t lba, const uint8_t *buf512);

#endif
