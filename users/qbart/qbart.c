#include "quantum.h"
#include "qbart.h"

const uint16_t PROGMEM jk_combo[] = {KC_J, KC_K, COMBO_END};

combo_t key_combos[COMBO_COUNT] = {[JK_TO_ESC] = COMBO(jk_combo, KC_ESC)};

qk_tap_dance_action_t tap_dance_actions[] = {
    [_WIN]      = ACTION_TAP_DANCE_DOUBLE(KC_LGUI, LGUI(KC_TAB)),
    [_DLR_ZERO] = ACTION_TAP_DANCE_DOUBLE(KC_DLR, KC_0),
    [_LBRC]     = ACTION_TAP_DANCE_DOUBLE(KC_LBRC, KC_LCBR),
    [_RBRC]     = ACTION_TAP_DANCE_DOUBLE(KC_RBRC, KC_RCBR),
};

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    if (record->event.pressed) {
        switch (keycode) {
            case KX_GO_CHAN:
                // go chan operator
                SEND_STRING("<-");
                return false;

            case KX_CXX_ARROW:
                // c++ deref operator
                SEND_STRING("->");
                return false;

            case KX_CLIPBOARD:
                // clipboard
                SEND_STRING(SS_LWIN(SS_LSFT("c")));
                return false;

            case KX_GOLANG:
                // switch to workspace 1 -> open new tab -> type prefix to search for
                SEND_STRING(SS_LWIN("1") SS_DELAY(200) SS_LCTL("t") "golang ");
                return false;

            case KX_GTEQ:
                SEND_STRING(">=");
                return false;

            case KX_LTEQ:
                SEND_STRING("<=");
                return false;

            case KX_SPACESHIP:
                SEND_STRING("<=>");
                return false;
        }
    }

    return true;
}

void process_combo_event(uint16_t combo_index, bool pressed) {
    switch (combo_index) {}
}

layer_state_t layer_state_set_user(layer_state_t state) {
#ifdef RGB_MATRIX_ENABLE
#endif

    return state;
}

void keyboard_post_init_user(void) {
#if defined(RGB_MATRIX_ENABLE)
    rgb_matrix_enable();
    for (uint8_t i = 0; i < DRIVER_LED_TOTAL; ++i) {
        /* rgb_matrix_set_color(i, 0x19, 0xbd, 0x9b); */
        rgb_matrix_set_color(i, 0x00, 0x00, 0x00);
    }
#endif
}

#ifdef RGB_MATRIX_ENABLE
void rgb_matrix_indicators_advanced_user(uint8_t led_min, uint8_t led_max) {
    if (layer_state_is(L_ONE)) {
        for (uint8_t i = 0; i < DRIVER_LED_TOTAL; ++i) {
            rgb_matrix_set_color(i, 0x00, 0x00, 0x00);
        }
        rgb_matrix_set_color(27, 0x00, 0xFF, 0xFF);  // g
        rgb_matrix_set_color(54, 0xFF, 0xFF, 0xFF);  // ,<
        rgb_matrix_set_color(49, 0xFF, 0xFF, 0xFF);  // .>
        rgb_matrix_set_color(38, 0x00, 0xFF, 0x00);  // <=>
        rgb_matrix_set_color(18, 0xFF, 0x5E, 0x00);  // c
        rgb_matrix_set_color(50, 0x00, 0xFF, 0x00);  // ->
        rgb_matrix_set_color(55, 0x00, 0xFF, 0xFF);  // <-

        // layer buttons
        rgb_matrix_set_color(40, 0xFF, 0x00, 0x00);  // back to layer
    } else {
        for (uint8_t i = 0; i < DRIVER_LED_TOTAL; ++i) {
            /* rgb_matrix_set_color(i, 0x19, 0xbd, 0x9b); */
            rgb_matrix_set_color(i, 0x00, 0x00, 0x00);
        }
    }
}
#endif

