// Copyright 2024 splitkb.com (support@splitkb.com)
// SPDX-License-Identifier: GPL-2.0-or-later

#include QMK_KEYBOARD_H

#include "layers.h"
#include "keys.h"
#include "key_overrides.h"




// clang-format off
const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
/*
 * Base Layer: nrts-mine
 *
 * ┌──────┬──────┬──────┬──────┬──────┬──────┐                              ┌──────┬──────┬──────┬──────┬──────┬──────┐
 * │ F9   │ F7   │ F5   │ F3   │ F1   │ F11  │                              │ F12  │ F2   │ F4   │ F6   │ F8   │ F10  │
 * │  F21 │  F19 │  F17 │  F15 │  F13 │  F23 │                              │  F24 │  F14 │  F16 │  F18 │  F20 │  F22 │
 * ├──────┼──────┼──────┼──────┼──────┼──────┤                              ├──────┼──────┼──────┼──────┼──────┼──────┤
 * │ Tab  │ v V  │ w W  │ g G  │ m M  │ q Q  │                              │ z Z  │ x X  │ j J  │ k K  │ f F  │ Tab  │
 * │      │      │      │      │      │      │                              │      │      │      │      │      │      │
 * ├──────┼──────┼──────┼──────┼──────┼──────┤                              ├──────┼──────┼──────┼──────┼──────┼──────┤
 * │ Esc  │ n N  │ r R  │ t T  │ s S  │ , ?  │                              │ . !  │ a A  │ e E  │ i I  │ h H  │ Ent  │
 * │      │ LAlt │ LSft │ LCtl │ LGUI │      │                              │      │ RGUI │ RCtl │ RSft │ RAlt │      │
 * ├──────┼──────┼──────┼──────┼──────┼──────┼──────┬──────┐  ┌──────┬──────┼──────┼──────┼──────┼──────┼──────┼──────┤
 * │ Bspc │ p P  │ l L  │ d D  │ c C  │ / \  │ App  │      │  │      │ App  │ ' "  │ u U  │ o O  │ y Y  │ b B  │ Del  │
 * │      │      │      │      │      │      │      │      │  │      │      │      │      │      │      │      │      │
 * └──────┴──────┴──────┼──────┼──────┼──────┼──────┼──────┤  ├──────┼──────┼──────┼──────┼──────┼──────┴──────┴──────┘
 *                      │      │CapsLk│Magic │SpcRpt│ Ent  │  │ Ent  │SpcRpt│Magic │CapsWd│      │
 *                      │Adjust│ LCtl │ Num  │ LSft │ Nav  │  │      │ RSft │ Num  │ RAlt │      │
 *                      └──────┴──────┴──────┴──────┴──────┘  └──────┴──────┴──────┴──────┴──────┘
 */
    [LAYER_NRTS] = LAYOUT(
      // Top Row
      TH(KC_F9), TH(KC_F7), TH(KC_F5), TH(KC_F3), TH(KC_F1), TH(KC_F11),
          TH(KC_F12), TH(KC_F2), TH(KC_F4), TH(KC_F6), TH(KC_F8), TH(KC_F10),
      // Everything else
      TH(KC_TAB), TH(KC_V), TH(KC_W), TH(KC_G), TH(KC_M), TH(KC_Q),
          TH(KC_Z), TH(KC_X), TH(KC_J), TH(KC_K), TH(KC_F), TH(KC_TAB),
      TH(KC_ESC), MT(MOD_LALT, KC_N), MT(MOD_LSFT, KC_R), MT(MOD_LCTL, KC_T), MT(MOD_LGUI, KC_S), TH(KC_COMM),
          TH(KC_DOT), MT(MOD_RGUI, KC_A), MT(MOD_RCTL, KC_E), MT(MOD_RSFT, KC_I), MT(MOD_RALT, KC_H), TH(KC_ENT),
      TH(KC_BSPC), TH(KC_P), TH(KC_L), TH(KC_D), TH(KC_C), TH(KC_SLSH), TH(KC_APP), KC_NO,
          KC_NO, TH(KC_APP), TH(KC_QUOT), TH(KC_U), TH(KC_O), TH(KC_Y), TH(KC_B), TH(KC_DEL),
      // Thumb Row
      LT(LAYER_ADJ, KC_NO), MT(MOD_LCTL, KC_CAPS), LT(LAYER_NUM, MAGIC), MT(MOD_LSFT, M_SPT_L), LT(LAYER_NAV, KC_ENT),
          TH(KC_ENT), MT(MOD_RSFT, M_SPT_R), LT(LAYER_NUM, MAGIC), MT(MOD_RALT, CW_TOGG), KC_NO
    ),

