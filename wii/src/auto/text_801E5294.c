/* Functions from 0x801E5294 to 0x801F4D44, found by decomp-toolkit. */
#include "common.h"

void fn_801E5454(void) {

}

s32 fn_801E5458(void) {
    return 0;
}

void fn_801E5460(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x2C) = arg1;
}

s32 fn_801E5468(void) {
    return 0;
}

s32 fn_801E5470(void) {
    return 1;
}

s32 fn_801E54F4(void) {
    return 2;
}

void fn_801E58B4(void) {

}

void fn_801E5984(void) {

}

void fn_801E5988(void) {

}

void fn_801E598C(void) {

}

void fn_801E5990(void) {

}

void fn_801EAC3C(void) {

}

s32 fn_801EACCC(void) {
    return 1;
}

void fn_801EACD4(void) {

}

s32 fn_801EACD8(void) {
    return 1;
}

s32 fn_801EACE0(void) {
    return 0;
}

void fn_801EAF20(f32 farg0) {
    extern f32 lbl_8065DB38;
    lbl_8065DB38 = farg0;
}

u8 fn_801EB1F4(void) {
    extern u8 lbl_80660598;
    return lbl_80660598;
}

void fn_801EB944(void) {
    M2C_UNK fn_801EB8D8();
    fn_801EB8D8();
}

s32 fn_801EB948(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xE0);
}

s32 fn_801EB950(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x34);
}

struct Unk_801EC338 {
    char pad_00[0xEC]; /* off 0x0 */
    s32 unkEC;         /* off 0xEC */
    s32 unkF0;         /* off 0xF0 */
};

void fn_801EC338(struct Unk_801EC338 *arg0, s32 arg1, s32 arg2) {
    arg0->unkEC = arg1;
    arg0->unkF0 = arg2;
}

u8 fn_801EDA7C(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0xFE);
}

s32 fn_801EDACC(void) {
    extern s32 lbl_806605F0;
    return lbl_806605F0;
}

struct Unk_801EE2E4 {
    char pad_00[0x84]; /* off 0x0 */
    void *unk84;       /* off 0x84 */
};

struct Unk_801EE2E4_2 {
    char pad_00[0x10]; /* off 0x0 */
    f32 unk10;         /* off 0x10 */
};

f32 fn_801EE2E4(struct Unk_801EE2E4 *arg0) {
    struct Unk_801EE2E4_2 *obj = (struct Unk_801EE2E4_2 *)arg0->unk84;

    return obj->unk10;
}

s32 fn_801F0870(void) {
    return 1;
}

s32 fn_801F0E5C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x2C0);
}

void fn_801F11EC(void *arg0) {
    extern f32 lbl_80664D00;
    M2C_FIELD(arg0, f32 *, 0x23C) = (f32) lbl_80664D00;
}

struct Unk_801F4108 {
    char pad_00[0x220]; /* off 0x0 */
    f32 unk220;         /* off 0x220 */
    f32 unk224;         /* off 0x224 */
};

void fn_801F4108(struct Unk_801F4108 *arg0, f32 arg1, f32 arg2) {
    arg0->unk220 = arg1;
    arg0->unk224 = arg2;
}

void fn_801F4114(void) {

}

void fn_801F4118(void) {

}

void fn_801F4404(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x231) = 1;
}

void fn_801F4568(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x2D8) = 1;
}

void fn_801F4574(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x2DB) = 1;
}

u8 fn_801F45CC(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x2DC);
}

u8 fn_801F4D18(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x1A);
}

void fn_801F4D20(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x1A) = arg1;
}

f32 fn_801F4D28(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x14);
}

void fn_801F4D30(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x14) = farg0;
}

