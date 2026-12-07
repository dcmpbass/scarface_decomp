/* Functions from 0x80029024 to 0x8002A4E4, found by decomp-toolkit. */
#include "common.h"

void fn_800292D8(void) {
    M2C_UNK fn_80381D88(M2C_UNK *, M2C_UNK *);
    extern M2C_UNK lbl_8065F248;
    extern M2C_UNK lbl_8065F24C;
    fn_80381D88(&lbl_8065F248, &lbl_8065F24C);
}

s32 fn_800293A8(void) {
    return 0xFF4000C8;
}

f32 fn_800293B4(void) {
    extern f32 lbl_806625E8;
    return lbl_806625E8;
}

s32 fn_800293D0(void) {
    return 6;
}

s32 fn_800293D8(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x1C);
}

s32 fn_800293E0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
    return 1;
}

void fn_800293EC(s32 arg0) {
    M2C_UNK fn_8035FD2C(s32);
    fn_8035FD2C(arg0 + 0x20);
}

s32 fn_80029754(void) {
    return 0xFF4000C8;
}

f32 fn_80029760(void) {
    extern f32 lbl_806625EC;
    return lbl_806625EC;
}

s32 fn_80029778(void) {
    return 1;
}

s32 fn_80029780(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x1C);
}

s32 fn_80029788(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
    return 1;
}

void fn_80029794(s32 arg0) {
    M2C_UNK fn_8035FD2C(s32);
    fn_8035FD2C(arg0 + 0x20);
}

s32 fn_80029AF8(s32 arg0) {
    return arg0 + 0x21;
}

f32 fn_80029B28(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x1C);
}

s32 fn_80029B30(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x1C) = farg0;
    return 1;
}

u8 fn_80029B3C(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x20);
}

s32 fn_80029B44(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x20) = arg1;
    return 1;
}

u8 fn_8002A4A0(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x14);
}

s32 fn_8002A4A8(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x14) = arg1;
    return 1;
}

f32 fn_8002A4B4(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x18);
}

s32 fn_8002A4BC(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x18) = farg0;
    return 1;
}

u8 fn_8002A4C8(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x1C);
}

s32 fn_8002A4D0(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x1C) = arg1;
    return 1;
}

void fn_8002A4DC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x20) = arg1;
}

