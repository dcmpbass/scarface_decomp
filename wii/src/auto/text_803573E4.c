/* Functions from 0x803573E4 to 0x80358D58, found by decomp-toolkit. */
#include "common.h"

void fn_8035741C(s8 arg0) {
    extern s8 lbl_80661450;
    lbl_80661450 = arg0;
}

void fn_80357424(void) {
    extern s8 lbl_80661451;
    lbl_80661451 = 1;
}

s32 fn_803577B4(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x20);
}

s32 fn_80358110(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xC);
}

void fn_80358234(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x1C) = arg1;
}

