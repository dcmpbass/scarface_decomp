/* Functions from 0x800841A8 to 0x8008D15C, found by decomp-toolkit. */
#include "common.h"

struct Unk_8008439C_2 {
    char pad_00[0x2C]; /* off 0x0 */
    int unk2C;         /* off 0x2C */
};

struct Unk_8008439C {
    char pad_00[0x4];             /* off 0x0 */
    struct Unk_8008439C_2 *unk04; /* off 0x4 */
};

void fn_8008439C(struct Unk_8008439C *arg0, int arg1) {
    arg0->unk04->unk2C = arg1;
}

void fn_800845E8(void) {

}

void fn_80084978(void) {

}

void fn_8008497C(void) {

}

void fn_80085790(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 8) = arg1;
}

void fn_80085798(s32 arg0) {
    extern s32 lbl_8065F614;
    lbl_8065F614 = arg0;
}

s32 fn_8008585C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xC);
}

void fn_80086E74(void) {

}

void fn_80086E78(void) {

}

void fn_80086E7C(void) {

}

void fn_800872BC(void) {

}

void fn_800875D8(void) {

}

void fn_80087760(void) {

}

void fn_80087DEC(void) {

}

f32 fn_80087DF0(void) {
    extern f32 lbl_80662C14;
    return lbl_80662C14;
}

f32 fn_80087DF8(void) {
    extern f32 lbl_80662C10;
    return lbl_80662C10;
}

s32 fn_80087E00(void) {
    return 0;
}

void fn_80088310(void *arg0, s32 *arg1) {
    M2C_FIELD(arg0, s32 *, 0xD8) = (s32) *arg1;
}

s32 fn_8008CE8C(void) {
    return 0x10;
}

s32 fn_8008CE94(void) {
    return 0;
}

f32 fn_8008D154(void) {
    extern f32 lbl_8065F608;
    return lbl_8065F608;
}

