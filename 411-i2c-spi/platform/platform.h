#pragma once

#include <stdbool.h>
#include <stdint.h>

void platform_master_init(void);
void platform_start_core1(void (*entry)(void));
// Инициализация и светодиод принадлежат ядру 1.
void platform_slave_init(void);
void platform_led_set(bool on);
uint32_t platform_time_ms(void);
bool platform_i2c_write(uint8_t address, uint8_t reg, uint8_t value);
bool platform_i2c_read(uint8_t address, uint8_t reg, uint8_t *value);

// CS 0x00 — GP16 (датчик), CS 0x01 — GP5 (учебное ведомое).
enum { PLATFORM_SPI_CS_COUNT = 2 };
void platform_spi_write(uint8_t cs, uint8_t command, uint8_t value);
uint8_t platform_spi_read(uint8_t cs, uint8_t command, uint8_t pause_us);
