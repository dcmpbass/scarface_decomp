/* Functions from 0x802CCCC0 to 0x802D16C0, found by decomp-toolkit. */
#include "common.h"

void fn_802CCD84(void) {
    M2C_UNK fn_802D17B4();
    fn_802D17B4();
}

s32 fn_802CD21C(void *arg0) {
    return ((u8) M2C_FIELD(arg0, u8 *, 0x60) >> 4U) & 1;
}

s32 fn_802CD2F0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x58);
}

void fn_802CD4A0(void) {
    M2C_UNK fn_802DDCD0();
    fn_802DDCD0();
}

s32 fn_802CE0BC(void) {
    return 0;
}

s32 fn_802CE148(void) {
    return 0x10;
}

s32 fn_802CFE30(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xF0);
}

s32 fn_802CFE38(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xF4);
}

void fn_802CFF20(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x10C) = arg1;
}

void fn_802D08A0(void) {
    M2C_UNK fn_8014BFC4(s32, f32);
    extern s32 lbl_8065FDE4;
    extern f32 lbl_80665EEC;
    fn_8014BFC4(lbl_8065FDE4, lbl_80665EEC);
}

void fn_802D10B4(void) {

}

void fn_802D10C8(void) {

}

void fn_802D10CC(void) {

}

