#include QMK_KEYBOARD_H
#include "version.h"
#include "qbart.h"


// clang-format off
const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
/* template
        _______, _______, _______, _______, _______, _______, _______,           _______, _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______, _______, _______,           _______, _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______, _______, _______,           _______, _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______, _______,                             _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______,          _______,           _______,          _______, _______, _______, _______, _______,
                                            _______, _______, _______,           _______, _______, _______
*/
    [L_BASE] = LAYOUT_moonlander(

                KC_GRV,  KC_1,         KC_2,    KC_3,    KC_4,    KC_5,    KC_HASH,           KC_AT,    KC_6,    KC_7,    KC_8,    KC_9,       KC_0,            KC_BSPC,
                KC_TAB,  KC_Q,         KC_W,    KC_E,    KC_R,    KC_T,    KC_LCBR,           KC_RCBR,  KC_Y,    KC_U,    KC_I,    KC_O,       KC_P,            KC_ASTR,
    LT(L_SYM, KC_QUOT),  KC_A,         KC_S,    KC_D,    KC_F,    KC_G,    KC_LBRC,           KC_RBRC,  KC_H,    KC_J,    KC_K,    KC_L,       KC_SCLN,         KC_EQL,
                KC_DQT,  LCTL_T(KC_Z), KC_X,    KC_C,    KC_V,    KC_B,                                 KC_N,    KC_M,    KC_COMM, KC_DOT,     RCTL_T(KC_SLSH), KC_MINUS,
                KC_LALT, KC_EXLM,      KC_PIPE, KC_AMPR, KC_LSPO, /**/KC_DEL/**/,             /**/KC_BSLS/**/,   KC_RSPC,  TD(_DLR_ZERO), OSL(L_ONE), KC_RALT, TO(L_NAV),
                                                        KC_SPC,  TD(_WIN), KC_RALT,             KC_CAPS,  KC_ESC,  KC_ENT
    ),

    [L_SYM] = LAYOUT_moonlander(
        KC_BRK , KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,   KC_F11,           _______, KC_F6,   KC_F7,   KC_F8,   KC_F9,   KC_F10,  KC_F12,
        KC_PSCR, _______, _______,   _______, _______, _______, _______,        _______, _______, _______, _______, _______, _______, XXXXXXX,
        _______, KC_LCTL, KC_RALT,  LCTL_T(KC_LEFT), LCTL_T(KC_RIGHT), _______,  _______,        _______, _______, KC_LEFT, KC_DOWN,  KC_UP, KC_RIGHT, XXXXXXX,
        _______, _______, _______, _______, _______, _______,                            _______, _______, _______, _______, _______, XXXXXXX,
        _______, _______, _______, _______, _______,          _______,           _______,         _______, _______, _______, _______, XXXXXXX,
                                            _______, _______, _______,           _______,_______, _______
    ),

    [L_NAV] = LAYOUT_moonlander(
        _______,_______,_______, _______, _______ , _______, _______,           _______, _______, _______, _______, _______, _______, RESET,
        _______, XXXXXXX, KC_WH_D, KC_MS_U, KC_WH_U , XXXXXXX, _______,           _______, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
        _______, KC_WH_L, KC_MS_L, KC_MS_D, KC_MS_R , KC_WH_R, _______,           _______, XXXXXXX, KC_LEFT, KC_DOWN,  KC_UP, KC_RIGHT, XXXXXXX,
        _______, KC_LEFT, KC_DOWN, KC_UP  , KC_RIGHT, XXXXXXX,                             XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
        _______, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,          _______,            _______,          _______, _______, _______, _______, TO(L_BASE),
                                            KC_BTN1, KC_BTN2, _______,            _______, _______, _______
    ),

    [L_ONE] = LAYOUT_moonlander(
        _______, _______, _______, _______, _______, _______,   _______,           _______, _______, _______, _______, _______, _______, XXXXXXX,
        _______, _______, _______, _______, _______, _______,   _______,           _______, _______, _______, _______, _______, _______, XXXXXXX,
        _______, _______, _______, _______, _______, KX_GOLANG, _______,           _______, _______, _______, _______, _______, _______, KX_SPACESHIP,
        _______, _______, _______, KX_CLIPBOARD, _______, _______,                 _______, _______, KX_LTEQ, KX_GTEQ, _______, XXXXXXX,
        _______, _______, _______, _______, _______,          RESET,           _______,          _______, KX_GO_CHAN, KX_CXX_ARROW, _______, TO(L_BASE),
                                            _______, _______, _______,           _______, _______, _______
    ),

};
// clan-format on