/*
 * Base Layer: QWERTY with HRM
 *
 * ┌──────┬──────┬──────┬──────┬──────┬──────┐                              ┌──────┬──────┬──────┬──────┬──────┬──────┐
 * │ F9   │ F7   │ F5   │ F3   │ F1   │ F11  │                              │ F12  │ F2   │ F4   │ F6   │ F8   │ F10  │
 * │  F21 │  F19 │  F17 │  F15 │  F13 │  F23 │                              │  F24 │  F14 │  F16 │  F18 │  F20 │  F22 │
 * ├──────┼──────┼──────┼──────┼──────┼──────┤                              ├──────┼──────┼──────┼──────┼──────┼──────┤
 * │ Tab  │ q Q  │ w W  │ e E  │ r R  │ t T  │                              │ p P  │ y Y  │ u U  │ i I  │ o O  │ Tab  │
 * │      │      │      │      │      │      │                              │      │      │      │      │      │      │
 * ├──────┼──────┼──────┼──────┼──────┼──────┤                              ├──────┼──────┼──────┼──────┼──────┼──────┤
 * │ Esc  │ a A  │ s S  │ d D  │ f F  │ g G  │                              │ ; :  │ h H  │ j J  │ k K  │ l L  │ Ent  │
 * │      │ LAlt │ LSft │ LCtl │ LGUI │      │                              │      │ RGUI │ RCtl │ RSft │ RAlt │      │
 * ├──────┼──────┼──────┼──────┼──────┼──────┼──────┬──────┐  ┌──────┬──────┼──────┼──────┼──────┼──────┼──────┼──────┤
 * │ Bspc │ z Z  │ x X  │ c C  │ v V  │ b B  │ App  │      │  │      │ App  │ ' "  │ n N  │ m M  │ , ?  │ . !  │ Del  │
 * │      │      │      │      │      │      │      │      │  │      │      │      │      │      │      │      │      │
 * └──────┴──────┴──────┼──────┼──────┼──────┼──────┼──────┤  ├──────┼──────┼──────┼──────┼──────┼──────┴──────┴──────┘
 *                      │      │CapsLk│      │SpcRpt│ Ent  │  │ Ent  │SpcRpt│      │CapsWd│      │
 *                      │Adjust│ LCtl │ Num  │ LSft │ Nav  │  │      │ RSft │ Num  │ RAlt │      │
 *                      └──────┴──────┴──────┴──────┴──────┘  └──────┴──────┴──────┴──────┴──────┘
 */
    [LAYER_QWERTY_HRM] = LAYOUT(
      // Top Row
      TH(KC_F9), TH(KC_F7), TH(KC_F5), TH(KC_F3), TH(KC_F1), TH(KC_F11),
          TH(KC_F12), TH(KC_F2), TH(KC_F4), TH(KC_F6), TH(KC_F8), TH(KC_F10),
      // Everything else
      TH(KC_TAB), TH(KC_Q), TH(KC_W), TH(KC_E), TH(KC_R), TH(KC_T),
          TH(KC_P), TH(KC_Y), TH(KC_U), TH(KC_I), TH(KC_O), TH(KC_TAB),
      TH(KC_ESC), MT(MOD_LALT, KC_A), MT(MOD_LSFT, KC_S), MT(MOD_LCTL, KC_D), MT(MOD_LGUI, KC_F), TH(KC_G),
          TH(KC_SCLN), MT(MOD_RGUI, KC_H), MT(MOD_RCTL, KC_J), MT(MOD_RSFT, KC_K), MT(MOD_RALT, KC_L), TH(KC_ENT),
      TH(KC_BSPC), TH(KC_Z), TH(KC_X), TH(KC_C), TH(KC_V), TH(KC_B), TH(KC_APP), KC_NO,
          KC_NO, TH(KC_APP), TH(KC_SLSH), TH(KC_N), TH(KC_M), TH(KC_COMM), TH(KC_DOT), TH(KC_DEL),
      // Thumb Row
      LT(LAYER_ADJ, KC_NO), MT(MOD_LCTL, KC_CAPS), LT(LAYER_NUM, MAGIC), MT(MOD_LSFT, M_SPT_L), LT(LAYER_NAV, KC_ENT),
          TH(KC_ENT), MT(MOD_RSFT, M_SPT_R), LT(LAYER_NUM, MAGIC), MT(MOD_RALT, CW_TOGG), KC_NO
    ),

