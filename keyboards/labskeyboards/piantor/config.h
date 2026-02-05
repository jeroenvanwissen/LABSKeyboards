// Copyright 2024 LABS Keyboards (@LABSKeyboards)
// SPDX-License-Identifier: GPL-2.0-or-later

#pragma once

/* RP2040 bootloader settings */
#define RP2040_BOOTLOADER_DOUBLE_TAP_RESET
#define RP2040_BOOTLOADER_DOUBLE_TAP_RESET_TIMEOUT 1000U

/* Split keyboard serial - full duplex */
#define SERIAL_USART_FULL_DUPLEX
#define SERIAL_USART_TX_PIN GP0
#define SERIAL_USART_RX_PIN GP1

/* Key matrix size */
#define MATRIX_ROWS 8
#define MATRIX_COLS 6

/* Direct pin matrix (no diodes) */
#define DIRECT_PINS { \
    { GP5, GP4, GP11, GP15, GP3, GP2 }, \
    { GP22, GP20, GP10, GP14, GP9, GP8 }, \
    { GP21, GP19, GP6, GP7, GP13, GP12 }, \
    { GP17, GP18, GP16, NO_PIN, NO_PIN, NO_PIN } \
}

#define DIRECT_PINS_RIGHT { \
    { GP22, GP21, GP2, GP5, GP8, GP11 }, \
    { GP20, GP19, GP3, GP6, GP9, GP12 }, \
    { GP18, GP17, GP4, GP7, GP10, GP13 }, \
    { GP15, GP14, GP16, NO_PIN, NO_PIN, NO_PIN } \
}

/* Bootmagic - top left outer key (ESC position) */
#define BOOTMAGIC_ROW 0
#define BOOTMAGIC_COLUMN 5

/* USB VBUS detection for split */
#define USB_VBUS_PIN GP24
