#include QMK_KEYBOARD_H
#include "elpekenin/ledmap.h"
#include "keymap_german.h"

#ifdef CONSOLE_ENABLE
#    include "print.h"
#endif

enum layers {
    _QWERTY = 0,
    _LOWER,
    _RAISE,
    _ADJUST,
};

enum custom_keycodes {
    QWERTY = SAFE_RANGE,
    LOWER,
    RAISE,
    ADJUST,
};

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

  [_QWERTY] = LAYOUT(
  //,-------+-------+-------+-------+-------+-------.                       ,-------+-------+-------+-------+-------+-------.
     KC_ESC , DE_1  , DE_2  , DE_3  , DE_4  , DE_5  ,                         DE_6  , DE_7  , DE_8  , DE_9  , DE_0  ,KC_BSPC,
  //|-------+-------+-------+-------+-------+-------|                       |-------+-------+-------+-------+-------+-------|
     KC_TAB , DE_Q  , DE_W  , DE_E  , DE_R  , DE_T  ,                         DE_Z  , DE_U  , DE_I  , DE_O  , DE_P  ,DE_UDIA,
  //|-------+-------+-------+-------+-------+-------|                       |-------+-------+-------+-------+-------+-------|
     KC_LSFT, DE_A  , DE_S  , DE_D  , DE_F  , DE_G  ,                         DE_H  , DE_J  , DE_K  , DE_L  ,DE_ODIA,DE_ADIA,
  //|-------+-------+-------+-------+-------+-------+-------.       ,-------|-------+-------+-------+-------+-------+-------|
     KC_LCTL, DE_Y  , DE_X  , DE_C  , DE_V  , DE_B  , RAISE ,         RAISE , DE_N  , DE_M  ,DE_COMM,DE_DOT ,DE_MINS,KC_DEL ,
  //`-------+-------+-------+-------+-------+-------+-------/       \-------+-------+-------+-------+-------+-------+-------'
                                     KC_LGUI, LOWER ,KC_ENT ,        KC_SPC , LOWER ,KC_LALT
  //                                `-------+-------+-------'       `-------+-------+-------'
  ),

  [_LOWER] = LAYOUT(
  //,-------+-------+-------+-------+-------+-------.                       ,-------+-------+-------+-------+-------+-------.
     KC_F12 , KC_F1 , KC_F2 , KC_F3 , KC_F4 , KC_F5 ,                         KC_F6 , KC_F7 , KC_F8 , KC_F9 ,KC_F10 ,KC_F11 ,
  //|-------+-------+-------+-------+-------+-------|                       |-------+-------+-------+-------+-------+-------|
     LALT(KC_TAB),DE_AT,_______,DE_EURO,_______,_______,                     KC_HOME,KC_PGUP, KC_UP ,KC_PGDN, DE_SS ,DE_PLUS,
  //|-------+-------+-------+-------+-------+-------|                       |-------+-------+-------+-------+-------+-------|
     KC_LSFT,_______,_______,DE_ACUT,DE_CIRC,_______,                        KC_END ,KC_LEFT,KC_DOWN,KC_RGHT,DE_HASH,DE_LABK,
  //|-------+-------+-------+-------+-------+-------+-------.       ,-------|-------+-------+-------+-------+-------+-------|
     KC_LCTL,DE_BSLS,DE_TILD,DE_PIPE,DE_LCBR,DE_LBRC,_______,        _______,DE_RBRC,DE_RCBR,DE_PIPE,DE_TILD,DE_BSLS,KC_INS ,
  //`-------+-------+-------+-------+-------+-------+-------/       \-------+-------+-------+-------+-------+-------+-------'
                                     KC_LGUI,_______,KC_ENT ,        KC_SPC ,_______,KC_LALT
  //                                `-------+-------+-------'       `-------+-------+-------'
  ),

  [_RAISE] = LAYOUT(
  //,-------+-------+-------+-------+-------+-------.                       ,-------+-------+-------+-------+-------+-------.
     _______,_______,_______,_______,_______,_______,                        _______,_______,_______,_______,_______,_______,
  //|-------+-------+-------+-------+-------+-------|                       |-------+-------+-------+-------+-------+-------|
     _______,_______,_______,_______,_______,_______,                        _______,KC_VOLU,_______,KC_MPRV,KC_MPLY,KC_MNXT,
  //|-------+-------+-------+-------+-------+-------|                       |-------+-------+-------+-------+-------+-------|
     _______,_______,_______,_______,_______,_______,                        KC_WHOM,KC_VOLD,_______,_______,KC_MSTP,_______,
  //|-------+-------+-------+-------+-------+-------+-------.       ,-------|-------+-------+-------+-------+-------+-------|
     _______,_______,_______,_______,_______,_______,_______,        _______,_______,KC_MUTE,_______,_______,_______,_______,
  //`-------+-------+-------+-------+-------+-------+-------/       \-------+-------+-------+-------+-------+-------+-------'
                                     _______,_______,_______,        _______,_______,_______
  //                                `-------+-------+-------'       `-------+-------+-------'
  ),

  [_ADJUST] = LAYOUT(
  //,-------+-------+-------+-------+-------+-------.                       ,-------+-------+-------+-------+-------+-------.
     _______,_______,_______,_______,_______,_______,                        _______,_______,_______,_______,_______,_______,
  //|-------+-------+-------+-------+-------+-------|                       |-------+-------+-------+-------+-------+-------|
     RM_TOGG,RM_NEXT,RM_HUEU,RM_SATU,RM_VALU,_______,                        _______,_______,_______,_______,_______,_______,
  //|-------+-------+-------+-------+-------+-------|                       |-------+-------+-------+-------+-------+-------|
     _______,DB_TOGG,RM_HUED,RM_SATD,RM_VALD,_______,                        _______,_______,_______,_______,_______,_______,
  //|-------+-------+-------+-------+-------+-------+-------.       ,-------|-------+-------+-------+-------+-------+-------|
     _______,QK_BOOT,_______,_______,_______,_______,_______,        _______,_______,_______,_______,_______,_______,_______,
  //`-------+-------+-------+-------+-------+-------+-------/       \-------+-------+-------+-------+-------+-------+-------'
                                     _______,_______,_______,        _______,_______,_______
  //                                `-------+-------+-------'       `-------+-------+-------'
  )

};