/*
 * Base Layer: QWERTY without HRM
 *
 * ┌──────┬──────┬──────┬──────┬──────┬──────┐                              ┌──────┬──────┬──────┬──────┬──────┬──────┐
 * │ - _  │ 1 !  │ 2 @  │ 3 #  │ 4 $  │ 5 %  │                              │ 6 ^  │ 7 &  │ 8 *  │ 9 (  │ 0 )  │ = +  │
 * │      │      │      │      │      │      │                              │      │      │      │      │      │      │
 * ├──────┼──────┼──────┼──────┼──────┼──────┤                              ├──────┼──────┼──────┼──────┼──────┼──────┤
 * │ Tab  │ q Q  │ w W  │ e E  │ r R  │ t T  │                              │ p P  │ y Y  │ u U  │ i I  │ o O  │ Tab  │
 * │      │      │      │      │      │      │                              │      │      │      │      │      │      │
 * ├──────┼──────┼──────┼──────┼──────┼──────┤                              ├──────┼──────┼──────┼──────┼──────┼──────┤
 * │ Esc  │ a A  │ s S  │ d D  │ f F  │ g G  │                              │ ; :  │ h H  │ j J  │ k K  │ l L  │ Ent  │
 * │      │      │      │      │      │      │                              │      │      │      │      │      │      │
 * ├──────┼──────┼──────┼──────┼──────┼──────┼──────┬──────┐  ┌──────┬──────┼──────┼──────┼──────┼──────┼──────┼──────┤
 * │ Bspc │ z Z  │ x X  │ c C  │ v V  │ b B  │ App  │      │  │      │ App  │ ' "  │ n N  │ m M  │ , <  │ . >  │ Del  │
 * │      │      │      │      │      │      │      │      │  │      │      │      │      │      │      │      │      │
 * └──────┴──────┴──────┼──────┼──────┼──────┼──────┼──────┤  ├──────┼──────┼──────┼──────┼──────┼──────┴──────┴──────┘
 *                      │      │CapsLk│      │SpcRpt│ Ent  │  │ Ent  │SpcRpt│      │CapsWd│      │
 *                      │Adjust│ LCtl │ Num  │ LSft │ Nav  │  │      │ RSft │ Num  │ RAlt │      │
 *                      └──────┴──────┴──────┴──────┴──────┘  └──────┴──────┴──────┴──────┴──────┘
 */
    [LAYER_QWERTY] = LAYOUT(
      KC_MINS, KC_1   , KC_2   , KC_3   , KC_4   , KC_5   ,                                           KC_6   , KC_7   , KC_8   , KC_9   , KC_0   , KC_EQL ,
      KC_TAB , KC_Q   , KC_W   , KC_E   , KC_R   , KC_T   ,                                           KC_P   , KC_Y   , KC_U   , KC_I   , KC_O   , KC_TAB ,
      KC_ESC , KC_A   , KC_S   , KC_D   , KC_F   , KC_G   ,                                           KC_SCLN, KC_H   , KC_J   , KC_K   , KC_L   , KC_ENT ,
      KC_BSPC, KC_Z   , KC_X   , KC_C   , KC_V   , KC_B   , TH(KC_APP), KC_NO,   KC_NO, TH(KC_APP), KC_QUOT, KC_N   , KC_M   , KC_COMM, KC_DOT , KC_DEL ,
      // Thumb Row
      LT(LAYER_ADJ, KC_NO), MT(MOD_LCTL, KC_CAPS), LT(LAYER_NUM, MAGIC), MT(MOD_LSFT, M_SPT_L), LT(LAYER_NAV, KC_ENT),
          TH(KC_ENT), MT(MOD_RSFT, M_SPT_R), LT(LAYER_NUM, MAGIC), MT(MOD_RALT, CW_TOGG), KC_NO
    ),

