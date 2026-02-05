// Copyright 2024 LABS Keyboards (@LABSKeyboards)
// SPDX-License-Identifier: GPL-2.0-or-later

#pragma once

#ifdef AUDIO_ENABLE
#    define STARTUP_SONG SONG(PLANCK_SOUND)
#    define DEFAULT_LAYER_SONGS \
        { SONG(QWERTY_SOUND), SONG(COLEMAK_SOUND), SONG(DVORAK_SOUND) }
#endif

// MIDI configuration
#define MIDI_BASIC

// VIAL configuration
#define VIAL_KEYBOARD_UID {0x4C, 0x41, 0x42, 0x53, 0x50, 0x4C, 0x4B, 0x07}
#define DYNAMIC_KEYMAP_LAYER_COUNT 6

// Unlock combo: top-left and top-right keys
#define VIAL_UNLOCK_COMBO_ROWS { 0, 4 }
#define VIAL_UNLOCK_COMBO_COLS { 0, 5 }
