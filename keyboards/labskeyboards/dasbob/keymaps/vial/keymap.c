// Copyright 2024 LABS Keyboards (@LABSKeyboards)
// SPDX-License-Identifier: GPL-2.0-or-later

#include QMK_KEYBOARD_H

enum layers {
    _BASE,
    _LOWER,
    _RAISE,
    _ADJUST
};

#define LOWER MO(_LOWER)
#define RAISE MO(_RAISE)

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    /*
     * Base Layer: QWERTY
     *
     * ┌───┬───┬───┬───┬───┐       ┌───┬───┬───┬───┬───┐
     * │ Q │ W │ E │ R │ T │       │ Y │ U │ I │ O │ P │
     * ├───┼───┼───┼───┼───┤       ├───┼───┼───┼───┼───┤
     * │ A │ S │ D │ F │ G │       │ H │ J │ K │ L │ ; │
     * ├───┼───┼───┼───┼───┤       ├───┼───┼───┼───┼───┤
     * │ Z │ X │ C │ V │ B │       │ N │ M │ , │ . │ / │
     * └───┴───┴───┴───┴───┘       └───┴───┴───┴───┴───┘
     *           ┌───┬───┬───┐ ┌───┬───┬───┐
     *           │ESC│SPC│LWR│ │RSE│BSP│ENT│
     *           └───┴───┴───┘ └───┴───┴───┘
     */
    [_BASE] = LAYOUT_split_3x5_3(
        KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,         KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,
        KC_A,    KC_S,    KC_D,    KC_F,    KC_G,         KC_H,    KC_J,    KC_K,    KC_L,    KC_SCLN,
        KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,         KC_N,    KC_M,    KC_COMM, KC_DOT,  KC_SLSH,
                          KC_ESC,  KC_SPC,  LOWER,        RAISE,   KC_BSPC, KC_ENT
    ),

    /*
     * Lower Layer: Numbers and Symbols
     *
     * ┌───┬───┬───┬───┬───┐       ┌───┬───┬───┬───┬───┐
     * │ 1 │ 2 │ 3 │ 4 │ 5 │       │ 6 │ 7 │ 8 │ 9 │ 0 │
     * ├───┼───┼───┼───┼───┤       ├───┼───┼───┼───┼───┤
     * │Tab│   │   │   │   │       │ - │ = │ ` │ ' │ \ │
     * ├───┼───┼───┼───┼───┤       ├───┼───┼───┼───┼───┤
     * │Sft│   │   │   │   │       │ [ │ ] │   │   │   │
     * └───┴───┴───┴───┴───┘       └───┴───┴───┴───┴───┘
     *           ┌───┬───┬───┐ ┌───┬───┬───┐
     *           │   │   │   │ │   │DEL│   │
     *           └───┴───┴───┘ └───┴───┴───┘
     */
    [_LOWER] = LAYOUT_split_3x5_3(
        KC_1,    KC_2,    KC_3,    KC_4,    KC_5,         KC_6,    KC_7,    KC_8,    KC_9,    KC_0,
        KC_TAB,  _______, _______, _______, _______,      KC_MINS, KC_EQL,  KC_GRV,  KC_QUOT, KC_BSLS,
        KC_LSFT, _______, _______, _______, _______,      KC_LBRC, KC_RBRC, _______, _______, _______,
                          _______, _______, _______,      _______, KC_DEL,  _______
    ),

    /*
     * Raise Layer: F-keys and Navigation
     *
     * ┌───┬───┬───┬───┬───┐       ┌───┬───┬───┬───┬───┐
     * │F1 │F2 │F3 │F4 │F5 │       │F6 │F7 │F8 │F9 │F10│
     * ├───┼───┼───┼───┼───┤       ├───┼───┼───┼───┼───┤
     * │   │   │   │   │   │       │ ← │ ↓ │ ↑ │ → │F11│
     * ├───┼───┼───┼───┼───┤       ├───┼───┼───┼───┼───┤
     * │Ctl│GUI│Alt│   │   │       │Hom│PDn│PUp│End│F12│
     * └───┴───┴───┴───┴───┘       └───┴───┴───┴───┴───┘
     *           ┌───┬───┬───┐ ┌───┬───┬───┐
     *           │   │   │   │ │   │   │   │
     *           └───┴───┴───┘ └───┴───┴───┘
     */
    [_RAISE] = LAYOUT_split_3x5_3(
        KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,        KC_F6,   KC_F7,   KC_F8,   KC_F9,   KC_F10,
        _______, _______, _______, _______, _______,      KC_LEFT, KC_DOWN, KC_UP,   KC_RGHT, KC_F11,
        KC_LCTL, KC_LGUI, KC_LALT, _______, _______,      KC_HOME, KC_PGDN, KC_PGUP, KC_END,  KC_F12,
                          _______, _______, _______,      _______, _______, _______
    ),

    /*
     * Adjust Layer: System (Lower + Raise)
     *
     * ┌───┬───┬───┬───┬───┐       ┌───┬───┬───┬───┬───┐
     * │Rst│   │   │   │   │       │   │   │   │   │   │
     * ├───┼───┼───┼───┼───┤       ├───┼───┼───┼───┼───┤
     * │   │   │   │   │   │       │MUT│VDn│VUp│   │   │
     * ├───┼───┼───┼───┼───┤       ├───┼───┼───┼───┼───┤
     * │   │   │   │   │   │       │Prv│Ply│Nxt│   │   │
     * └───┴───┴───┴───┴───┘       └───┴───┴───┴───┴───┘
     *           ┌───┬───┬───┐ ┌───┬───┬───┐
     *           │   │   │   │ │   │   │   │
     *           └───┴───┴───┘ └───┴───┴───┘
     */
    [_ADJUST] = LAYOUT_split_3x5_3(
        QK_BOOT, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,      XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
        XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,      KC_MUTE, KC_VOLD, KC_VOLU, XXXXXXX, XXXXXXX,
        XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,      KC_MPRV, KC_MPLY, KC_MNXT, XXXXXXX, XXXXXXX,
                          _______, _______, _______,      _______, _______, _______
    )
};

/* Tri-layer: Adjust activates when both Lower and Raise are held */
layer_state_t layer_state_set_user(layer_state_t state) {
    return update_tri_layer_state(state, _LOWER, _RAISE, _ADJUST);
}