/*
 * Nav Layer: Navigation & Media
 *
 * ┌──────┬──────┬──────┬──────┬──────┬──────┐                              ┌──────┬──────┬──────┬──────┬──────┬──────┐
 * │      │      │      │      │      │      │                              │      │      │      │      │      │      │
 * │      │      │      │      │      │      │                              │      │      │      │      │      │      │
 * ├──────┼──────┼──────┼──────┼──────┼──────┤                              ├──────┼──────┼──────┼──────┼──────┼──────┤
 * │      │      │      │      │      │      │                              │      │ WBak │ WFwd │ WSch │ WHom │      │
 * │      │      │      │      │      │      │                              │      │      │      │      │      │      │
 * ├──────┼──────┼──────┼──────┼──────┼──────┤                              ├──────┼──────┼──────┼──────┼──────┼──────┤
 * │      │ LAlt │ LSft │ LCtl │ LGUI │      │                              │      │ Left │ Down │  Up  │ Rght │      │
 * │      │      │      │      │      │      │                              │      │      │      │      │      │      │
 * ├──────┼──────┼──────┼──────┼──────┼──────┼──────┬──────┐  ┌──────┬──────┼──────┼──────┼──────┼──────┼──────┼──────┤
 * │      │      │      │      │      │      │      │      │  │      │      │      │ PgDn │ PgUp │ Home │ End  │      │
 * │      │      │      │      │      │      │      │      │  │      │      │      │      │      │      │      │      │
 * └──────┴──────┴──────┼──────┼──────┼──────┼──────┼──────┤  ├──────┼──────┼──────┼──────┼──────┼──────┴──────┴──────┘
 *                      │      │      │      │      │      │  │      │      │      │      │      │
 *                      │      │      │      │      │      │  │      │      │      │      │      │
 *                      └──────┴──────┴──────┴──────┴──────┘  └──────┴──────┴──────┴──────┴──────┘
 */
    [LAYER_NAV] = LAYOUT(
      _______, _______, _______, _______, _______, _______,                                     _______, _______, _______, _______, _______, _______,
      _______, KC_NO  , KC_NO  , KC_NO  , KC_NO  , KC_NO  ,                                     KC_NO  , KC_WBAK, KC_WFWD, KC_WSCH, KC_WHOM, _______,
      _______, KC_LALT, KC_LSFT, KC_LCTL, KC_LGUI, KC_NO  ,                                     KC_NO  , KC_LEFT, KC_DOWN, KC_UP  , KC_RGHT, _______,
      _______, KC_NO  , KC_NO  , KC_NO  , KC_NO  , KC_NO  , _______, _______, _______, _______, KC_NO  , KC_PGDN, KC_PGUP, KC_HOME, KC_END , _______,
                                 _______, _______, _______, _______, _______, _______, _______, _______, _______, _______
    ),

