/* Functions from 0x80052DE4 to 0x80055B84, found by decomp-toolkit. */
#include "common.h"

u8 fn_80053254(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x10);
}

void fn_80053560(s32 arg0) {
    M2C_UNK fn_8010EC4C(s32);
    fn_8010EC4C(arg0 + 0x14);
}

void fn_80053A18(void) {

}

void fn_80053B34(void) {
    extern s8 lbl_8065F435;
    lbl_8065F435 = 1;
}

void fn_80053B40(void) {
    extern s8 lbl_8065F437;
    lbl_8065F437 = 1;
}

void fn_80053B4C(s8 arg0) {
    extern s8 lbl_8065F438;
    lbl_8065F438 = arg0;
}

void fn_80053DB8(void) {
    M2C_UNK fn_80053DBC();
    fn_80053DBC();
}

void fn_800545A0(void) {
    M2C_UNK fn_800545A4();
    fn_800545A4();
}

void fn_800554DC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x48) = arg1;
}

void fn_80055630(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x3C) = arg1;
}

void fn_80055638(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x40) = arg1;
}

