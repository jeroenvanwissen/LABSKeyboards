// Copyright 2024 LABS Keyboards (@LABSKeyboards)
// SPDX-License-Identifier: GPL-2.0-or-later

#pragma once

#include "progmem.h"

// LABS Keyboards Logo - 128x32 pixels (512 bytes)
// Generated for OLED display
// To create your own logo:
// 1. Create a 128x32 pixel monochrome image
// 2. Use QMK Logo Editor: https://joric.github.io/qle/
// 3. Or use image2cpp: https://javl.github.io/image2cpp/
// 4. Replace the array below with your generated data

static const char PROGMEM labs_logo[] = {
    // Default Corne/QMK logo - replace with your custom logo
    0x80, 0x81, 0x82, 0x83, 0x84, 0x85, 0x86, 0x87, 0x88, 0x89, 0x8a, 0x8b, 0x8c, 0x8d, 0x8e, 0x8f, 0x90, 0x91, 0x92, 0x93, 0x94,
    0xa0, 0xa1, 0xa2, 0xa3, 0xa4, 0xa5, 0xa6, 0xa7, 0xa8, 0xa9, 0xaa, 0xab, 0xac, 0xad, 0xae, 0xaf, 0xb0, 0xb1, 0xb2, 0xb3, 0xb4,
    0xc0, 0xc1, 0xc2, 0xc3, 0xc4, 0xc5, 0xc6, 0xc7, 0xc8, 0xc9, 0xca, 0xcb, 0xcc, 0xcd, 0xce, 0xcf, 0xd0, 0xd1, 0xd2, 0xd3, 0xd4,
    0x00
};

// You can add more graphics here for different display modes
// Example: animation frames, status icons, etc.

/*
// Example: Full 128x32 raw bitmap (512 bytes)
static const char PROGMEM custom_logo[] = {
    // Paste your 512-byte array here from image2cpp
    // Settings: 128x32, monochrome, vertical byte orientation
};
*/
