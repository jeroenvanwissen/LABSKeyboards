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
     * Base Layer: QWERTY (aligned with Corne V4)
     *
     * ┌───┬───┬───┬───┬───┬───┐               ┌───┬───┬───┬───┬───┬───┐
     * │Esc│ 1 │ 2 │ 3 │ 4 │ 5 │               │ 6 │ 7 │ 8 │ 9 │ 0 │Bsp│
     * ├───┼───┼───┼───┼───┼───┤               ├───┼───┼───┼───┼───┼───┤
     * │Tab│ Q │ W │ E │ R │ T │               │ Y │ U │ I │ O │ P │ ' │
     * ├───┼───┼───┼───┼───┼───┤               ├───┼───┼───┼───┼───┼───┤
     * │Ctl│ A │ S │ D │ F │ G │               │ H │ J │ K │ L │ ; │Sft│
     * ├───┼───┼───┼───┼───┼───┤               ├───┼───┼───┼───┼───┼───┤
     * │GUI│ Z │ X │ C │ V │ B │               │ N │ M │ , │ . │ / │Alt│
     * └───┴───┴───┴───┴───┴───┘               └───┴───┴───┴───┴───┴───┘
     *                     ┌───┬───┐       ┌───┬───┐
     *                     │LWR│SPC│       │ENT│RSE│
     *                     └───┴───┘       └───┴───┘
     */
    [_BASE] = LAYOUT(
        KC_ESC,  KC_1,    KC_2,    KC_3,    KC_4,    KC_5,                         KC_6,    KC_7,    KC_8,    KC_9,    KC_0,    KC_BSPC,
        KC_TAB,  KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,                         KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,    KC_QUOT,
        KC_LCTL, KC_A,    KC_S,    KC_D,    KC_F,    KC_G,                         KC_H,    KC_J,    KC_K,    KC_L,    KC_SCLN, KC_RSFT,
        KC_LGUI, KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,                         KC_N,    KC_M,    KC_COMM, KC_DOT,  KC_SLSH, KC_RALT,
                                                     LOWER,   KC_SPC,     KC_ENT,  RAISE
    ),

    /*
     * Lower Layer: Numbers and Symbols (aligned with Corne V4)
     *
     * ┌───┬───┬───┬───┬───┬───┐               ┌───┬───┬───┬───┬───┬───┐
     * │   │F1 │F2 │F3 │F4 │F5 │               │F6 │F7 │F8 │F9 │F10│Del│
     * ├───┼───┼───┼───┼───┼───┤               ├───┼───┼───┼───┼───┼───┤
     * │   │ 1 │ 2 │ 3 │ 4 │ 5 │               │ 6 │ 7 │ 8 │ 9 │ 0 │ ` │
     * ├───┼───┼───┼───┼───┼───┤               ├───┼───┼───┼───┼───┼───┤
     * │   │   │   │   │   │   │               │ - │ = │ [ │ ] │ \ │   │
     * ├───┼───┼───┼───┼───┼───┤               ├───┼───┼───┼───┼───┼───┤
     * │Sft│   │   │   │   │   │               │F11│F12│   │   │   │   │
     * └───┴───┴───┴───┴───┴───┘               └───┴───┴───┴───┴───┴───┘
     *                     ┌───┬───┐       ┌───┬───┐
     *                     │   │   │       │   │   │
     *                     └───┴───┘       └───┴───┘
     */
    [_LOWER] = LAYOUT(
        _______, KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,                        KC_F6,   KC_F7,   KC_F8,   KC_F9,   KC_F10,  KC_DEL,
        _______, KC_1,    KC_2,    KC_3,    KC_4,    KC_5,                         KC_6,    KC_7,    KC_8,    KC_9,    KC_0,    KC_GRV,
        _______, _______, _______, _______, _______, _______,                      KC_MINS, KC_EQL,  KC_LBRC, KC_RBRC, KC_BSLS, _______,
        KC_LSFT, _______, _______, _______, _______, _______,                      KC_F11,  KC_F12,  _______, _______, _______, _______,
                                                     _______, _______,    _______, _______
    ),

    /*
     * Raise Layer: Navigation (aligned with Corne V4)
     *
     * ┌───┬───┬───┬───┬───┬───┐               ┌───┬───┬───┬───┬───┬───┐
     * │   │   │   │   │   │   │               │   │   │   │   │   │   │
     * ├───┼───┼───┼───┼───┼───┤               ├───┼───┼───┼───┼───┼───┤
     * │   │   │   │   │   │   │               │PgU│Hom│ ↑ │End│   │   │
     * ├───┼───┼───┼───┼───┼───┤               ├───┼───┼───┼───┼───┼───┤
     * │   │   │   │   │   │   │               │PgD│ ← │ ↓ │ → │   │   │
     * ├───┼───┼───┼───┼───┼───┤               ├───┼───┼───┼───┼───┼───┤
     * │   │   │   │   │   │   │               │   │   │   │   │   │   │
     * └───┴───┴───┴───┴───┴───┘               └───┴───┴───┴───┴───┴───┘
     *                     ┌───┬───┐       ┌───┬───┐
     *                     │   │   │       │   │   │
     *                     └───┴───┘       └───┴───┘
     */
    [_RAISE] = LAYOUT(
        _______, _______, _______, _______, _______, _______,                      _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______, _______,                      KC_PGUP, KC_HOME, KC_UP,   KC_END,  _______, _______,
        _______, _______, _______, _______, _______, _______,                      KC_PGDN, KC_LEFT, KC_DOWN, KC_RGHT, _______, _______,
        _______, _______, _______, _______, _______, _______,                      _______, _______, _______, _______, _______, _______,
                                                     _______, _______,    _______, _______
    ),

    /*
     * Adjust Layer: RGB and System (Lower + Raise, aligned with Corne V4)
     *
     * ┌───┬───┬───┬───┬───┬───┐               ┌───┬───┬───┬───┬───┬───┐
     * │Rst│   │   │   │   │   │               │   │   │   │   │   │   │
     * ├───┼───┼───┼───┼───┼───┤               ├───┼───┼───┼───┼───┼───┤
     * │RGB│HU+│SA+│VA+│   │   │               │   │   │   │   │   │   │
     * ├───┼───┼───┼───┼───┼───┤               ├───┼───┼───┼───┼───┼───┤
     * │MOD│HU-│SA-│VA-│   │   │               │   │   │   │   │   │   │
     * ├───┼───┼───┼───┼───┼───┤               ├───┼───┼───┼───┼───┼───┤
     * │   │   │   │   │   │   │               │   │   │   │   │   │   │
     * └───┴───┴───┴───┴───┴───┘               └───┴───┴───┴───┴───┴───┘
     *                     ┌───┬───┐       ┌───┬───┐
     *                     │   │   │       │   │   │
     *                     └───┴───┘       └───┴───┘
     */
    [_ADJUST] = LAYOUT(
        QK_BOOT, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,                      XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
        RGB_TOG, RGB_HUI, RGB_SAI, RGB_VAI, XXXXXXX, XXXXXXX,                      XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
        RGB_MOD, RGB_HUD, RGB_SAD, RGB_VAD, XXXXXXX, XXXXXXX,                      XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
        XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,                      XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
                                                     _______, _______,    _______, _______
    )
};

/* Tri-layer: Adjust activates when both Lower and Raise are held */
layer_state_t layer_state_set_user(layer_state_t state) {
    return update_tri_layer_state(state, _LOWER, _RAISE, _ADJUST);
}
