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

/* Dynamic keymap layers: BASE, NAV, NUM, SYM, FUN, MOUSE */
#define DYNAMIC_KEYMAP_LAYER_COUNT 6

/* Tap dance entries for VIAL */
#define VIAL_TAP_DANCE_ENTRIES 8

/* Combo entries for VIAL */
#define VIAL_COMBO_ENTRIES 8

/* Key override entries for VIAL */
#define VIAL_KEY_OVERRIDE_ENTRIES 4

/*
 * Home-row mod timing.
 * Vial's QMK Settings owns all tap-hold behaviour at runtime (tapping term,
 * permissive hold, quick tap term, chordal hold, flow tap), so PERMISSIVE_HOLD
 * and QUICK_TAP_TERM defines have no effect here. TAPPING_TERM only sets the
 * value used after Vial's settings reset, which happens on every new flash.
 * Tune it in Vial → QMK Settings → Tap-Hold.
 */
#define TAPPING_TERM 200
