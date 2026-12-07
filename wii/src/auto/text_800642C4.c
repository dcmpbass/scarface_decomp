/* Functions from 0x800642C4 to 0x80064FF4, found by decomp-toolkit. */
#include "common.h"

void fn_80064340(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x18) = farg0;
}

s32 fn_80064AC4(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

void fn_80064B20(void) {
    M2C_UNK fn_8006101C(s32);
    extern s32 lbl_8065F53C;
    fn_8006101C(lbl_8065F53C);
}

void fn_80064FB0(void) {
    M2C_UNK fn_80061AEC(s32);
    extern s32 lbl_8065F53C;
    fn_80061AEC(lbl_8065F53C);
}

