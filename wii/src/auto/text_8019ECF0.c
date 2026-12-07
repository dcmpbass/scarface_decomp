/* Functions from 0x8019ECF0 to 0x801AC61C, found by decomp-toolkit. */
#include "common.h"

void fn_8019EF98(void) {

}

void fn_8019EF9C(void) {

}

void fn_8019F1A4(void) {

}

void fn_8019F240(void) {
    M2C_UNK fn_8019F244();
    fn_8019F244();
}

s32 fn_8019F8FC(void) {
    return 1;
}

s32 fn_8019F910(void) {
    return 1;
}

s32 fn_8019F924(void) {
    return 1;
}

void fn_8019F92C(s32 arg0) {
    M2C_UNK fn_8019F4C0(s32);
    fn_8019F4C0(arg0 - 0x54);
}

void fn_801A05F0(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x63) = arg1;
}

s32 fn_801A108C(void) {
    return 0;
}

void fn_801A11AC(void) {

}

void fn_801A11B0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
}

s32 fn_801A1788(void) {
    return 0;
}

s32 fn_801A1C3C(void) {
    return -0x2710;
}

void fn_801A1F34(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x30) = farg0;
}

void fn_801A1F3C(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x34) = farg0;
}

void fn_801A1F44(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x38) = farg0;
}

struct Unk_801A1F4C {
    char pad_00[0x3C]; /* off 0x0 */
    f32 unk3C;         /* off 0x3C */
    f32 unk40;         /* off 0x40 */
};

void fn_801A1F4C(struct Unk_801A1F4C *arg0, f32 farg0) {
    arg0->unk3C = farg0;
    arg0->unk40 = farg0;
}

void fn_801A1F58(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x40) = farg0;
}

void fn_801A1F60(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x44) = farg0;
}

void fn_801A1F68(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x48) = arg1;
}

void fn_801A1F70(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x4C) = arg1;
}

void fn_801A1F78(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x50) = arg1;
}

void fn_801A1FD4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
}

void fn_801A1FE0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x54) = 2;
}

s32 fn_801A25B0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x5C) + 0x3C;
}

s32 fn_801A3034(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x84);
}

void fn_801A3064(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x8C) = arg1;
}

void fn_801A306C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
}

s32 fn_801A31FC(s32 arg0) {
    return arg0 + 0x74;
}

void fn_801A399C(void) {

}

void fn_801A39CC(void) {

}

void fn_801A4468(void) {

}

void fn_801A4ACC(s32 arg0) {
    M2C_UNK fn_80075AB8(s32);
    fn_80075AB8(arg0 + 4);
}

void fn_801A4AD4(s32 arg0) {
    M2C_UNK fn_80075AC8(s32);
    fn_80075AC8(arg0 + 4);
}

struct Unk_801A7394 {
    char pad_00[0x14]; /* off 0x0 */
    short unk14;       /* off 0x14 */
    short unk16;       /* off 0x16 */
};

void fn_801A7394(void *arg0) {
    struct Unk_801A7394 *obj = (struct Unk_801A7394 *)arg0;

    obj->unk16 = obj->unk14;
}

void fn_801A7864(void) {

}

s32 fn_801A7868(void) {
    return 0;
}

void fn_801A7870(void) {

}

s32 fn_801A7874(void) {
    return 1;
}

void fn_801A787C(void) {

}

s32 fn_801A7880(void) {
    return 1;
}

void fn_801A7888(void) {

}

s32 fn_801A788C(void) {
    return 1;
}

void fn_801A7A74(s32 arg0) {
    M2C_UNK fn_8010EC4C(s32);
    fn_8010EC4C(arg0 + 0x20);
}

struct Unk_801A8030 {
    char pad_00[0x5CE]; /* off 0x0 */
    s8 unk5CE;          /* off 0x5CE */
};

void fn_801A8030(void *arg0) {
    struct Unk_801A8030 *self = (struct Unk_801A8030 *)arg0;
    void fn_801A7EA4();
    self->unk5CE = 0;
    fn_801A7EA4();
}

u8 fn_801AA80C(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x5C7);
}

void fn_801AA814(void) {
    M2C_UNK fn_801AA818();
    fn_801AA818();
}

void fn_801AA84C(void) {
    M2C_UNK fn_801AA850();
    fn_801AA850();
}

void fn_801AAE30(void) {

}

void fn_801AAE34(void) {

}

s32 fn_801AAF68(void) {
    return 1;
}

void fn_801AB2C8(void) {

}

void fn_801AB2CC(void) {

}

void fn_801AB3D8(void) {

}

s32 fn_801AB530(void) {
    return 1;
}

s32 fn_801AB698(void) {
    return 1;
}

void fn_801AB7F4(void) {

}

s32 fn_801AB9C4(void) {
    return 0;
}

