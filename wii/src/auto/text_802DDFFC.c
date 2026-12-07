/* Functions from 0x802DDFFC to 0x802E0284, found by decomp-toolkit. */
#include "common.h"

s32 fn_802DE728(void *arg0) {
    return ((u8) M2C_FIELD(arg0, u8 *, 0x1F4) >> 7U) & 1;
}

void fn_802DEF08(void) {

}

void fn_802DEFC0(s32 arg0) {
    extern s32 lbl_8065E238;
    lbl_8065E238 = arg0;
}

void fn_802DEFC8(s8 arg0) {
    extern s8 lbl_8065E23D;
    lbl_8065E23D = arg0;
}

void fn_802DEFD0(s8 arg0) {
    extern s8 lbl_8065E23C;
    lbl_8065E23C = arg0;
}

u8 fn_802DEFE4(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x1F4);
}

void fn_802DF974(void) {

}

void fn_802DF9F0(void) {

}

void fn_802DFAEC(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0xAC) = farg0;
}

s32 fn_802DFD50(void *arg0) {
    return ((u8) M2C_FIELD(arg0, u8 *, 0xB3) >> 3U) & 1;
}