const ledmap_color_t PROGMEM ledmap[][MATRIX_ROWS][MATRIX_COLS] = {
    [_QWERTY] = LAYOUT(
        RED,     YELLOW,  YELLOW,  YELLOW,  YELLOW,  YELLOW,                    YELLOW,  YELLOW,  YELLOW,  YELLOW,  YELLOW,  ORANGE,
        ORANGE,  YELLOW,  YELLOW,  YELLOW,  YELLOW,  YELLOW,                    YELLOW,  YELLOW,  YELLOW,  YELLOW,  YELLOW,  ORANGE,
        ORANGE,  YELLOW,  YELLOW,  YELLOW,  YELLOW,  YELLOW,                    YELLOW,  YELLOW,  YELLOW,  YELLOW,  YELLOW,  ORANGE,
        ORANGE,  YELLOW,  YELLOW,  YELLOW,  YELLOW,  YELLOW,  YELLOW,  YELLOW,  YELLOW,  YELLOW,  YELLOW,  YELLOW,  YELLOW,  ORANGE,
                                            YELLOW,  YELLOW,  YELLOW,  YELLOW,  YELLOW,  YELLOW
    ),
    [_LOWER] = LAYOUT(
        CYAN,    CYAN,    CYAN,    CYAN,    CYAN,    CYAN,                      CYAN,    CYAN,    CYAN,    CYAN,    CYAN,    CYAN,
        ORANGE,  CYAN,    TRNS,    CYAN,    TRNS,    TRNS,                      SPRING,  SPRING,  BLUE,    SPRING,  VIOLET,  VIOLET,
        ORANGE,  TRNS,    TRNS,    CYAN,    CYAN,    TRNS,                      SPRING,  BLUE,    BLUE,    BLUE,    VIOLET,  VIOLET,
        ORANGE,  CYAN,    CYAN,    CYAN,    BLUE,    BLUE,    TRNS,    TRNS,    BLUE,    BLUE,    CYAN,    BLUE,    CYAN,    ORANGE,
                                            YELLOW,  TRNS,    YELLOW,  YELLOW,  TRNS,    YELLOW
    ),
    [_RAISE] = LAYOUT(
        TRNS,    TRNS,    TRNS,    TRNS,    TRNS,    TRNS,                      TRNS,    TRNS,    TRNS,    TRNS,    TRNS,    TRNS,
        TRNS,    TRNS,    TRNS,    TRNS,    TRNS,    TRNS,                      TRNS,    BLUE,    TRNS,    BLUE,    VIOLET,  ORANGE,
        TRNS,    TRNS,    TRNS,    TRNS,    TRNS,    TRNS,                      VIOLET,  BLUE,    TRNS,    TRNS,    VIOLET,  TRNS,
        TRNS,    TRNS,    TRNS,    TRNS,    TRNS,    TRNS,    TRNS,    TRNS,    TRNS,    BLUE,    TRNS,    TRNS,    TRNS,    TRNS,
                                            TRNS,    TRNS,    TRNS,    TRNS,    TRNS,    TRNS
    ),
    [_ADJUST] = LAYOUT(
        TRNS,    TRNS,    TRNS,    TRNS,    TRNS,    TRNS,                      TRNS,    TRNS,    TRNS,    TRNS,    TRNS,    TRNS,
        ORANGE,  YELLOW,  GREEN,   CYAN,    BLUE,    TRNS,                      TRNS,    TRNS,    TRNS,    TRNS,    TRNS,    TRNS,
        TRNS,    YELLOW,  GREEN,   CYAN,    BLUE,    TRNS,                      TRNS,    TRNS,    TRNS,    TRNS,    TRNS,    TRNS,
        TRNS,    RED,     TRNS,    TRNS,    TRNS,    TRNS,    TRNS,    TRNS,    TRNS,    TRNS,    TRNS,    TRNS,    TRNS,    TRNS,
                                            TRNS,    TRNS,    TRNS,    TRNS,    TRNS,    TRNS
    )
};

void persistent_default_layer_set(uint16_t default_layer) {
    eeconfig_update_default_layer(default_layer);
    default_layer_set(default_layer);
}

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        case QWERTY:
            if (record->event.pressed) {
                persistent_default_layer_set(1UL << _QWERTY);
            }
            return false;
        case LOWER:
            if (record->event.pressed) {
                layer_on(_LOWER);
                update_tri_layer(_LOWER, _RAISE, _ADJUST);
            } else {
                layer_off(_LOWER);
                update_tri_layer(_LOWER, _RAISE, _ADJUST);
            }
            return false;
        case RAISE:
            if (record->event.pressed) {
                layer_on(_RAISE);
                update_tri_layer(_LOWER, _RAISE, _ADJUST);
            } else {
                layer_off(_RAISE);
                update_tri_layer(_LOWER, _RAISE, _ADJUST);
            }
            return false;
        case ADJUST:
            if (record->event.pressed) {
                layer_on(_ADJUST);
            } else {
                layer_off(_ADJUST);
            }
            return false;
    }
    return true;
}
