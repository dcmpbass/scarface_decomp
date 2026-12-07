/* Functions from 0x8004FA44 to 0x80052C88, found by decomp-toolkit. */
#include "common.h"

void fn_8004FA44(void) {

}

void fn_8004FA48(void) {

}

void fn_8004FA4C(void) {

}

void fn_8004FA50(void) {

}

s32 fn_8004FC0C(void) {
    extern s32 lbl_8065CFB4;
    return lbl_8065CFB4;
}

void fn_800509CC(s8 arg0) {
    extern s8 lbl_8065CFB0;
    lbl_8065CFB0 = arg0;
}

s32 fn_800509D4(s32 arg0) {
    return arg0 + 0x34;
}

s32 fn_80050DF8(void) {
    return 1;
}

s32 fn_80050E00(void) {
    return 1;
}

void fn_80050E08(void) {

}

void fn_80050E0C(void) {

}

void fn_80050FFC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 8) = arg1;
}

void fn_80051004(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xC) = arg1;
}

void fn_8005100C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
}

void fn_80051738(s32 arg0) {
    M2C_UNK fn_80051740(s32);
    fn_80051740(arg0 + 8);
}

void fn_800522B0(s16 arg0) {
    extern s16 lbl_8065CFC4;
    lbl_8065CFC4 = arg0;
}

void fn_80052314(void) {
    M2C_UNK fn_80051698(M2C_UNK *);
    extern M2C_UNK lbl_8065F410;
    fn_80051698(&lbl_8065F410);
}

struct Unk_80052424 {
    char pad_00[0x11]; /* off 0x0 */
    s8 unk11;          /* off 0x11 */
};

void fn_80052424(struct Unk_80052424 *arg0) {
    void fn_80051848(void);

    arg0->unk11 = 0;
    fn_80051848();
}

s32 fn_80052540(void) {
    extern s32 lbl_8065F418;
    return lbl_8065F418;
}

void fn_80052548(s32 arg0) {
    extern s32 lbl_8065F418;
    lbl_8065F418 = arg0;
}

f32 fn_800529DC(void) {
    extern f32 lbl_80662918;
    return lbl_80662918;
}

f32 fn_800529E4(void) {
    extern f32 lbl_8066291C;
    return lbl_8066291C;
}

f32 fn_800529EC(void) {
    extern f32 lbl_80662918;
    return lbl_80662918;
}

f32 fn_800529F4(void) {
    extern f32 lbl_8066291C;
    return lbl_8066291C;
}

void fn_800529FC(void) {

}

void fn_80052A00(void) {

}

s32 fn_80052A04(void) {
    return 0;
}

f32 fn_80052AA0(void) {
    extern f32 lbl_80662920;
    return lbl_80662920;
}

f32 fn_80052AA8(void) {
    extern f32 lbl_80662924;
    return lbl_80662924;
}

s32 fn_80052AB0(void) {
    return 0xFFFF0000;
}

f32 fn_80052B80(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x14);
}

f32 fn_80052B88(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x18);
}

s32 fn_80052B90(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x14) = farg0;
    return 1;
}

s32 fn_80052B9C(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x18) = farg0;
    return 1;
}

