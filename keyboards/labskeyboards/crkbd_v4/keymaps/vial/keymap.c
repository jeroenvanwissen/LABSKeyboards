// Copyright 2024 LABS Keyboards (@LABSKeyboards)
// SPDX-License-Identifier: GPL-2.0-or-later

#include QMK_KEYBOARD_H

#ifdef OLED_ENABLE
#include "oled/oled.h"
#endif

enum layers {
    _BASE,
    _LOWER,
    _RAISE,
    _ADJUST
};

#define LOWER MO(_LOWER)
#define RAISE MO(_RAISE)

// FN_MO13 = Lower + Adjust when both held (tri-layer)
// FN_MO23 = Raise + Adjust when both held (tri-layer)
#define FN_MO13 LT(_LOWER, KC_NO)
#define FN_MO23 LT(_RAISE, KC_NO)

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    /*
     * Base Layer: QWERTY (from cornev4.vil)
     *
     * ,----------------------------------.                ,----------------------------------.
     * | Esc  |   Q  |   W  |   E  |   R  |   T  |                |   Y  |   U  |   I  |   O  |   P  | Bksp |
     * |------+------+------+------+------+------|                |------+------+------+------+------+------|
     * | Tab  |   A  |   S  |   D  |   F  |   G  |                |   H  |   J  |   K  |   L  |   ;  |  '   |
     * |------+------+------+------+------+------|                |------+------+------+------+------+------|
     * | Ctrl |   Z  |   X  |   C  |   V  |   B  |                |   N  |   M  |   ,  |   .  |   /  |Shift |
     * `------+------+------+------+------+------+------.  ,------+------+------+------+------+------+------'
     *                             | GUI  |Lower |Space |  | Enter|Raise | RAlt |
     *                             `--------------------'  `--------------------'
     */
    [_BASE] = LAYOUT_split_3x6_3(
        KC_ESC,  KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,                      KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,    KC_BSPC,
        KC_TAB,  KC_A,    KC_S,    KC_D,    KC_F,    KC_G,                      KC_H,    KC_J,    KC_K,    KC_L,    KC_SCLN, KC_QUOT,
        KC_LCTL, KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,                      KC_N,    KC_M,    KC_COMM, KC_DOT,  KC_SLSH, KC_RSFT,
                                            KC_LGUI, LOWER,   KC_SPC,  KC_ENT,  RAISE,   KC_RALT
    ),

    /*
     * Lower Layer: Numbers and Symbols
     *
     * ,----------------------------------.                ,----------------------------------.
     * |      |   1  |   2  |   3  |   4  |   5  |                |   6  |   7  |   8  |   9  |   0  | Del  |
     * |------+------+------+------+------+------|                |------+------+------+------+------+------|
     * |      |      |      |      |      |      |                |   -  |   =  |   [  |   ]  |   \  |  `   |
     * |------+------+------+------+------+------|                |------+------+------+------+------+------|
     * |Shift |      |      |      |      |      |                |      |      |      |      |      |      |
     * `------+------+------+------+------+------+------.  ,------+------+------+------+------+------+------'
     *                             |      |      |      |  |      |      |      |
     *                             `--------------------'  `--------------------'
     */
    [_LOWER] = LAYOUT_split_3x6_3(
        _______, KC_1,    KC_2,    KC_3,    KC_4,    KC_5,                      KC_6,    KC_7,    KC_8,    KC_9,    KC_0,    KC_DEL,
        _______, _______, _______, _______, _______, _______,                   KC_MINS, KC_EQL,  KC_LBRC, KC_RBRC, KC_BSLS, KC_GRV,
        KC_LSFT, _______, _______, _______, _______, _______,                   _______, _______, _______, _______, _______, _______,
                                            _______, _______, _______, _______, _______, _______
    ),

    /*
     * Raise Layer: F-keys and Navigation
     *
     * ,----------------------------------.                ,----------------------------------.
     * |      |  F1  |  F2  |  F3  |  F4  |  F5  |                |  F6  |  F7  |  F8  |  F9  | F10  |      |
     * |------+------+------+------+------+------|                |------+------+------+------+------+------|
     * |      |      |      |      |      |      |                |      |  Up  |      |      | F11  | F12  |
     * |------+------+------+------+------+------|                |------+------+------+------+------+------|
     * |      |      |      |      |      |      |                | Left | Down |Right |      |      |      |
     * `------+------+------+------+------+------+------.  ,------+------+------+------+------+------+------'
     *                             |      |      |      |  |      |      |      |
     *                             `--------------------'  `--------------------'
     */
    [_RAISE] = LAYOUT_split_3x6_3(
        _______, KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,                     KC_F6,   KC_F7,   KC_F8,   KC_F9,   KC_F10,  _______,
        _______, _______, _______, _______, _______, _______,                   _______, KC_UP,   _______, _______, KC_F11,  KC_F12,
        _______, _______, _______, _______, _______, _______,                   KC_LEFT, KC_DOWN, KC_RGHT, _______, _______, _______,
                                            _______, _______, _______, _______, _______, _______
    ),

    /*
     * Adjust Layer: RGB and System (Lower + Raise)
     *
     * ,----------------------------------.                ,----------------------------------.
     * | Boot |      |      |      |      |      |                |      |      |      |      |      |      |
     * |------+------+------+------+------+------|                |------+------+------+------+------+------|
     * |RGB_TG|RGB_HU|RGB_SA|RGB_VA|      |      |                |      |      |      |      |      |      |
     * |------+------+------+------+------+------|                |------+------+------+------+------+------|
     * |RGB_MD|RGB_HD|RGB_SD|RGB_VD|      |      |                |      |      |      |      |      |      |
     * `------+------+------+------+------+------+------.  ,------+------+------+------+------+------+------'
     *                             |      |      |      |  |      |      |      |
     *                             `--------------------'  `--------------------'
     */
    [_ADJUST] = LAYOUT_split_3x6_3(
        QK_BOOT, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,                   XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
        RGB_TOG, RGB_HUI, RGB_SAI, RGB_VAI, XXXXXXX, XXXXXXX,                   XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
        RGB_MOD, RGB_HUD, RGB_SAD, RGB_VAD, XXXXXXX, XXXXXXX,                   XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
                                            _______, _______, _______, _______, _______, _______
    )
};

