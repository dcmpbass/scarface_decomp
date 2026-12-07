/* Functions from 0x80056260 to 0x8005B0A8, found by decomp-toolkit. */
#include "common.h"

u8 fn_80056404(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x10);
}

s32 fn_80056A60(s32 *arg0) {
    return *arg0;
}

s32 fn_800584F0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x2C);
}

void fn_80059690(void) {

}

void fn_800596F8(void *arg0) {
    M2C_UNK fn_803CA0A4(s32);
    fn_803CA0A4(M2C_FIELD(arg0, s32 *, 0x28));
}

s32 fn_800598B8(void) {
    extern s32 lbl_8065D038;
    return lbl_8065D038;
}

void fn_800599D0(void) {
    M2C_UNK fn_80434B8C();
    fn_80434B8C();
}

void fn_8005A358(void) {

}

void fn_8005A380(void) {

}

void fn_8005A5F4(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x11) = arg1;
}

void fn_8005AAAC(s8 arg0) {
    extern s8 lbl_8065D040;
    lbl_8065D040 = arg0;
}

u8 fn_8005AD84(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x90);
}

s32 fn_8005AD8C(void) {
    extern s32 lbl_8065FF74;
    return lbl_8065FF74;
}

s32 fn_8005AD94(void) {
    extern s32 lbl_8065F430;
    return lbl_8065F430;
}

