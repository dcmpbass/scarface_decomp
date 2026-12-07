/* Functions from 0x802BBF40 to 0x802BDE10, found by decomp-toolkit. */
#include "common.h"

s32 fn_802BC050(void) {
    extern s32 lbl_80660EE8;
    return lbl_80660EE8;
}

void fn_802BC3BC(void) {
    M2C_UNK fn_800A6A88();
    fn_800A6A88();
}

void fn_802BC3C0(void) {
    M2C_UNK fn_800A6A78();
    fn_800A6A78();
}

void fn_802BD69C(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0xEC) = farg0;
}

s32 fn_802BDCAC(s32 arg0) {
    return arg0 + 0xB8;
}

s32 fn_802BDCB4(s32 arg0) {
    return arg0 + 0xC4;
}

s32 fn_802BDCBC(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xB4);
}

void fn_802BDDE0(s8 arg0) {
    extern s8 lbl_8065E13C;
    lbl_8065E13C = arg0;
}

void fn_802BDDF8(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x114) = 1;
}

