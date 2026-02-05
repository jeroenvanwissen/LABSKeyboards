/* Copyright 2020 QMK
 * Copyright 2024 LABS Keyboards
 * SPDX-License-Identifier: GPL-2.0-or-later
 */
#pragma once

#define HAL_USE_PWM TRUE
#define HAL_USE_GPT TRUE
#define HAL_USE_DAC TRUE
#define HAL_USE_I2C TRUE
#define HAL_USE_WDG TRUE

#include_next <halconf.h>
