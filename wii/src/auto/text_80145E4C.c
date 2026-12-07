/* Functions from 0x80145E4C to 0x8014E284, found by decomp-toolkit. */
#include "common.h"

s32 fn_801476E8(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x39C);
}

void fn_801476F0(void) {

}

void fn_801476F4(void) {

}

s32 fn_8014798C(void) {
    return 0;
}

void fn_80147994(void) {

}

void fn_80147FB0(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x29) = arg1;
}

void fn_80148674(s32 arg0) {
    M2C_UNK fn_8010FDA0(s32);
    fn_8010FDA0(arg0 + 0x8C);
}

void fn_8014867C(s32 arg0) {
    M2C_UNK fn_8010FCC0(s32);
    fn_8010FCC0(arg0 + 0x8C);
}

u8 fn_801486C4(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x9D);
}

f32 fn_80149DD8(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0xB4);
}

void fn_8014A67C(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x1C4) = farg0;
}

void fn_8014A760(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0xB4) = farg0;
}

f32 fn_8014B0D8(void) {
    extern f32 lbl_80663C90;
    return lbl_80663C90;
}

u8 fn_8014B0E0(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x455);
}

s32 fn_8014B80C(void *arg0) {
    return ((u8) M2C_FIELD(arg0, u8 *, 0xE5) >> 4U) & 1;
}

s32 fn_8014D70C(void) {
    return 1;
}

struct Unk_8014DE6C {
    char pad_00[0x3C]; /* off 0x0 */
    s32 unk3C;         /* off 0x3C */
    char pad_40[0x4];  /* off 0x40 */
    s32 unk44;         /* off 0x44 */
};

void fn_8014DE6C(struct Unk_8014DE6C *arg0, s32 arg1, s32 arg2) {
    arg0->unk3C = arg1;
    arg0->unk44 = arg2;
}

s32 fn_8014E1A0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x3C4);
}