/* Tri-layer: Adjust activates when both Lower and Raise are held */
layer_state_t layer_state_set_user(layer_state_t state) {
    return update_tri_layer_state(state, _LOWER, _RAISE, _ADJUST);
}

/* Encoders: Only on right side - Top = Volume, Bottom = Scroll */
#ifdef ENCODER_MAP_ENABLE
const uint16_t PROGMEM encoder_map[][NUM_ENCODERS][NUM_DIRECTIONS] = {
    [_BASE]   = { ENCODER_CCW_CW(KC_VOLD, KC_VOLU), ENCODER_CCW_CW(KC_WH_D, KC_WH_U) },
    [_LOWER]  = { ENCODER_CCW_CW(KC_VOLD, KC_VOLU), ENCODER_CCW_CW(KC_WH_D, KC_WH_U) },
    [_RAISE]  = { ENCODER_CCW_CW(KC_VOLD, KC_VOLU), ENCODER_CCW_CW(KC_WH_D, KC_WH_U) },
    [_ADJUST] = { ENCODER_CCW_CW(RGB_VAD, RGB_VAI), ENCODER_CCW_CW(RGB_HUD, RGB_HUI) },
};
#endif

/* Process key events to update OLED activity timer */
bool process_record_user(uint16_t keycode, keyrecord_t *record) {
#ifdef OLED_ENABLE
    if (record->event.pressed) {
        oled_activity_update();
    }
#endif
    return true;
}
