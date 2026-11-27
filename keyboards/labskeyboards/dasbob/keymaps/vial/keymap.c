// Copyright 2024 LABS Keyboards (@LABSKeyboards)
// SPDX-License-Identifier: GPL-2.0-or-later

#include QMK_KEYBOARD_H

/*
 * Miryoku-inspired programming layout: QWERTY, home-row mods, and
 * independent momentary layers.
 *
 * - Hold a thumb key to reach a layer and type its keys with the OPPOSITE hand.
 *   Release the thumb key to return to BASE.
 * - Layers do not depend on each other (no tri-layer), so an LT()/MO() set in
 *   Vial does exactly what it says.
 * - While a layer is held, the holding hand's home row turns into plain
 *   modifiers in the same GUI/Alt/Ctrl/Shift order as the base home-row mods.
 *   For example, NAV + Shift + arrows selects text.
 * - Editing shortcuts (word jump, undo/cut/copy/paste/redo) use macOS bindings.
 */

enum layers {
    _BASE,
    _NAV,
    _NUM,
    _SYM,
    _FUN,
    _MOUSE,
};

// Thumb layer-taps: tap = key, hold = layer
#define NAV_BSPC LT(_NAV, KC_BSPC)
#define NUM_SPC  LT(_NUM, KC_SPC)
#define SYM_ENT  LT(_SYM, KC_ENT)
#define FUN_TAB  LT(_FUN, KC_TAB)

// Home-row mods, GACS: GUI (pinky), Alt (ring), Ctrl (middle), Shift (index)
#define HRM_A    LGUI_T(KC_A)
#define HRM_S    LALT_T(KC_S)
#define HRM_D    LCTL_T(KC_D)
#define HRM_F    LSFT_T(KC_F)
#define HRM_J    RSFT_T(KC_J)
#define HRM_K    RCTL_T(KC_K)
#define HRM_L    RALT_T(KC_L)
#define HRM_SCLN RGUI_T(KC_SCLN)

