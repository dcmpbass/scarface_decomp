/* Functions from 0x800F3360 to 0x800F77EC, found by decomp-toolkit. */
#include "common.h"

s32 fn_800F33AC(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 4);
}

s32 fn_800F33B4(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

u8 fn_800F33BC(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0xC);
}

s32 fn_800F3C98(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x24);
}

void fn_800F4060(void) {

}

void fn_800F4684(void) {

}

s32 fn_800F4688(void) {
    return 1;
}

s32 fn_800F5500(void) {
    extern s32 lbl_8065D6F8;
    return lbl_8065D6F8;
}

void fn_800F5564(void) {
    M2C_UNK fn_800F6C94();
    fn_800F6C94();
}

void fn_800F55BC(s32 arg0) {
    M2C_UNK fn_8010EC4C(s32);
    fn_8010EC4C(arg0 + 0xB8);
}

void fn_800F55E0(s32 arg0) {
    M2C_UNK fn_801384B4(s32);
    fn_801384B4(arg0 + 0xD0);
}

void fn_800F55E8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xC0) = arg1;
}

s32 fn_800F55F0(void *arg0) {
    return ((u8) M2C_FIELD(arg0, u8 *, 0x150) >> 4U) & 1;
}

s32 fn_800F55FC(void *arg0) {
    return ((u8) M2C_FIELD(arg0, u8 *, 0x150) >> 3U) & 1;
}

void fn_800F5FB0(s32 arg0) {
    M2C_UNK fn_800F4CE0(s32);
    fn_800F4CE0(arg0 + 0xC4);
}

void fn_800F5FB8(s32 arg0) {
    M2C_UNK fn_800F4E64(s32);
    fn_800F4E64(arg0 + 0xC4);
}

void fn_800F5FC0(s32 arg0) {
    M2C_UNK fn_800F4EA4(s32);
    fn_800F4EA4(arg0 + 0xC4);
}

void fn_800F5FC8(s32 arg0) {
    M2C_UNK fn_800F4EE8(s32);
    fn_800F4EE8(arg0 + 0xC4);
}

f32 fn_800F6058(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x108);
}

void fn_800F6824(s32 arg0) {
    M2C_UNK fn_80138170(s32);
    fn_80138170(arg0 + 0xD0);
}

s32 fn_800F682C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xD8);
}

void fn_800F6878(s32 arg0) {
    M2C_UNK fn_80136F94(s32);
    fn_80136F94(arg0 + 0x18);
}

void fn_800F6880(s32 arg0) {
    M2C_UNK fn_80138490(s32);
    fn_80138490(arg0 + 0xD0);
}

void fn_800F6A10(void) {
    M2C_UNK fn_800F70E4();
    fn_800F70E4();
}

void fn_800F6A14(void) {
    M2C_UNK fn_800F6248();
    fn_800F6248();
}

