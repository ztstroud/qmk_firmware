// Copyright 2022 beekeer
// SPDX-License-Identifier: GPL-2.0-or-later

#include QMK_KEYBOARD_H

enum piantor_layers {
    _TEXT, _LEFT, _RIGHT, _BOTH,  _SETTING, _MOUSE, _FPS, _FPS_ALT
};

enum planck_keycodes {
    TO_TEXT = SAFE_RANGE
};

enum tapdance_declarations {
    RSFT_ENT
};

tap_dance_action_t tap_dance_actions[] = {
    [RSFT_ENT] = ACTION_TAP_DANCE_DOUBLE(KC_RSFT, KC_ENT),
};

// Indicate that a key has to be held down to access a layer, and therefore cannot be used
#define VVVVVVV KC_TRANSPARENT

// Indicate that a key is pressed by a finger used to access the layer, and therefore cannot be used
#define DDDDDDD KC_NO

/* clang-format off */
const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [_TEXT] = LAYOUT_split_3x6_3(
        KC_GRV,     KC_Q,         KC_W,         KC_E,         KC_R,        KC_T,           /**/ KC_Y,          KC_U,         KC_I,         KC_O,         KC_P,            XXXXXXX,
        KC_ESC,     LGUI_T(KC_A), LALT_T(KC_S), LCTL_T(KC_D), LT(0, KC_F), KC_G,           /**/ KC_H,          LT(0, KC_J),  RCTL_T(KC_K), RALT_T(KC_L), RGUI_T(KC_SCLN), KC_QUOT,
        XXXXXXX,    KC_Z,         KC_X,         KC_C,         KC_V,        KC_B,           /**/ KC_N,          KC_M,         KC_COMM,      KC_DOT,       KC_SLSH,         XXXXXXX,
                                                KC_TAB,       TT(_LEFT),   LSFT_T(KC_SPC), /**/ TD(RSFT_ENT),  TT(_RIGHT),   KC_BSPC
    ),
    [_LEFT] = LAYOUT_split_3x6_3(
        _______,    KC_AT,        KC_HASH,      KC_PIPE,      KC_AMPR,      KC_EXLM,        /**/ KC_LABK,      KC_7,         KC_8,         KC_9,         XXXXXXX,         XXXXXXX,
        _______,    KC_SLSH,      KC_ASTR,      KC_MINS,      KC_PLUS,      KC_EQL,         /**/ KC_RABK,      KC_4,         KC_5,         KC_6,         KC_SPC,          XXXXXXX,
        TO_TEXT,    KC_PERC,      KC_DLR,       KC_CIRC,      KC_UNDS,      KC_BSLS,        /**/ XXXXXXX,      KC_1,         KC_2,         KC_3,         KC_DOT,          XXXXXXX,
                                                DDDDDDD,      VVVVVVV,      DDDDDDD,        /**/ RSFT_T(KC_0), _______,      _______
    ),
    [_RIGHT] = LAYOUT_split_3x6_3(
        XXXXXXX,    KC_F1,        KC_F2,        KC_LBRC,      KC_RBRC,      _______,        /**/ KC_HOME,      KC_PGDN,      KC_PGUP,      KC_END,       KC_INS,          XXXXXXX,
        _______,    KC_F3,        KC_F4,        KC_LPRN,      KC_RPRN,      _______,        /**/ KC_LEFT,      KC_DOWN,      KC_UP,        KC_RGHT,      KC_DEL,          XXXXXXX,
        TO_TEXT,    KC_F5,        KC_F6,        KC_LCBR,      KC_RCBR,      _______,        /**/ XXXXXXX,      XXXXXXX,      KC_LABK,      KC_RABK,      XXXXXXX,         XXXXXXX,
                                                XXXXXXX,      _______,      LSFT_T(KC_SPC), /**/ DDDDDDD,      VVVVVVV,      DDDDDDD
    ),
    [_BOTH] = LAYOUT_split_3x6_3(
        _______,    KC_F7,        KC_F8,        _______,      _______,      CW_TOGG,        /**/ KC_MPRV,      KC_MPLY,      KC_MSTP,      KC_MNXT,      KC_MUTE,         XXXXXXX,
        KC_CAPS,    KC_F9,        KC_F10,       _______,      _______,      XXXXXXX,        /**/ KC_WBAK,      KC_VOLD,      KC_VOLU,      KC_WFWD,      _______,         MO(_SETTING),
        TO_TEXT,    KC_F11,       KC_F12,       _______,      _______,      XXXXXXX,        /**/ XXXXXXX,      KC_BRID,      KC_BRIU,      XXXXXXX,      XXXXXXX,         XXXXXXX,
                                                XXXXXXX,      VVVVVVV,      XXXXXXX,        /**/ XXXXXXX,      VVVVVVV,      DDDDDDD
    ),
    [_SETTING] = LAYOUT_split_3x6_3(
        XXXXXXX,    XXXXXXX,      XXXXXXX,      XXXXXXX,      CG_SWAP,      XXXXXXX,        /**/ XXXXXXX,      XXXXXXX,      XXXXXXX,      XXXXXXX,      XXXXXXX,         XXXXXXX,
        QK_BOOT,    XXXXXXX,      XXXXXXX,      XXXXXXX,      CG_NORM,      XXXXXXX,        /**/ XXXXXXX,      TG(_FPS),     TG(_MOUSE),   XXXXXXX,      XXXXXXX,         VVVVVVV,
        XXXXXXX,    XXXXXXX,      XXXXXXX,      XXXXXXX,      XXXXXXX,      XXXXXXX,        /**/ XXXXXXX,      XXXXXXX,      XXXXXXX,      XXXXXXX,      XXXXXXX,         XXXXXXX,
                                                XXXXXXX,      XXXXXXX,      XXXXXXX,        /**/ XXXXXXX,      XXXXXXX,      XXXXXXX
    ),
    [_MOUSE] = LAYOUT_split_3x6_3(
        XXXXXXX,    XXXXXXX,      XXXXXXX,      XXXXXXX,      XXXXXXX,      XXXXXXX,        /**/ KC_WH_L,      KC_WH_D,      KC_WH_U,      KC_WH_R,      XXXXXXX,         XXXXXXX,
        KC_ESC,     XXXXXXX,      KC_BTN3,      KC_BTN2,      KC_BTN1,      XXXXXXX,        /**/ KC_MS_L,      KC_MS_D,      KC_MS_U,      KC_MS_R,      XXXXXXX,         XXXXXXX,
        TG(_MOUSE), XXXXXXX,      XXXXXXX,      XXXXXXX,      XXXXXXX,      XXXXXXX,        /**/ XXXXXXX,      XXXXXXX,      XXXXXXX,      XXXXXXX,      XXXXXXX,         XXXXXXX,
                                                KC_LALT,      KC_LCTL,      KC_LSFT,        /**/ KC_ACL0,      KC_ACL1,      KC_ACL2
    ),
    [_FPS] = LAYOUT_split_3x6_3(
        XXXXXXX,    XXXXXXX,      XXXXXXX,      XXXXXXX,      XXXXXXX,      XXXXXXX,        /**/ KC_TAB,       KC_Q,         KC_W,         KC_E,         KC_R,            KC_T,
        XXXXXXX,    XXXXXXX,      XXXXXXX,      XXXXXXX,      XXXXXXX,      XXXXXXX,        /**/ KC_P,         KC_A,         KC_S,         KC_D,         KC_F,            KC_G,
        TG(_FPS),   XXXXXXX,      XXXXXXX,      XXXXXXX,      XXXXXXX,      XXXXXXX,        /**/ KC_ESC,       KC_Z,         KC_X,         KC_C,         KC_V,            KC_B,
                                                XXXXXXX,      XXXXXXX,      XXXXXXX,        /**/ KC_RSFT,      KC_SPC,       MO(_FPS_ALT)
    ),
    [_FPS_ALT] = LAYOUT_split_3x6_3(
        XXXXXXX,    XXXXXXX,      XXXXXXX,      XXXXXXX,      XXXXXXX,      XXXXXXX,        /**/ KC_Y,         KC_7,         KC_8,         KC_7,         KC_U,            KC_I,
        XXXXXXX,    XXXXXXX,      XXXXXXX,      XXXXXXX,      XXXXXXX,      XXXXXXX,        /**/ KC_H,         KC_4,         KC_5,         KC_6,         KC_J,            KC_K,
        XXXXXXX,    XXXXXXX,      XXXXXXX,      XXXXXXX,      XXXXXXX,      XXXXXXX,        /**/ KC_N,         KC_1,         KC_2,         KC_3,         KC_M,            KC_L,
                                                XXXXXXX,      XXXXXXX,      XXXXXXX,        /**/ DDDDDDD,      DDDDDDD,      VVVVVVV
    ),
};
/* clang-format on */

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    switch(keycode) {
        // Since we can toggle the left and right layers, it can be confusing if you toggle them on by accident
        // This key is an escape hatch, and lets you go back to the base text layer
        case TO_TEXT:
            layer_off(_LEFT);
            layer_off(_RIGHT);

            return false;

        case LT(0, KC_F):
            if(record->tap.count) {
                if(record->event.pressed) {
                    register_code(KC_F);
                } else {
                    unregister_code(KC_F);
                }
            } else {
                if(record->event.pressed) {
                    register_code(KC_LCTL);
                } else {
                    unregister_code(KC_LCTL);
                }
            }

            return false;

        case LT(0, KC_J):
            if(record->tap.count) {
                if(record->event.pressed) {
                    register_code(KC_J);
                } else {
                    unregister_code(KC_J);
                }
            } else {
                if(record->event.pressed) {
                    register_code(KC_RCTL);
                } else {
                    unregister_code(KC_RCTL);
                }
            }

            return false;
    }

    return true;
}

layer_state_t layer_state_set_user(layer_state_t state) {
    return update_tri_layer_state(state, _LEFT, _RIGHT, _BOTH);
}

