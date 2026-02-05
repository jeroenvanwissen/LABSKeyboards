// Copyright 2024 LABS Keyboards (@LABSKeyboards)
// SPDX-License-Identifier: GPL-2.0-or-later

#pragma once

/* VIAL configuration */
#define VIAL_KEYBOARD_UID {0x4C, 0x41, 0x42, 0x53, 0x44, 0x42, 0x30, 0x31}

/* Unlock combo - top left two keys */
#define VIAL_UNLOCK_COMBO_ROWS {0, 0}
#define VIAL_UNLOCK_COMBO_COLS {0, 1}

/* VIAL secure mode */
#define VIAL_INSECURE

/* Dynamic keymap layers */
#define DYNAMIC_KEYMAP_LAYER_COUNT 4

/* Tap dance entries for VIAL */
#define VIAL_TAP_DANCE_ENTRIES 8

/* Combo entries for VIAL */
#define VIAL_COMBO_ENTRIES 8

/* Key override entries for VIAL */
#define VIAL_KEY_OVERRIDE_ENTRIES 4

/* Home Row Mods timing configuration */
#define TAPPING_TERM 200
#define PERMISSIVE_HOLD
#define QUICK_TAP_TERM 0  // Disable quick tap to avoid accidental mods
