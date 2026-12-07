/* Functions from 0x802D16E0 to 0x802D3C68, found by decomp-toolkit. */
#include "common.h"

void fn_802D184C(void) {

}

void fn_802D1850(void) {

}

void fn_802D1854(void) {

}

s32 fn_802D1858(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x40);
}

f32 fn_802D18C4(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x44);
}

void fn_802D1C64(void) {

}

u8 fn_802D1DF0(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x206);
}

void fn_802D2558(void) {

}

f32 fn_802D255C(void) {
    extern f32 lbl_80665F50;
    return lbl_80665F50;
}

s32 fn_802D2564(void) {
    return 0;
}

void fn_802D2578(void) {

}

void fn_802D257C(s32 arg0) {
    extern s32 lbl_80660FD4;
    lbl_80660FD4 = arg0;
}

struct Unk_802D2EFC {
    char pad_00[0x98]; /* off 0x0 */
    s32 unk98;         /* off 0x98 */
    char pad_9C[0x8];  /* off 0x9C */
    s8 unkA4;          /* off 0xA4 */
};

void fn_802D2EFC(struct Unk_802D2EFC *arg0, s32 arg1, s8 arg2) {
    arg0->unk98 = arg1;
    arg0->unkA4 = arg2;
}

s32 fn_802D2FE4(void *arg0) {
    return ((u8) M2C_FIELD(arg0, u8 *, 0xA5) >> 7U) & 1;
}

