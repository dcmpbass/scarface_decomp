/* Functions from 0x803E4400 to 0x803FE12C, found by decomp-toolkit. */
#include "common.h"

s32 fn_803EA018(void) {
    return 1;
}

s32 fn_803EA020(void) {
    return 1;
}

void fn_803EAA34(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x50) = arg1;
}

void fn_803EAA3C(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x54) = farg0;
}

u8 fn_803EAA44(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x50);
}

f32 fn_803EAA4C(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x54);
}

f32 fn_803EAA54(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x58);
}

void fn_803EAA5C(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x58) = farg0;
}

s32 fn_803EB1D0(void) {
    return 1;
}

s32 fn_803EB1D8(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x38);
}

void fn_803EB448(void) {

}

s32 fn_803EB62C(void) {
    return 1;
}

void fn_803EB78C(s32 arg0) {
    M2C_UNK fn_803B38E4(s32);
    fn_803B38E4(arg0 + 0x50);
}

s32 fn_803EB864(void) {
    return 1;
}

void fn_803EB8AC(void) {

}

s32 fn_803EBACC(void) {
    return 0x81;
}

s32 fn_803EC14C(void) {
    return 1;
}

s32 fn_803EC7DC(void) {
    return 0x40;
}

s32 fn_803EC7E4(void) {
    return 1;
}

struct Unk_803ED670_1 {
    char pad_00[0x50]; /* off 0x0 */
    s32 field_50;      /* off 0x50 */
};

void fn_803ED670(void *arg0) {
    struct Unk_803ED670_1 *obj = (struct Unk_803ED670_1 *)arg0;
    void fn_803EF984(s32);
    fn_803EF984(obj->field_50);
}

s32 fn_803ED678(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x4C);
}

void fn_803EEB78(void) {

}

void fn_803EEB7C(void) {

}

void fn_803EEB80(void) {

}

void fn_803EEB84(void) {

}

void fn_803FC4C0(void) {

}

void fn_803FC4C4(void) {

}

void fn_803FC4C8(void) {

}

s32 fn_803FCE84(s32 arg0) {
    return arg0 + 0xC;
}

s32 fn_803FCF6C(s32 arg0) {
    return arg0 + 0xCC;
}

s32 fn_803FD024(void) {
    return 0;
}

void fn_803FD02C(void) {

}

void fn_803FD030(void) {

}

s32 fn_803FD388(void) {
    return 4;
}

void fn_803FDC54(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x208) = arg1;
}

u8 fn_803FDC5C(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x208);
}

void fn_803FE0D8(void) {

}

void fn_803FE0DC(void) {

}

void fn_803FE0E0(void) {

}

void fn_803FE0E4(void) {

}

void fn_803FE0F0(void) {

}

void fn_803FE0F4(void) {

}

s32 fn_803FE0F8(void) {
    return 0;
}

s32 fn_803FE100(void) {
    return 0;
}

void fn_803FE108(void) {

}

void fn_803FE10C(void) {

}

void fn_803FE110(void) {

}

s32 fn_803FE114(void) {
    return 0;
}

void fn_803FE11C(void) {

}

f32 fn_803FE120(void) {
    extern f32 lbl_80667204;
    return lbl_80667204;
}

void fn_803FE128(void) {

}

