/* SPDX-License-Identifier: GPL-2.0-or-later */

#include QMK_KEYBOARD_H

enum layers {
    _ART_BASE,
    _ART_NUM,
    _ART_CUS,
    _ART_PUNC,
    _ART_MOU,
    _ART_NAV,
    _ART_SYM,
    _ART_TRNS,
};

#include "aliases.c"
#include "combos.c"

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

    [_ART_BASE] = LAYOUT(
        LT(_ART_NUM,KC_S),  KC_T,               KC_R,           LT(_ART_SYM,KC_A),
        LT(_ART_CUS,KC_O),  KC_I,               KC_Y,           LT(_ART_PUNC,KC_E)
    ),

    [_ART_NUM] = LAYOUT(
        KC_TRNS,            KC_3,               KC_2,               KC_1,
        KC_TRNS,            KC_6,               KC_5,               KC_4
    ),


    [_ART_PUNC] = LAYOUT(
        KC_GRV,             KC_SCLN,            KC_BSLS,            KC_EXLM,
        KC_EQL,             KC_MINS,            KC_QUES,            KC_TRNS
    ),

    [_ART_CUS] = LAYOUT(
        KC_TRNS,            KC_KB_VOLUME_UP,    KC_MUTE,            KC_MPLY,
        KC_TRNS,            KC_KB_VOLUME_DOWN,  KC_MNXT,            KC_MPRV
    ),

    [_ART_SYM] = LAYOUT(
        KC_LCBR,            KC_RPRN,            KC_LPRN,            KC_TRNS,
        KC_RCBR,            KC_RBRC,            KC_LBRC,            KC_TRNS
    ),

    [_ART_MOU] = LAYOUT(
        KC_WH_U,            KC_BTN2,            KC_MS_U,            KC_BTN1,
        KC_WH_D,            KC_MS_R,            KC_MS_D,            KC_MS_L
    ),

    [_ART_NAV] = LAYOUT(
        KC_PGUP,            KC_END,              KC_UP,              KC_HOME,
        KC_PGDN,            KC_RIGHT,            KC_DOWN,            KC_LEFT
    ),

    [_ART_TRNS] = LAYOUT(
        KC_TRNS,            KC_TRNS,            KC_TRNS,            KC_TRNS,
        KC_TRNS,            KC_TRNS,            KC_TRNS,            KC_TRNS
    ),

};
