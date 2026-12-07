/* Functions from 0x8010D12C to 0x8010E2E8, found by decomp-toolkit. */
#include "common.h"

void fn_8010D1B0(s32 arg0, s32 arg1) {
    extern s32 lbl_8065FC00;
    extern s32 lbl_8065FC04;
    lbl_8065FC00 = arg0;
    lbl_8065FC04 = arg1;
}

s32 fn_8010DAA4(s32 arg0) {
    return arg0 + 0x20;
}

s32 fn_8010DAAC(s32 arg0) {
    return arg0 + 0x5C;
}

void fn_8010DB80(s32 arg0, s32 arg1) {
    extern s32 lbl_8065FC08;
    extern s32 lbl_8065FC0C;
    lbl_8065FC08 = arg0;
    lbl_8065FC0C = arg1;
}

void fn_8010DD80(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x20) = arg1;
}
