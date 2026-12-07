/* Functions from 0x8003D66C to 0x800446A8, found by decomp-toolkit. */
#include "common.h"

void fn_8003D96C(s8 arg0) {
    extern s8 lbl_8065F314;
    lbl_8065F314 = arg0;
}

u16 fn_8003DDF8(void *arg0) {
    return M2C_FIELD(arg0, u16 *, 0x20);
}

void fn_8003DE00(void *arg0, s16 arg1) {
    M2C_FIELD(arg0, s16 *, 0x20) = arg1;
}

s32 fn_80040B4C(void) {
    return 1;
}

s32 fn_80042E6C(void) {
    return 0;
}

void fn_80044510(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x84) = 1;
}

s32 fn_80044630(void *arg0) {
    return ((u8) M2C_FIELD(arg0, u8 *, 0x1E) >> 5U) & 1;
}

void fn_8004463C(void) {

}

void fn_80044640(void) {

}

void fn_80044644(void) {

}

void fn_80044648(void) {

}

void fn_8004464C(void) {

}

void fn_80044660(void) {

}

void fn_80044664(void) {

}

void fn_80044668(void) {

}

void fn_8004466C(void) {

}

s32 fn_80044670(void) {
    return 0;
}

s32 fn_80044678(void) {
    return 1;
}

s32 fn_80044680(void) {
    return 0;
}

s32 fn_80044688(void) {
    return 0;
}

s32 fn_80044690(void) {
    return 0;
}

s32 fn_80044698(void) {
    return 1;
}

s32 fn_800446A0(void) {
    return 1;
}

