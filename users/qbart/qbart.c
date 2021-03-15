#include "quantum.h"
#include "qbart.h"

const uint16_t PROGMEM jk_combo[] = {KC_J, KC_K, COMBO_END};

combo_t key_combos[COMBO_COUNT] = {[JK_TO_ESC] = COMBO(jk_combo, KC_ESC)};

qk_tap_dance_action_t tap_dance_actions[] = {
    [_WIN]  = ACTION_TAP_DANCE_DOUBLE(KC_LGUI, LGUI(KC_TAB)),
    [_LBRC] = ACTION_TAP_DANCE_DOUBLE(KC_LBRC, KC_LCBR),
    [_RBRC] = ACTION_TAP_DANCE_DOUBLE(KC_RBRC, KC_RCBR),
};

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    if (record->event.pressed) {
        switch (keycode) {
            case KX_GO_ASSIGN:
                // go assign operator
                SEND_STRING(":=");
                break;

            case KX_GO_CHAN:
                // go chan operator
                SEND_STRING("<-");
                break;

            case KX_CXX_ARROW:
                // c++ deref operator
                SEND_STRING("->");
                break;

            case KX_GOLANG:
                // switch to workspace 1 -> open new tab -> type prefix to search for
                SEND_STRING(SS_LWIN("1") SS_DELAY(200) SS_LCTL("t") "golang ");
                break;
        }
    }

    return true;
}

void process_combo_event(uint16_t combo_index, bool pressed) {
    switch (combo_index) {}
}
