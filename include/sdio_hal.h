#ifndef SDIO_HAL_H
#define SDIO_HAL_H

#include <stdint.h>

void sdio_hal_init(void);
void sdio_hal_delay_us(uint16_t us);

/* level: 0 = drive low, 1 = release/high */
void sdio_hal_set_clk(uint8_t level);
void sdio_hal_set_cmd_dir(uint8_t output);
void sdio_hal_write_cmd(uint8_t level);
uint8_t sdio_hal_read_cmd(void);

/* mask bit0..bit3 control DAT0..DAT3 output when set */
void sdio_hal_set_dat_dir(uint8_t mask);
void sdio_hal_write_dat(uint8_t value);
uint8_t sdio_hal_read_dat(void);

#endif
