#include "keys.h"


/******************************************************************************
 * Key Overrides
 ******************************************************************************/

#ifdef KEY_OVERRIDE_ENABLE

// S-, → ? (on all layers, temporarily)
const key_override_t comma_question_key_override = ko_make_basic(
    MOD_MASK_SHIFT, KC_COMMA,
    KC_QUESTION
);
const key_override_t th_comma_question_key_override = ko_make_basic(
    MOD_MASK_SHIFT, TH(KC_COMMA),
    KC_QUESTION
);

// S-. → ! (on all layers, temporarily)
const key_override_t dot_exclamation_key_override = ko_make_basic(
    MOD_MASK_SHIFT, KC_DOT,
    KC_EXCLAIM
);
const key_override_t th_dot_exclamation_key_override = ko_make_basic(
    MOD_MASK_SHIFT, TH(KC_DOT),
    KC_EXCLAIM
);

// S-/ → \ (on all layers, temporarily)
const key_override_t fslash_bslash_key_override = ko_make_basic(
    MOD_MASK_SHIFT, KC_SLASH,
    KC_BACKSLASH
);


const key_override_t *key_overrides[] = {
    &comma_question_key_override,
    &th_comma_question_key_override,
    &dot_exclamation_key_override,
    &th_dot_exclamation_key_override,
    &fslash_bslash_key_override
};

#endif