/*
 * Num Layer: Numbers & Symbols
 *
 * ┌──────┬──────┬──────┬──────┬──────┬──────┐                              ┌──────┬──────┬──────┬──────┬──────┬──────┐
 * │      │      │      │      │      │      │                              │      │      │      │      │      │      │
 * │      │      │      │      │      │      │                              │      │      │      │      │      │      │
 * ├──────┼──────┼──────┼──────┼──────┼──────┤                              ├──────┼──────┼──────┼──────┼──────┼──────┤
 * │      │  |   │  ^   │  %   │  &   │      │                              │      │  #   │  @   │  $   │  _   │      │
 * │      │      │      │      │      │      │                              │      │      │      │      │      │      │
 * ├──────┼──────┼──────┼──────┼──────┼──────┤                              ├──────┼──────┼──────┼──────┼──────┼──────┤
 * │      │  7   │  5   │  3   │  1   │  ,   │                              │  .   │  0   │  2   │  4   │  6   │      │
 * │      │      │      │      │      │      │                              │      │      │      │      │      │      │
 * ├──────┼──────┼──────┼──────┼──────┼──────┼──────┬──────┐  ┌──────┬──────┼──────┼──────┼──────┼──────┼──────┼──────┤
 * │      │  ~   │  /   │  *   │  9   │  :   │      │      │  │      │      │  ;   │  8   │  +   │  -   │      │      │
 * │      │      │      │      │      │      │      │      │  │      │      │      │      │      │      │      │      │
 * └──────┴──────┴──────┼──────┼──────┼──────┼──────┼──────┤  ├──────┼──────┼──────┼──────┼──────┼──────┴──────┴──────┘
 *                      │      │      │      │      │      │  │      │      │      │      │      │
 *                      │      │      │      │      │      │  │      │      │      │      │      │
 *                      └──────┴──────┴──────┴──────┴──────┘  └──────┴──────┴──────┴──────┴──────┘
 */
    [LAYER_NUM] = LAYOUT(
      _______, _______, _______, _______, _______, _______,                                     _______, _______, _______, _______, _______, _______,
      _______, KC_PIPE, KC_CIRC, KC_PERC, KC_AMPR, KC_NO  ,                                     KC_NO  , KC_HASH, KC_AT  , KC_DLR , KC_UNDS, _______,
      _______, KC_7   , KC_5   , KC_3   , KC_1   , KC_COMM,                                     KC_DOT , KC_0   , KC_2   , KC_4   , KC_6   , _______,
      _______, KC_TILD, KC_SLSH, KC_ASTR, KC_9   , KC_COLN, _______, _______, _______, _______, KC_SCLN, KC_8   , KC_PLUS, KC_MINS, KC_NO  , _______,
                                 _______, _______, _______, _______, _______, _______, _______, _______, _______, _______
    ),

