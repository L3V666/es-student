#pragma once

#include <stdint.h>
#include <stdbool.h>
#include "pif/time-pif.h"

struct bme280;

typedef struct
{
    int32_t temperature_deci_c;
    uint32_t pressure_mm_hg;
    uint32_t humidity_deci_pct;
} weather_sample_t;

// Инициализирует модуль и сразу выполняет первый опрос.
void weather_init(struct bme280 *sensor, const time_pif_t *time);
// Возвращает true после очередной попытки опроса (в том числе неудачной).
bool weather_handle(void);
// Читает кэш без обмена с датчиком. При false не изменяет *sample.
bool weather_get(weather_sample_t *sample);
