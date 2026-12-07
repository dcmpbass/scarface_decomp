/* Functions from 0x800D202C to 0x800D4234, found by decomp-toolkit. */
#include "common.h"

s32 fn_800D202C(void) {
    extern s32 lbl_8065D2D8;
    return lbl_8065D2D8;
}

u32 fn_800D2034(u32 arg0) {
    return arg0 >> 2U;
}

s32 fn_800D2DB0(void) {
    extern s32 lbl_8065D2E8;
    return lbl_8065D2E8 + 1;
}

s32 fn_800D3604(void) {
    extern s32 lbl_8065F904;
    return lbl_8065F904;
}

u32 fn_800D36D4(s32 arg0, s32 arg1) {
    return (u32) (arg0 ^ arg1) >> 2U;
}

void fn_800D41BC(void) {
    M2C_UNK fn_800D40FC();
    fn_800D40FC();
}