/*
 * Adjust Layer: Default layer settings, RGB
 *
 * ┌──────┬──────┬──────┬──────┬──────┬──────┐                              ┌──────┬──────┬──────┬──────┬──────┬──────┐
 * │      │      │      │      │      │      │                              │      │      │      │      │      │      │
 * │      │      │      │      │      │      │                              │      │      │      │      │      │      │
 * ├──────┼──────┼──────┼──────┼──────┼──────┤                              ├──────┼──────┼──────┼──────┼──────┼──────┤
 * │      │      │      │      │      │      │                              │      │      │      │      │      │      │
 * │      │      │      │      │      │      │                              │      │      │      │      │      │      │
 * ├──────┼──────┼──────┼──────┼──────┼──────┤                              ├──────┼──────┼──────┼──────┼──────┼──────┤
 * │      │      │QWERTY│QWERTY│ NRTS │      │                              │ TOG  │ SAI  │ HUI  │ VAI  │ MOD  │      │
 * │      │      │      │(HRM) │      │      │                              │      │      │      │      │      │      │
 * ├──────┼──────┼──────┼──────┼──────┼──────┼──────┬──────┐  ┌──────┬──────┼──────┼──────┼──────┼──────┼──────┼──────┤
 * │      │      │      │      │      │      │      │      │  │      │      │      │ SAD  │ HUD  │ VAD  │ RMOD │      │
 * │      │      │      │      │      │      │      │      │  │      │      │      │      │      │      │      │      │
 * └──────┴──────┴──────┼──────┼──────┼──────┼──────┼──────┤  ├──────┼──────┼──────┼──────┼──────┼──────┴──────┴──────┘
 *                      │      │      │      │      │      │  │      │      │      │      │      │
 *                      │      │      │      │      │      │  │      │      │      │      │      │
 *                      └──────┴──────┴──────┴──────┴──────┘  └──────┴──────┴──────┴──────┴──────┘
 */
    [LAYER_ADJ] = LAYOUT(
      // Top Row
      _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______, _______,
      // Everything else
      _______, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO,
        KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, _______,
      _______, KC_NO, DF(LAYER_QWERTY), DF(LAYER_QWERTY_HRM), DF(LAYER_NRTS), KC_NO,
          RM_TOGG, RM_SATU, RM_HUEU, RM_VALU, RM_NEXT, _______,
      _______, _______, _______, _______, _______, _______, _______, _______,
        _______, _______, _______, RM_SATD, RM_HUED, RM_VALD, RM_PREV, _______,
      // Thumb Row
      _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______
    ),

// /*
//  * Layer template
//  *
 // * ┌──────┬──────┬──────┬──────┬──────┬──────┐                              ┌──────┬──────┬──────┬──────┬──────┬──────┐
 // * │      │      │      │      │      │      │                              │      │      │      │      │      │      │
 // * │      │      │      │      │      │      │                              │      │      │      │      │      │      │
 // * ├──────┼──────┼──────┼──────┼──────┼──────┤                              ├──────┼──────┼──────┼──────┼──────┼──────┤
 // * │      │      │      │      │      │      │                              │      │      │      │      │      │      │
 // * │      │      │      │      │      │      │                              │      │      │      │      │      │      │
 // * ├──────┼──────┼──────┼──────┼──────┼──────┤                              ├──────┼──────┼──────┼──────┼──────┼──────┤
 // * │      │      │      │      │      │      │                              │      │      │      │      │      │      │
 // * │      │      │      │      │      │      │                              │      │      │      │      │      │      │
 // * ├──────┼──────┼──────┼──────┼──────┼──────┼──────┬──────┐  ┌──────┬──────┼──────┼──────┼──────┼──────┼──────┼──────┤
 // * │      │      │      │      │      │      │      │      │  │      │      │      │      │      │      │      │      │
 // * │      │      │      │      │      │      │      │      │  │      │      │      │      │      │      │      │      │
 // * └──────┴──────┴──────┼──────┼──────┼──────┼──────┼──────┤  ├──────┼──────┼──────┼──────┼──────┼──────┴──────┴──────┘
 // *                      │      │      │      │      │      │  │      │      │      │      │      │
 // *                      │      │      │      │      │      │  │      │      │      │      │      │
 // *                      └──────┴──────┴──────┴──────┴──────┘  └──────┴──────┴──────┴──────┴──────┘
//  */
//     [_LAYERINDEX] = LAYOUT(
//       _______, _______, _______, _______, _______, _______,                                     _______, _______, _______, _______, _______, _______,
//       _______, _______, _______, _______, _______, _______,                                     _______, _______, _______, _______, _______, _______,
//       _______, _______, _______, _______, _______, _______,                                     _______, _______, _______, _______, _______, _______,
//       _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______,
//                                  _______, _______, _______, _______, _______, _______, _______, _______, _______, _______
//     ),
//
};

