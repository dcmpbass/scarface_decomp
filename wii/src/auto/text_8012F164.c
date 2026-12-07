/* Functions from 0x8012F164 to 0x80144758, found by decomp-toolkit. */
#include "common.h"

void fn_8012F1CC(void) {

}

void fn_8012F1D0(void) {

}

void fn_8012F1D4(void) {

}

void fn_8012F534(void) {

}

void fn_8012F5B8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4) = arg1;
}

void fn_8012FD40(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4) = arg1;
}

void fn_8013335C(void) {

}

void fn_801338D0(void) {

}

void fn_801338D4(s32 arg0) {
    M2C_UNK fn_80133378(s32);
    fn_80133378(arg0 + 4);
}

void fn_80133AC8(void) {

}

f32 fn_80133EC4(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x28);
}

void fn_80134148(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x30) = farg0;
}

void fn_8013450C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x38) = arg1;
}

void fn_801347A0(void) {

}

void fn_80134884(void) {

}

void fn_80134888(void) {
    M2C_UNK fn_80134A70();
    fn_80134A70();
}

f32 fn_80134FBC(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x10);
}

s32 fn_80135330(void *arg0) {
    return ((u8) M2C_FIELD(arg0, u8 *, 0x98) >> 6U) & 1;
}

void fn_80135354(s32 arg0) {
    M2C_UNK fn_801372D0(s32, M2C_UNK);
    fn_801372D0(arg0 + 0x10, 0);
}

void fn_801353BC(s32 arg0) {
    M2C_UNK fn_801372D0(s32, M2C_UNK);
    fn_801372D0(arg0 + 0x10, 0);
}

s32 fn_80135A14(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xC);
}

void fn_801369A4(void) {
    M2C_UNK fn_801369A8();
    fn_801369A8();
}

void fn_80136B3C(void) {

}

void fn_80136B40(void) {

}

void fn_80136B44(s32 arg0) {
    M2C_UNK fn_801354DC(s32);
    fn_801354DC(arg0 - 4);
}

void fn_80136B4C(s32 arg0) {
    M2C_UNK fn_80136B2C(s32);
    fn_80136B2C(arg0 - 4);
}

void fn_80136B54(s32 arg0) {
    M2C_UNK fn_80136B08(s32);
    fn_80136B08(arg0 - 4);
}

void fn_80136D68(void) {

}

void fn_80137624(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
}

struct Unk_80137B5C {
    char pad_00[0x14]; /* off 0x0 */
    s32 unk14;         /* off 0x14 */
};

void fn_80137B5C(void *arg0, s32 arg1) {
    struct Unk_80137B5C *self = (struct Unk_80137B5C *)arg0;
    void fn_80137B64(void);
    self->unk14 = arg1;
    fn_80137B64();
}

void fn_80137E40(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
}

u8 fn_80138490(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0xC);
}

u8 fn_80138AE0(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0xD);
}

void fn_80138F6C(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
}

void fn_8013933C(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
}

void fn_80139A98(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x80) = arg1;
}

void fn_8013B094(s32 arg0) {
    M2C_UNK fn_80139040(s32);
    fn_80139040(arg0 + 8);
}

void fn_8013C59C(s32 *arg0) {
    *arg0 = 0;
}

void fn_8013C884(void *arg0) {
    extern f32 lbl_80663AA8;
    M2C_FIELD(arg0, f32 *, 8) = (f32) lbl_80663AA8;
}

void fn_8013CF60(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xC) = arg1;
}

void fn_8013CF68(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x28) = farg0;
}

s32 fn_8013D27C(void *arg0) {
    return ((u8) M2C_FIELD(arg0, u8 *, 0x8B) >> 6U) & 1;
}

s32 fn_8013EDD0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 4);
}

s32 fn_8014001C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 4) + 0x44;
}

f32 fn_80140110(void) {
    extern f32 lbl_80663B0C;
    return lbl_80663B0C;
}

s32 fn_801408F8(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

f32 fn_80140900(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x14);
}

void fn_80141A1C(void) {

}

void fn_80142AF8(void) {

}

void fn_80142C6C(void) {

}

void fn_801432A0(void) {

}

void fn_80143AC4(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x28) = arg1;
}

s32 fn_801440FC(void) {
    extern s32 lbl_8065FDA8;
    return lbl_8065FDA8;
}

s32 fn_8014422C(s32 arg0) {
    return arg0 + 0x10;
}

s32 fn_80144234(s32 arg0) {
    return arg0 + 0x20;
}

