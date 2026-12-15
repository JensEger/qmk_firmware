#include QMK_KEYBOARD_H
#include "elpekenin/ledmap.h"
#include "keymap_german.h"

#ifdef CONSOLE_ENABLE
#    include "print.h"
#endif

// colemak_developer (Klassisches Colemak Text-Base mit Ö/Ü & Mod-Tap Ä/RSFT + Coding-Toggle + SYM + NAV + NUM/FUN)
enum layers {
    _BASE = 0,
    _CODE,
    _SYM,
    _NAV,
    _NUM_FUN,
};

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

    // Layer 0: Schreibmodus Colemak (Ö, Ü direkt auf Reihe 1 rechts · Ä halten = RSFT · LGUI halten = NUM_FUN)
    [_BASE] = LAYOUT(
        KC_ESC,  DE_1,    DE_2,    DE_3,    DE_4,    DE_5,                                              DE_6,    DE_7,    DE_8,    DE_9,    DE_0,    KC_BSPC,
        KC_TAB,  DE_Q,    DE_W,    DE_F,    DE_P,    DE_G,                                              DE_J,    DE_L,    DE_U,    DE_Y,    DE_ODIA, DE_UDIA,
        KC_LSFT, DE_A,    DE_R,    DE_S,    DE_T,    DE_D,                                              DE_H,    DE_N,    DE_E,    DE_I,    DE_O,    RSFT_T(DE_ADIA),
        KC_LCTL, DE_Z,    DE_X,    DE_C,    DE_V,    DE_B,    KC_DEL,                        TG(_CODE), DE_K,    DE_M,    DE_COMM, DE_DOT,  DE_MINS, KC_RCTL,
                                            LT(_NUM_FUN, KC_LGUI), LT(_SYM, KC_BSPC), LT(_NAV, KC_ENT), KC_SPC,  LT(_SYM, KC_ENT), KC_RALT
    ),

    // Layer 1: Coding-Modus-Toggle (TG(_CODE)) -> Ö=';', Ü='=', Ä/RSFT=reines RSFT, '-'='/'
    [_CODE] = LAYOUT(
        _______, _______, _______, _______, _______, _______,                               _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______, _______,                               _______, _______, _______, _______, DE_SCLN, DE_EQL,
        _______, _______, _______, _______, _______, _______,                               _______, _______, _______, _______, _______, KC_RSFT,
        _______, _______, _______, _______, _______, _______, _______,            TG(_CODE),_______, _______, _______, _______, DE_SLSH, _______,
                                            _______, _______, _______,                      _______, _______, _______
    ),

    // Layer 2: Coding-Symbole & Klammern (C#, HTML, CSS, JS, TS, Vue)
    [_SYM] = LAYOUT(
        DE_CIRC, DE_EXLM, DE_DQUO, DE_SECT, DE_DLR,  DE_PERC,                               DE_AMPR, DE_SLSH, DE_LPRN, DE_RPRN, DE_EQL,  DE_SS,
        DE_GRV,  DE_AT,   DE_LABK, DE_RABK, DE_EQL,  DE_PIPE,                               DE_PLUS, DE_LCBR, DE_RCBR, DE_LBRC, DE_RBRC, DE_TILD,
        KC_LSFT, DE_QUOT, DE_DQUO, DE_LPRN, DE_RPRN, DE_AMPR,                               DE_MINS, DE_LPRN, DE_RPRN, DE_SCLN, DE_COLN, DE_HASH,
        KC_LCTL, DE_BSLS, DE_SLSH, DE_QUES, DE_EXLM, DE_DLR,  KC_NO,              KC_NO,    DE_UNDS, DE_ASTR, DE_LABK, DE_RABK, DE_PIPE, KC_RSFT,
                                            KC_NO,   _______, KC_NO,                        KC_NO,   _______, KC_NO
    ),

    // Layer 3: Navigation (physisch identische Inverted-T Pfeile rechts) + Editing & Select-Word links
    [_NAV] = LAYOUT(
        KC_ESC,  KC_NO,   KC_NO,   KC_NO,   KC_NO,   KC_NO,                                 KC_NO,   KC_NO,   KC_NO,   KC_NO,   KC_NO,   KC_DEL,
        KC_TAB,  LSFT(KC_TAB), KC_NO, KC_NO, LGUI(KC_V), KC_NO,                             KC_PGUP, KC_HOME, KC_UP,   KC_END,  KC_NO,   KC_BSPC,
        KC_LSFT, LSFT(KC_ENT), LALT(KC_ENT), LCTL(KC_ENT), KC_NO, KC_NO,                    KC_PGDN, KC_LEFT, KC_DOWN, KC_RGHT, KC_NO,   KC_RSFT,
        KC_LCTL, LCTL(DE_Z), LCTL(KC_X), LCTL(KC_C), LCTL(KC_V), LCTL(DE_Y), KC_NO, KC_NO,  SELWBAK, SELLINE, SELWORD, KC_NO,   KC_NO,   KC_RCTL,
                                            KC_NO,   KC_NO,   _______,                      KC_NO,   KC_NO,   KC_NO
    ),

    // Layer 4: Links F1-F12 & Media · Rechts Numpad (mit DE_EQL auf Daumen rechts & KC_DEL rechts)
    [_NUM_FUN] = LAYOUT(
        KC_F12,  KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,                                 KC_F6,   KC_F7,   KC_F8,   KC_F9,   KC_F10,  KC_F11,
        KC_NO,   KC_NO,   KC_NO,   KC_NO,   KC_PSCR, KC_NO,                                 KC_PPLS, KC_P7,   KC_P8,   KC_P9,   KC_PMNS, KC_BSPC,
        KC_MUTE, KC_VOLD, KC_MPRV, KC_MPLY, KC_MNXT, KC_VOLU,                               KC_PAST, KC_P4,   KC_P5,   KC_P6,   KC_PSLS, KC_DEL,
        KC_NO,   KC_NO,   KC_NO,   KC_NO,   QK_LLCK, KC_NO,   KC_NO,              KC_NO,    DE_COMM, KC_P1,   KC_P2,   KC_P3,   KC_PDOT, KC_PENT,
                                            _______, KC_NO,   KC_NO,                        KC_P0,   KC_PDOT, DE_EQL
    ),
};