#if defined(ENCODER_MAP_ENABLE)
const uint16_t PROGMEM encoder_map[][NUM_ENCODERS][NUM_DIRECTIONS] = {
    [LAYER_NRTS] =       { ENCODER_CCW_CW(KC_VOLD, KC_VOLU),  ENCODER_CCW_CW(KC_VOLD, KC_VOLU),  ENCODER_CCW_CW(KC_PGUP, KC_PGDN),  ENCODER_CCW_CW(KC_PGUP, KC_PGDN)  },
    [LAYER_QWERTY_HRM] = { ENCODER_CCW_CW(_______, _______),  ENCODER_CCW_CW(_______, _______),  ENCODER_CCW_CW(_______, _______),  ENCODER_CCW_CW(_______, _______)  },
    [LAYER_QWERTY] =     { ENCODER_CCW_CW(_______, _______),  ENCODER_CCW_CW(_______, _______),  ENCODER_CCW_CW(_______, _______),  ENCODER_CCW_CW(_______, _______)  },
    [LAYER_NAV] =        { ENCODER_CCW_CW(_______, _______),  ENCODER_CCW_CW(_______, _______),  ENCODER_CCW_CW(_______, _______),  ENCODER_CCW_CW(_______, _______)  },
    [LAYER_NUM] =        { ENCODER_CCW_CW(_______, _______),  ENCODER_CCW_CW(_______, _______),  ENCODER_CCW_CW(_______, _______),  ENCODER_CCW_CW(_______, _______)  },
    [LAYER_ADJ] =        { ENCODER_CCW_CW(_______, _______),  ENCODER_CCW_CW(_______, _______),  ENCODER_CCW_CW(_______, _______),  ENCODER_CCW_CW(_______, _______)  },
};
#endif

#if defined (HALCYON_ENABLE)
const uint16_t left_halcyon_buttons[10][5] = {
    [LAYER_NRTS] =       { KC_MUTE, _______, _______, _______, _______ },
    [LAYER_QWERTY_HRM] = { _______, _______, _______, _______, _______ },
    [LAYER_QWERTY] =     { _______, _______, _______, _______, _______ },
    [LAYER_NAV] =        { _______, _______, _______, _______, _______ },
    [LAYER_NUM] =        { _______, _______, _______, _______, _______ },
    [LAYER_ADJ] =        { _______, _______, _______, _______, _______ },
};

const uint16_t right_halcyon_buttons[10][5] = {
    [LAYER_NRTS] =       { KC_MUTE, _______, _______, _______, _______ },
    [LAYER_QWERTY_HRM] = { _______, _______, _______, _______, _______ },
    [LAYER_QWERTY] =     { _______, _______, _______, _______, _______ },
    [LAYER_NAV] =        { _______, _______, _______, _______, _______ },
    [LAYER_NUM] =        { _______, _______, _______, _______, _______ },
    [LAYER_ADJ] =        { _______, _______, _______, _______, _______ },
};
#endif


// implement magic with alt repeat
uint16_t get_alt_repeat_key_keycode_user(uint16_t keycode, uint8_t mods) {
    // clang-format off
    switch (get_tap_keycode(keycode)) {
        // Common Strings
        // TEST: do this support shift/capslk/capswd?
        case KC_A: return M_ATION; // also try "and" or SFB "au"
        case KC_I: return M_ING;
        case KC_Y: return M_YOU; // the roll looks fun, so see how this all feels
        case KC_SPC:
        case KC_ENT:
        case KC_TAB: return M_THE;

        // SFBs
        case KC_C: return KC_S;
        case KC_E: return KC_O;
        case KC_K: return KC_I;
        case KC_R: return KC_L;
        case KC_S: return KC_C;
        case KC_U: return KC_E;

        // Scissors
        case KC_B: return KC_E;
        case KC_F: return KC_O;
        case KC_G: return KC_L;
        case KC_J: return KC_U;
        case KC_M: return KC_P;
        case KC_N: return KC_D; // needs testing
        case KC_O: return KC_F;

        // Unused, do nothing
        case KC_D:
        case KC_H:
        case KC_L:
        case KC_P:
        case KC_Q:
        case KC_T:
        case KC_V:
        case KC_W: // try "wr" SFB?
        case KC_X:
        case KC_Z:
        default:
            return KC_NO;
    }
    // clang-format on
}


