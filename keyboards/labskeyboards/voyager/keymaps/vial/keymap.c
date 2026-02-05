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
     * ┌───┬───┬───┬───┬───┬───┐               ┌───┬───┬───┬───┬───┬───┐
     * │Esc│ 1 │ 2 │ 3 │ 4 │ 5 │               │ 6 │ 7 │ 8 │ 9 │ 0 │ - │
     * ├───┼───┼───┼───┼───┼───┤               ├───┼───┼───┼───┼───┼───┤
     * │Tab│ Q │ W │ E │ R │ T │               │ Y │ U │ I │ O │ P │ \ │
     * ├───┼───┼───┼───┼───┼───┤               ├───┼───┼───┼───┼───┼───┤
     * │Ctl│ A │ S │ D │ F │ G │               │ H │ J │ K │ L │ ; │ ' │
     * ├───┼───┼───┼───┼───┼───┤               ├───┼───┼───┼───┼───┼───┤
     * │Sft│ Z │ X │ C │ V │ B │               │ N │ M │ , │ . │ / │Sft│
     * └───┴───┴───┴───┴───┴───┘               └───┴───┴───┴───┴───┴───┘
     *                     ┌───┬───┐       ┌───┬───┐
     *                     │LWR│SPC│       │BSP│RSE│
     *                     └───┴───┘       └───┴───┘
     */
    [_BASE] = LAYOUT(
        KC_ESC,  KC_1,    KC_2,    KC_3,    KC_4,    KC_5,                         KC_6,    KC_7,    KC_8,    KC_9,    KC_0,    KC_MINS,
        KC_TAB,  KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,                         KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,    KC_BSLS,
        KC_LCTL, KC_A,    KC_S,    KC_D,    KC_F,    KC_G,                         KC_H,    KC_J,    KC_K,    KC_L,    KC_SCLN, KC_QUOT,
        KC_LSFT, KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,                         KC_N,    KC_M,    KC_COMM, KC_DOT,  KC_SLSH, KC_RSFT,
                                                     LOWER,   KC_SPC,     KC_BSPC, RAISE
    ),

    /*
     * Lower Layer: Numbers and Symbols
     *
     * ┌───┬───┬───┬───┬───┬───┐               ┌───┬───┬───┬───┬───┬───┐
     * │ ` │F1 │F2 │F3 │F4 │F5 │               │F6 │F7 │F8 │F9 │F10│F11│
     * ├───┼───┼───┼───┼───┼───┤               ├───┼───┼───┼───┼───┼───┤
     * │   │ ! │ @ │ # │ $ │ % │               │ ^ │ & │ * │ ( │ ) │F12│
     * ├───┼───┼───┼───┼───┼───┤               ├───┼───┼───┼───┼───┼───┤
     * │   │ 1 │ 2 │ 3 │ 4 │ 5 │               │ 6 │ 7 │ 8 │ 9 │ 0 │   │
     * ├───┼───┼───┼───┼───┼───┤               ├───┼───┼───┼───┼───┼───┤
     * │   │ [ │ ] │ { │ } │   │               │ - │ = │ _ │ + │   │   │
     * └───┴───┴───┴───┴───┴───┘               └───┴───┴───┴───┴───┴───┘
     *                     ┌───┬───┐       ┌───┬───┐
     *                     │   │   │       │Del│   │
     *                     └───┴───┘       └───┴───┘
     */
    [_LOWER] = LAYOUT(
        KC_GRV,  KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,                        KC_F6,   KC_F7,   KC_F8,   KC_F9,   KC_F10,  KC_F11,
        _______, KC_EXLM, KC_AT,   KC_HASH, KC_DLR,  KC_PERC,                      KC_CIRC, KC_AMPR, KC_ASTR, KC_LPRN, KC_RPRN, KC_F12,
        _______, KC_1,    KC_2,    KC_3,    KC_4,    KC_5,                         KC_6,    KC_7,    KC_8,    KC_9,    KC_0,    _______,
        _______, KC_LBRC, KC_RBRC, KC_LCBR, KC_RCBR, _______,                      KC_MINS, KC_EQL,  KC_UNDS, KC_PLUS, _______, _______,
                                                     _______, _______,    KC_DEL,  _______
    ),

    /*
     * Raise Layer: Navigation and Media
     *
     * ┌───┬───┬───┬───┬───┬───┐               ┌───┬───┬───┬───┬───┬───┐
     * │RGB│   │   │   │   │   │               │   │   │   │   │   │Rst│
     * ├───┼───┼───┼───┼───┼───┤               ├───┼───┼───┼───┼───┼───┤
     * │   │   │VDn│VUp│Mut│   │               │PgU│Hom│ ↑ │End│   │   │
     * ├───┼───┼───┼───┼───┼───┤               ├───┼───┼───┼───┼───┼───┤
     * │   │Prv│Nxt│Stp│Ply│   │               │PgD│ ← │ ↓ │ → │   │   │
     * ├───┼───┼───┼───┼───┼───┤               ├───┼───┼───┼───┼───┼───┤
     * │   │   │   │   │   │   │               │   │   │   │   │   │   │
     * └───┴───┴───┴───┴───┴───┘               └───┴───┴───┴───┴───┴───┘
     *                     ┌───┬───┐       ┌───┬───┐
     *                     │   │   │       │   │   │
     *                     └───┴───┘       └───┴───┘
     */
    [_RAISE] = LAYOUT(
        RM_TOGG, _______, RM_NEXT, _______, RM_VALD, RM_VALU,                      _______, _______, _______, _______, _______, QK_BOOT,
        _______, _______, KC_VOLD, KC_VOLU, KC_MUTE, _______,                      KC_PGUP, KC_HOME, KC_UP,   KC_END,  _______, _______,
        _______, KC_MPRV, KC_MNXT, KC_MSTP, KC_MPLY, _______,                      KC_PGDN, KC_LEFT, KC_DOWN, KC_RGHT, _______, _______,
        _______, _______, _______, _______, _______, _______,                      _______, _______, _______, _______, _______, _______,
                                                     _______, _______,    _______, _______
    ),

    /*
     * Adjust Layer: System (Lower + Raise)
     *
     * ┌───┬───┬───┬───┬───┬───┐               ┌───┬───┬───┬───┬───┬───┐
     * │Rst│   │   │   │   │   │               │   │   │   │   │   │Rst│
     * ├───┼───┼───┼───┼───┼───┤               ├───┼───┼───┼───┼───┼───┤
     * │   │   │   │   │   │   │               │   │   │   │   │   │   │
     * ├───┼───┼───┼───┼───┼───┤               ├───┼───┼───┼───┼───┼───┤
     * │CW │   │   │   │   │   │               │   │   │   │   │   │   │
     * ├───┼───┼───┼───┼───┼───┤               ├───┼───┼───┼───┼───┼───┤
     * │   │   │   │   │   │   │               │   │   │   │   │   │   │
     * └───┴───┴───┴───┴───┴───┘               └───┴───┴───┴───┴───┴───┘
     *                     ┌───┬───┐       ┌───┬───┐
     *                     │   │   │       │   │   │
     *                     └───┴───┘       └───┴───┘
     */
    [_ADJUST] = LAYOUT(
        QK_BOOT, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,                      XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, QK_BOOT,
        XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,                      XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
        CW_TOGG, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,                      XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
        XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,                      XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
                                                     _______, _______,    _______, _______
    )
};

/* Tri-layer: Adjust activates when both Lower and Raise are held */
layer_state_t layer_state_set_user(layer_state_t state) {
    return update_tri_layer_state(state, _LOWER, _RAISE, _ADJUST);
}
