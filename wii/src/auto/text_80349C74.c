/* Functions from 0x80349C74 to 0x8034A294, found by decomp-toolkit. */
#include "common.h"

void fn_80349F0C(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x10) = arg1;
}

void fn_80349F28(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x11) = arg1;
}

s32 fn_8034A234(void) {
    extern s32 lbl_80661338;
    return lbl_80661338;
}
