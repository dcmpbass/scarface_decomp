/* Functions from 0x80246148 to 0x8024B57C, found by decomp-toolkit. */
#include "common.h"

struct Unk_8024659C {
    char pad_00[0x2C]; /* off 0x0 */
    float unk2C;       /* off 0x2C */
    float unk30;       /* off 0x30 */
};

void fn_8024659C(struct Unk_8024659C *arg0, float arg1, float arg2) {
    arg0->unk2C = arg1;
    arg0->unk30 = arg2;
}

s32 fn_80246600(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x24);
}

void fn_80247640(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x30) = arg1;
}

struct Unk_80247648 {
    char pad_00[0x1C]; /* off 0x0 */
    int unk1C;         /* off 0x1C */
    char pad_20[0x14]; /* off 0x20 */
    int unk34;         /* off 0x34 */
};

void fn_80247648(struct Unk_80247648 *arg0) {
    arg0->unk34 = arg0->unk1C;
}

u8 fn_802479A8(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x1C);
}

void fn_802479B0(void) {

}

void fn_802479B4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4) = arg1;
}

f32 fn_80247FB4(void) {
    extern f32 lbl_806652C4;
    return lbl_806652C4;
}

s32 fn_80249258(void) {
    return 1;
}

s32 fn_80249260(void) {
    return 1;
}

s32 fn_80249268(void) {
    return 1;
}

void fn_80249270(void) {

}

void fn_80249274(void) {

}

void fn_80249278(void) {

}

s32 fn_8024927C(void) {
    return 0;
}

s32 fn_80249284(void) {
    return 0;
}

void fn_8024928C(s32 arg0) {
    M2C_UNK fn_80248AC0(s32);
    fn_80248AC0(arg0 - 0x64);
}

f32 fn_802493B8(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 4);
}

f32 fn_802494AC(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 8);
}

u8 fn_80249854(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x20);
}

u8 fn_80249DAC(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x28);
}

void fn_80249EE4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xC) = arg1;
}

void fn_80249F70(void) {

}

void fn_80249F74(void) {

}

s32 fn_80249F78(void) {
    return 1;
}

void fn_8024AA64(void *arg0, s16 arg1) {
    M2C_FIELD(arg0, s16 *, 0x44) = arg1;
}

void fn_8024ADF4(void) {
    M2C_UNK fn_8024FC1C();
    fn_8024FC1C();
}

void fn_8024AF3C(void) {

}

void fn_8024AF40(void) {

}

s32 fn_8024AF50(void) {
    return 1;
}

s32 fn_8024AF58(void) {
    return 1;
}

void fn_8024AF60(void) {

}

void fn_8024AF64(void) {

}

void fn_8024AF68(void) {

}

s32 fn_8024AF6C(void) {
    return 0;
}

f32 fn_8024AF74(void) {
    extern f32 lbl_806653D0;
    return lbl_806653D0;
}

void fn_8024AF7C(s32 arg0) {
    M2C_UNK fn_80278F44(s32);
    fn_80278F44(arg0 - 0x64);
}

void fn_8024AF84(s32 arg0) {
    M2C_UNK fn_80278E58(s32);
    fn_80278E58(arg0 - 0x64);
}

void fn_8024AFF4(void) {
    M2C_UNK fn_8024FBBC();
    fn_8024FBBC();
}

s32 fn_8024B550(void) {
    return 1;
}

s32 fn_8024B558(void) {
    return 1;
}

s32 fn_8024B56C(void) {
    return 1;
}

s32 fn_8024B574(void) {
    return 1;
}

