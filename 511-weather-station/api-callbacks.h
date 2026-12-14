#pragma once

#include "pif/time-pif.h"

// Подготавливает часы, доступные через time_set и экран.
void api_init(const time_pif_t *time);
