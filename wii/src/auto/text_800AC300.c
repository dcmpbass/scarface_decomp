/* Functions from 0x800AC300 to 0x800AF270, found by decomp-toolkit. */
#include "common.h"

void fn_800ACC6C(s32 arg0) {
    M2C_UNK fn_800ADBE0(s32);
    fn_800ADBE0(arg0 + 0x4C);
}

void fn_800ACC74(s32 arg0) {
    M2C_UNK fn_800ADD4C(s32);
    fn_800ADD4C(arg0 + 0x4C);
}

void fn_800AD9B8(void) {

}

void fn_800AD9BC(s32 arg0) {
    M2C_UNK fn_800AD9C4(s32);
    fn_800AD9C4(arg0 + 0x24);
}

u8 fn_800ADB68(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x48);
}

u8 fn_800ADB84(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x49);
}

void fn_800ADB8C(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x1A) = arg1;
}

u8 fn_800ADB94(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x1A);
}

void fn_800ADB9C(void) {

}

void fn_800AE4B8(void *arg0) {
    M2C_UNK fn_80088310(s32);
    fn_80088310(M2C_FIELD(arg0, s32 *, 0x20));
}

void fn_800AE6B0(void) {

}

s32 fn_800AEFE0(s32 *arg0) {
    return *arg0;
}

s32 fn_800AF0F4(s32 arg0) {
    return arg0 + 0x34;
}

