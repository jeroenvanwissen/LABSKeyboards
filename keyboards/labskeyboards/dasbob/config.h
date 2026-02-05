// Copyright 2024 LABS Keyboards (@LABSKeyboards)
// SPDX-License-Identifier: GPL-2.0-or-later

#pragma once

/* Matrix configuration - 36-key diodeless split */
#define MATRIX_ROWS 8
#define MATRIX_COLS 5

/* Direct pin matrix (no diodes) */
#define DIRECT_PINS { \
    { GP13, GP28, GP12, GP29, GP0 }, \
    { GP22, GP14, GP26, GP4, GP27 }, \
    { GP21, GP23, GP7, GP20, GP6 }, \
    { GP16, GP9, GP8, NO_PIN, NO_PIN } \
}

#define DIRECT_PINS_RIGHT { \
    { GP0, GP29, GP12, GP28, GP13 }, \
    { GP27, GP4, GP26, GP14, GP22 }, \
    { GP6, GP20, GP7, GP23, GP21 }, \
    { GP8, GP9, GP16, NO_PIN, NO_PIN } \
}

/* Split keyboard configuration */
#define SERIAL_PIO_USE_PIO0
#define SOFT_SERIAL_PIN GP1
#define MASTER_LEFT

/* USB VBUS detection */
#define USB_VBUS_PIN 19

/* Debounce */
#define DEBOUNCE 5

/* OLED configuration */
#ifdef OLED_ENABLE
#define OLED_DISPLAY_128X32
#endif

/* RP2040 bootloader */
#define RP2040_BOOTLOADER_DOUBLE_TAP_RESET
#define RP2040_BOOTLOADER_DOUBLE_TAP_RESET_TIMEOUT 500U

/* Bootmagic - top left key */
#define BOOTMAGIC_ROW 0
#define BOOTMAGIC_COLUMN 0

/* Mouse key settings for comfortable speed */
#define MOUSEKEY_INTERVAL 16
#define MOUSEKEY_TIME_TO_MAX 40
#define MOUSEKEY_DELAY 100
#define MOUSEKEY_WHEEL_DELAY 100
#define MOUSEKEY_WHEEL_INTERVAL 50
#define MOUSEKEY_WHEEL_TIME_TO_MAX 100

/* Homerow modifiers settings */
#define TAPPING_TERM 200
#define PERMISSIVE_HOLD

/* Audio configuration (optional - DASBOB has buzzer on GP5) */
#ifdef AUDIO_ENABLE
#define AUDIO_PIN GP5
#define AUDIO_PWM_DRIVER PWMD2
#define AUDIO_PWM_CHANNEL RP2040_PWM_CHANNEL_B
#define AUDIO_STATE_TIMER GPTD4
#define AUDIO_INIT_DELAY
#define AUDIO_CLICKY
#define AUDIO_CLICKY_FREQ_RANDOMNESS 1.0f
#endif
