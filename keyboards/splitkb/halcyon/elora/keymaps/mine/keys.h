#pragma once

#include "layers.h"



/******************************************************************************
 * Aliases
 ******************************************************************************/

// tap-hold behavior with nothing on hold
#define TH(kc)     LT(0, kc)

// magic key is just implemented with alt repeat
#define MAGIC QK_ALT_REPEAT_KEY



/******************************************************************************
 * Custom Keycodes
 ******************************************************************************/

enum custom_keycodes {
    // chiral space/repeat
    M_SPT_L = SAFE_RANGE,
    M_SPT_R,

    // magic outputs
    M_ATION,
    M_AND,
    M_ING,
    M_YOU,
    M_THE,
};
