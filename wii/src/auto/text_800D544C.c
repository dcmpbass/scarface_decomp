/* Functions from 0x800D544C to 0x800DB580, found by decomp-toolkit. */
#include "common.h"

s32 fn_800D544C(s32 *arg0) {
    return *arg0;
}

M2C_UNK *fn_800D7150(void) {
    extern M2C_UNK lbl_8065D300;
    return &lbl_8065D300;
}

void fn_800D7158(void) {

}

void fn_800D71F0(u16 *arg0) {
    M2C_UNK fn_800B98F0(u16);
    fn_800B98F0(*arg0);
}

s32 fn_800D8958(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

s32 fn_800D8990(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x14);
}

s32 fn_800D9388(void) {
    extern s32 lbl_8065F960;
    return lbl_8065F960;
}

s32 fn_800D9390(void) {
    extern s32 lbl_8065F940;
    return lbl_8065F940;
}

s32 fn_800D9518(void) {
    return 1;
}

void fn_800D9DA4(void) {
    extern s8 lbl_8065F97C;
    lbl_8065F97C = 1;
}

void fn_800D9DB0(void) {
    extern s8 lbl_8065F97C;
    lbl_8065F97C = 0;
}

void fn_800D9DBC(void) {
    M2C_UNK fn_800DA130(s32);
    extern s32 lbl_8065F978;
    fn_800DA130(lbl_8065F978);
}

void fn_800DB518(void) {
    M2C_UNK fn_800CEB1C();
    fn_800CEB1C();
}