const ledmap_color_t PROGMEM ledmap[][MATRIX_ROWS][MATRIX_COLS] = {
    [_BASE] = LAYOUT(
        RED,     YELLOW,  YELLOW,  YELLOW,  YELLOW,  YELLOW,                                YELLOW,  YELLOW,  YELLOW,  YELLOW,  YELLOW,  ORANGE,
        ORANGE,  YELLOW,  YELLOW,  YELLOW,  YELLOW,  YELLOW,                                YELLOW,  YELLOW,  YELLOW,  YELLOW,  YELLOW,  YELLOW,
        ORANGE,  YELLOW,  YELLOW,  YELLOW,  YELLOW,  YELLOW,                                YELLOW,  YELLOW,  YELLOW,  YELLOW,  YELLOW,  ORANGE,
        ORANGE,  YELLOW,  YELLOW,  YELLOW,  YELLOW,  YELLOW,  ORANGE,             MAGENTA,  YELLOW,  YELLOW,  YELLOW,  YELLOW,  YELLOW,  ORANGE,
                                            VIOLET,  CYAN,    BLUE,                         YELLOW,  CYAN,    ORANGE
    ),
    [_CODE] = LAYOUT(
        RED,     AZURE,   AZURE,   AZURE,   AZURE,   AZURE,                                 AZURE,   AZURE,   AZURE,   AZURE,   AZURE,   ORANGE,
        ORANGE,  AZURE,   AZURE,   AZURE,   AZURE,   AZURE,                                 AZURE,   AZURE,   AZURE,   AZURE,   CYAN,    VIOLET,
        ORANGE,  AZURE,   AZURE,   AZURE,   AZURE,   AZURE,                                 AZURE,   AZURE,   AZURE,   AZURE,   AZURE,   ORANGE,
        ORANGE,  AZURE,   AZURE,   AZURE,   AZURE,   AZURE,   ORANGE,             MAGENTA,  AZURE,   AZURE,   AZURE,   AZURE,   GREEN,   ORANGE,
                                            VIOLET,  CYAN,    BLUE,                         AZURE,   CYAN,    ORANGE
    ),
    [_SYM] = LAYOUT(
        CHARTREUSE, ROSE, ROSE,    CHARTREUSE, GREEN, CHARTREUSE,                           GREEN,   GREEN,   ORANGE,  ORANGE,  VIOLET,  YELLOW,
        ROSE,    GREEN,   ORANGE,  ORANGE,  VIOLET,  GREEN,                                 VIOLET,  CYAN,    CYAN,    BLUE,    BLUE,    CHARTREUSE,
        ORANGE,  ROSE,    ROSE,    ORANGE,  ORANGE,  GREEN,                                 VIOLET,  ORANGE,  ORANGE,  MAGENTA, MAGENTA, CHARTREUSE,
        ORANGE,  GREEN,   GREEN,   ROSE,    ROSE,    GREEN,   BLACK,              BLACK,    VIOLET,  VIOLET,  ORANGE,  ORANGE,  GREEN,   ORANGE,
                                            BLACK,   TRNS,    BLACK,                        BLACK,   TRNS,    BLACK
    ),
    [_NAV] = LAYOUT(
        RED,     BLACK,   BLACK,   BLACK,   BLACK,   BLACK,                                 BLACK,   BLACK,   BLACK,   BLACK,   BLACK,   ORANGE,
        ORANGE,  YELLOW,  BLACK,   BLACK,   CYAN,    BLACK,                                 SPRING,  SPRING,  BLUE,    SPRING,  BLACK,   ORANGE,
        ORANGE,  YELLOW,  YELLOW,  YELLOW,  BLACK,   BLACK,                                 SPRING,  BLUE,    BLUE,    BLUE,    BLACK,   ORANGE,
        ORANGE,  ROSE,    VIOLET,  VIOLET,  VIOLET,  ROSE,    BLACK,              BLACK,    MAGENTA, VIOLET,  MAGENTA, BLACK,   BLACK,   ORANGE,
                                            BLACK,   BLACK,   TRNS,                         BLACK,   BLACK,   BLACK
    ),
    [_NUM_FUN] = LAYOUT(
        CYAN,    CYAN,    CYAN,    CYAN,    CYAN,    CYAN,                                  CYAN,    CYAN,    CYAN,    CYAN,    CYAN,    CYAN,
        BLACK,   BLACK,   BLACK,   BLACK,   ORANGE,  BLACK,                                 VIOLET,  BLUE,    BLUE,    BLUE,    VIOLET,  ORANGE,
        ROSE,    AZURE,   ROSE,    VIOLET,  ROSE,    AZURE,                                 VIOLET,  BLUE,    BLUE,    BLUE,    VIOLET,  ORANGE,
        BLACK,   BLACK,   BLACK,   BLACK,   MAGENTA, BLACK,   BLACK,              BLACK,    MAGENTA, BLUE,    BLUE,    BLUE,    MAGENTA, ORANGE,
                                            TRNS,    BLACK,   BLACK,                        BLUE,    MAGENTA, VIOLET
    ),
};
