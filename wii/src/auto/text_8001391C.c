/* Functions from 0x8001391C to 0x80019218, found by decomp-toolkit. */
#include "common.h"

s16 fn_80013B8C(void) {
    extern s16 lbl_8065CD8C;
    return lbl_8065CD8C;
}

f32 fn_80013B94(void) {
    extern f32 lbl_8065CD90;
    return lbl_8065CD90;
}

f32 fn_80013B9C(void) {
    extern f32 lbl_8065CD94;
    return lbl_8065CD94;
}

void fn_80013BA4(f32 farg0) {
    extern f32 lbl_8065CD94;
    lbl_8065CD94 = farg0;
}

void fn_80014370(s32 *arg0, s16 arg1) {
    M2C_UNK fn_8000FA08(s32, s16);
    fn_8000FA08(*arg0, arg1);
}

s32 fn_80015674(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x170);
}

void fn_8001567C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x170) = arg1;
}

s32 fn_80015684(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x174);
}

s32 fn_8001568C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x164);
}

void fn_80016338(s32 arg0) {
    M2C_UNK fn_8001AD98(s32);
    fn_8001AD98(arg0 + 0x10C);
}

void fn_80016340(s32 arg0) {
    M2C_UNK fn_80010594(s32);
    fn_80010594(arg0 + 0x16C);
}

s32 fn_80016348(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x16C);
}

f32 fn_80017010(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x1BC);
}

s32 fn_80017018(s32 arg0) {
    return arg0 + 0x1B0;
}

s32 fn_80017020(s32 arg0) {
    return arg0 + 0x1A4;
}

void fn_80017028(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x168) = arg1;
}

s32 fn_80018AD0(void *arg0) {
    return ((u8) M2C_FIELD(arg0, u8 *, 0x22D) >> 1U) & 1;
}

struct Unk_8001904C {
    char pad_00[0x154]; /* off 0x0 */
    s32 unk154;         /* off 0x154 */
    s32 unk158;         /* off 0x158 */
};

void fn_8001904C(struct Unk_8001904C *arg0) {
    arg0->unk154 = arg0->unk158;
}

s32 fn_80019058(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x154);
}

void fn_800190A8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x220) = 0;
}