// hardcoded handedness for nrts-mine
bool is_left_hand(uint16_t keycode) {
    switch (get_tap_keycode(keycode)) {
        case KC_MINS: case KC_1: case KC_2: case KC_3: case KC_4: case KC_5:
        case KC_V: case KC_W: case KC_G: case KC_M: case KC_Q:
        case KC_N: case KC_R: case KC_T: case KC_S: case KC_COMM:
        case KC_P: case KC_L: case KC_D: case KC_C: case KC_SLSH:
            return true;

        case KC_6: case KC_7: case KC_8: case KC_9: case KC_0: case KC_EQL:
        case KC_Z: case KC_X: case KC_J: case KC_K: case KC_F:
        case KC_DOT: case KC_A: case KC_E: case KC_I: case KC_H:
        case KC_QUOT: case KC_U: case KC_O: case KC_Y: case KC_B:
            return false;
    }

    return false;
}


bool process_record_user(uint16_t keycode, keyrecord_t* record) {
    uint16_t prevkeycode = get_tap_keycode(get_last_keycode());

    switch (get_tap_keycode(keycode)) {
        // magic
        case M_ATION: SEND_STRING(/*a*/"tion"); break;
        case M_AND: SEND_STRING(/*a*/"nd"); break;
        case M_ING: SEND_STRING(/*i*/"ng"); break;
        case M_YOU: SEND_STRING(/*y*/"ou"); break;
        case M_THE: SEND_STRING(/* */"the"); break;

        // chiral space/repeat (hardcoded for now, only works with nrts-mine)
        case M_SPT_L:
            switch (get_tap_keycode(prevkeycode)) {
                case KC_A: case KC_B: case KC_C: case KC_D: case KC_E: case KC_F:
                case KC_G: case KC_H: case KC_I: case KC_J: case KC_K: case KC_L:
                case KC_M: case KC_N: case KC_O: case KC_P: case KC_Q: case KC_R:
                case KC_S: case KC_T: case KC_U: case KC_V: case KC_W: case KC_X:
                case KC_Y: case KC_Z: case KC_COMM: case KC_DOT: case KC_SLSH: case KC_QUOT:
                    if (is_left_hand(get_last_keycode())) {
                        tap_code16(QK_REP);
                    } else {
                        tap_code(KC_SPC);
                    }
                    break;
                default:
                    tap_code(KC_SPC);
            }
            return false;
        case M_SPT_R:
            switch (get_tap_keycode(prevkeycode)) {
                case KC_A: case KC_B: case KC_C: case KC_D: case KC_E: case KC_F:
                case KC_G: case KC_H: case KC_I: case KC_J: case KC_K: case KC_L:
                case KC_M: case KC_N: case KC_O: case KC_P: case KC_Q: case KC_R:
                case KC_S: case KC_T: case KC_U: case KC_V: case KC_W: case KC_X:
                case KC_Y: case KC_Z: case KC_COMM: case KC_DOT: case KC_SLSH: case KC_QUOT:
                    if (is_left_hand(get_last_keycode())) {
                        tap_code(KC_SPC);
                    } else {
                        tap_code16(QK_REP);
                    }
                    break;
                default:
                    tap_code(KC_SPC);
            }
            return false;
    }
    return true;
}
