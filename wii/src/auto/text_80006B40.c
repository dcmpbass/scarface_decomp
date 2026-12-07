/* Functions from 0x80006B40 to 0x8000BED8, found by decomp-toolkit. */
#include "common.h"

s32 fn_80007D54(void) {
    return 0;
}

struct Unk_80007FF0 {
    char pad_00[0x44]; /* off 0x0 */
    s32 *unk44;        /* off 0x44 */
};

s32 fn_80007FF0(struct Unk_80007FF0 *arg0) {
    return *arg0->unk44;
}

s32 fn_8000811C(void) {
    return 0;
}

void fn_800085E4(s32 *arg0) {
    *arg0 = 0;
}

void fn_80008698(s32 *arg0) {
    *arg0 = 0;
}

u8 fn_800086C8(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 4);
}

struct Unk_80008708 {
    char pad_00[0x4]; /* off 0x0 */
    s8 unk4;          /* off 0x4 */
};

void fn_80008708(struct Unk_80008708 *arg0) {
    arg0->unk4 = 0;
}

s32 fn_80008B4C(void) {
    return 0;
}

f32 fn_80008EA0(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x1C4);
}

s32 fn_80008EA8(s32 arg0) {
    return arg0 + 0x28;
}

s32 fn_800091A8(void) {
    return 1;
}

s32 fn_800091B0(void) {
    return 1;
}

s32 fn_800091B8(void) {
    return 0;
}

s32 fn_800091C0(void) {
    return 0;
}

void fn_800091C8(void) {

}

s32 fn_80009210(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 4);
}

f32 fn_800098A0(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x38);
}

f32 fn_800098A8(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x34);
}

u8 fn_80009AA8(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x28);
}

s32 fn_8000A054(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x20);
}

f32 fn_8000BCC4(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0xC);
}

f32 fn_8000BEB0(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x10);
}

void fn_8000BEB8(s32 arg0) {
    M2C_UNK fn_80431F9C(s32);
    fn_80431F9C(arg0 + 8);
}

s32 fn_8000BEC0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 4);
}

s32 fn_8000BEC8(void) {
    return 1;
}

s32 fn_8000BED0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

