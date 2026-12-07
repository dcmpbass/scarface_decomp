/* Functions from 0x8038336C to 0x803877EC, found by decomp-toolkit. */
#include "common.h"

void fn_8038336C(s32 arg0) {
    extern s32 lbl_80661610;
    lbl_80661610 = arg0;
}

s32 fn_803836E4(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xC);
}

void fn_80384E5C(void) {
    M2C_UNK fn_80384E54();
    fn_80384E54();
}

void fn_80384E60(void) {

}

s32 fn_803865C0(void) {
    return 0;
}

s32 fn_80386664(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xC);
}

s32 fn_8038666C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x14);
}

s32 fn_803867F0(s32 arg0) {
    return arg0 + 0x20;
}

s32 fn_803867F8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
    return 1;
}

s32 fn_80386804(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x1C);
}

s32 fn_8038680C(s32 arg0) {
    return arg0 + 0x14;
}

void fn_80386814(void) {
    M2C_UNK fn_80381D88(M2C_UNK *, M2C_UNK *);
    extern M2C_UNK lbl_80661618;
    extern M2C_UNK lbl_8066161C;
    fn_80381D88(&lbl_80661618, &lbl_8066161C);
}

s32 fn_803875FC(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