// macOS editing shortcuts (on Windows/Linux these would use Ctrl instead)
#define U_WRDL   LALT(KC_LEFT)
#define U_WRDR   LALT(KC_RGHT)
#define U_UNDO   LGUI(KC_Z)
#define U_CUT    LGUI(KC_X)
#define U_COPY   LGUI(KC_C)
#define U_PASTE  LGUI(KC_V)
#define U_REDO   LSG(KC_Z)

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    /*
     * 0 · BASE: QWERTY with home-row mods
     *
     * ┌─────┬─────┬─────┬─────┬─────┐       ┌─────┬─────┬─────┬─────┬─────┐
     * │  Q  │  W  │  E  │  R  │  T  │       │  Y  │  U  │  I  │  O  │  P  │
     * ├─────┼─────┼─────┼─────┼─────┤       ├─────┼─────┼─────┼─────┼─────┤
     * │A/Gui│S/Alt│D/Ctl│F/Sft│  G  │       │  H  │J/Sft│K/Ctl│L/Alt│;/Gui│
     * ├─────┼─────┼─────┼─────┼─────┤       ├─────┼─────┼─────┼─────┼─────┤
     * │  Z  │  X  │  C  │  V  │  B  │       │  N  │  M  │  ,  │  .  │  /  │
     * └─────┴─────┴─────┴─────┴─────┘       └─────┴─────┴─────┴─────┴─────┘
     *             ┌─────┬─────┬─────┐       ┌─────┬─────┬─────┐
     *             │ Esc │ NAV │ NUM │       │ SYM │ FUN │ Del │
     *             │     │ Bsp │ Spc │       │ Ent │ Tab │     │
     *             └─────┴─────┴─────┘       └─────┴─────┴─────┘
     */
    [_BASE] = LAYOUT_split_3x5_3(
        KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,         KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,
        HRM_A,   HRM_S,   HRM_D,   HRM_F,   KC_G,         KC_H,    HRM_J,   HRM_K,   HRM_L,   HRM_SCLN,
        KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,         KC_N,    KC_M,    KC_COMM, KC_DOT,  KC_SLSH,
                          KC_ESC,  NAV_BSPC, NUM_SPC,     SYM_ENT, FUN_TAB, KC_DEL
    ),

    /*
     * 1 · NAV: hold left Bsp thumb, navigate with the right hand
     *
     * ┌─────┬─────┬─────┬─────┬─────┐       ┌─────┬─────┬─────┬─────┬─────┐
     * │     │     │     │     │     │       │PgUp │Wrd← │  ↑  │Wrd→ │PgDn │
     * ├─────┼─────┼─────┼─────┼─────┤       ├─────┼─────┼─────┼─────┼─────┤
     * │ Gui │ Alt │ Ctl │ Sft │     │       │Home │  ←  │  ↓  │  →  │ End │
     * ├─────┼─────┼─────┼─────┼─────┤       ├─────┼─────┼─────┼─────┼─────┤
     * │     │     │     │     │     │       │Undo │ Cut │Copy │Paste│Redo │
     * └─────┴─────┴─────┴─────┴─────┘       └─────┴─────┴─────┴─────┴─────┘
     *             ┌─────┬─────┬─────┐       ┌─────┬─────┬─────┐
     *             │  ▽  │ ▓▓▓ │  ▽  │       │ Ent │ Bsp │ Del │
     *             └─────┴─────┴─────┘       └─────┴─────┴─────┘
     */
    [_NAV] = LAYOUT_split_3x5_3(
        XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,      KC_PGUP, U_WRDL,  KC_UP,   U_WRDR,  KC_PGDN,
        KC_LGUI, KC_LALT, KC_LCTL, KC_LSFT, XXXXXXX,      KC_HOME, KC_LEFT, KC_DOWN, KC_RGHT, KC_END,
        XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,      U_UNDO,  U_CUT,   U_COPY,  U_PASTE, U_REDO,
                          _______, _______, _______,      KC_ENT,  KC_BSPC, KC_DEL
    ),

    /*
     * 2 · NUM: hold left Space thumb, calculator-style numbers on the right
     *
     * ┌─────┬─────┬─────┬─────┬─────┐       ┌─────┬─────┬─────┬─────┬─────┐
     * │     │     │     │     │     │       │  7  │  8  │  9  │  /  │  *  │
     * ├─────┼─────┼─────┼─────┼─────┤       ├─────┼─────┼─────┼─────┼─────┤
     * │ Gui │ Alt │ Ctl │ Sft │     │       │  4  │  5  │  6  │  +  │  -  │
     * ├─────┼─────┼─────┼─────┼─────┤       ├─────┼─────┼─────┼─────┼─────┤
     * │     │     │     │     │     │       │  1  │  2  │  3  │  0  │  .  │
     * └─────┴─────┴─────┴─────┴─────┘       └─────┴─────┴─────┴─────┴─────┘
     *             ┌─────┬─────┬─────┐       ┌─────┬─────┬─────┐
     *             │  ▽  │  ▽  │ ▓▓▓ │       │ Ent │ Bsp │ Del │
     *             └─────┴─────┴─────┘       └─────┴─────┴─────┘
     */
    [_NUM] = LAYOUT_split_3x5_3(
        XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,      KC_7,    KC_8,    KC_9,    KC_SLSH, KC_ASTR,
        KC_LGUI, KC_LALT, KC_LCTL, KC_LSFT, XXXXXXX,      KC_4,    KC_5,    KC_6,    KC_PLUS, KC_MINS,
        XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,      KC_1,    KC_2,    KC_3,    KC_0,    KC_DOT,
                          _______, _______, _______,      KC_ENT,  KC_BSPC, KC_DEL
    ),

    /*
     * 3 · SYM: hold right Enter thumb, programming symbols
     *
     * Left hand: the core set, with bracket pairs side by side.
     * Right hand: quotes and the remaining JS/TS operators; < > ? sit where
     * their unshifted , . / are on BASE.
     *
     * ┌─────┬─────┬─────┬─────┬─────┐       ┌─────┬─────┬─────┬─────┬─────┐
     * │  `  │  !  │  @  │  #  │  $  │       │  '  │  "  │  |  │  &  │  ~  │
     * ├─────┼─────┼─────┼─────┼─────┤       ├─────┼─────┼─────┼─────┼─────┤
     * │  {  │  }  │  (  │  )  │  =  │       │     │ Sft │ Ctl │ Alt │ Gui │
     * ├─────┼─────┼─────┼─────┼─────┤       ├─────┼─────┼─────┼─────┼─────┤
     * │  [  │  ]  │  -  │  /  │  \  │       │  _  │  :  │  <  │  >  │  ?  │
     * └─────┴─────┴─────┴─────┴─────┘       └─────┴─────┴─────┴─────┴─────┘
     *             ┌─────┬─────┬─────┐       ┌─────┬─────┬─────┐
     *             │ Esc │ Bsp │ Spc │       │ ▓▓▓ │  ▽  │  ▽  │
     *             └─────┴─────┴─────┘       └─────┴─────┴─────┘
     */
    [_SYM] = LAYOUT_split_3x5_3(
        KC_GRV,  KC_EXLM, KC_AT,   KC_HASH, KC_DLR,       KC_QUOT, KC_DQUO, KC_PIPE, KC_AMPR, KC_TILD,
        KC_LCBR, KC_RCBR, KC_LPRN, KC_RPRN, KC_EQL,       XXXXXXX, KC_RSFT, KC_RCTL, KC_RALT, KC_RGUI,
        KC_LBRC, KC_RBRC, KC_MINS, KC_SLSH, KC_BSLS,      KC_UNDS, KC_COLN, KC_LT,   KC_GT,   KC_QUES,
                          KC_ESC,  KC_BSPC, KC_SPC,       _______, _______, _______
    ),

    /*
     * 4 · FUN: hold right Tab thumb, F-keys and media
     *
     * ┌─────┬─────┬─────┬─────┬─────┐       ┌─────┬─────┬─────┬─────┬─────┐
     * │ F1  │ F2  │ F3  │ F4  │ F5  │       │Bri- │Bri+ │     │     │Boot │
     * ├─────┼─────┼─────┼─────┼─────┤       ├─────┼─────┼─────┼─────┼─────┤
     * │ F6  │ F7  │ F8  │ F9  │ F10 │       │     │ Sft │ Ctl │ Alt │ Gui │
     * ├─────┼─────┼─────┼─────┼─────┤       ├─────┼─────┼─────┼─────┼─────┤
     * │ F11 │ F12 │Play │Vol- │Vol+ │       │Mute │Prev │Next │     │     │
     * └─────┴─────┴─────┴─────┴─────┘       └─────┴─────┴─────┴─────┴─────┘
     *             ┌─────┬─────┬─────┐       ┌─────┬─────┬─────┐
     *             │ Esc │ Bsp │ Spc │       │  ▽  │ ▓▓▓ │  ▽  │
     *             └─────┴─────┴─────┘       └─────┴─────┴─────┘
     */
    [_FUN] = LAYOUT_split_3x5_3(
        KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,        KC_BRID, KC_BRIU, XXXXXXX, XXXXXXX, QK_BOOT,
        KC_F6,   KC_F7,   KC_F8,   KC_F9,   KC_F10,       XXXXXXX, KC_RSFT, KC_RCTL, KC_RALT, KC_RGUI,
        KC_F11,  KC_F12,  KC_MPLY, KC_VOLD, KC_VOLU,      KC_MUTE, KC_MPRV, KC_MNXT, XXXXXXX, XXXXXXX,
                          KC_ESC,  KC_BSPC, KC_SPC,       _______, _______, _______
    ),

    /*
     * 5 · MOUSE (optional, not bound to a key yet)
     *
     * Designed to be held from the left Esc thumb. To enable it, set that key
     * to LT(5, KC_ESC) in Vial. No reflash is needed.
     *
     * ┌─────┬─────┬─────┬─────┬─────┐       ┌─────┬─────┬─────┬─────┬─────┐
     * │     │     │     │     │     │       │Whl↑ │Whl← │ Ms↑ │Whl→ │Whl↓ │
     * ├─────┼─────┼─────┼─────┼─────┤       ├─────┼─────┼─────┼─────┼─────┤
     * │ Gui │ Alt │ Ctl │ Sft │     │       │     │ Ms← │ Ms↓ │ Ms→ │     │
     * ├─────┼─────┼─────┼─────┼─────┤       ├─────┼─────┼─────┼─────┼─────┤
     * │     │     │     │     │     │       │     │     │     │     │     │
     * └─────┴─────┴─────┴─────┴─────┘       └─────┴─────┴─────┴─────┴─────┘
     *             ┌─────┬─────┬─────┐       ┌─────┬─────┬─────┐
     *             │ ▓▓▓ │  ▽  │  ▽  │       │Btn1 │Btn2 │Btn3 │
     *             └─────┴─────┴─────┘       └─────┴─────┴─────┘
     */
    [_MOUSE] = LAYOUT_split_3x5_3(
        XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,      MS_WHLU, MS_WHLL, MS_UP,   MS_WHLR, MS_WHLD,
        KC_LGUI, KC_LALT, KC_LCTL, KC_LSFT, XXXXXXX,      XXXXXXX, MS_LEFT, MS_DOWN, MS_RGHT, XXXXXXX,
        XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,      XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
                          _______, _______, _______,      MS_BTN1, MS_BTN2, MS_BTN3
    ),
};

#ifdef CHORDAL_HOLD
/*
 * Handedness for Chordal Hold (off by default; toggle it in Vial → QMK Settings
 * → Tap-Hold). Thumb keys are '*' (either hand) so that holding a thumb layer
 * and then pressing a same-side modifier, e.g. NAV + Shift, still works instead
 * of turning NAV into a Backspace tap.
 */
const char chordal_hold_layout[MATRIX_ROWS][MATRIX_COLS] PROGMEM = LAYOUT_split_3x5_3(
    'L', 'L', 'L', 'L', 'L',      'R', 'R', 'R', 'R', 'R',
    'L', 'L', 'L', 'L', 'L',      'R', 'R', 'R', 'R', 'R',
    'L', 'L', 'L', 'L', 'L',      'R', 'R', 'R', 'R', 'R',
                   '*', '*', '*', '*', '*', '*'
);
#endif
