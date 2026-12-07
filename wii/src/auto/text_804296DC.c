/* Functions from 0x804296DC to 0x80432310, found by decomp-toolkit. */
#include "common.h"

void fn_804299A4(s32 arg0) {
    extern s32 lbl_80661898;
    lbl_80661898 = arg0;
}

s32 fn_804299F0(void) {
    extern s32 lbl_80661894;
    return lbl_80661894;
}

struct Unk_80429C10 {
    char pad_00[0x18]; /* off 0x0 */
    s32 field_18;      /* off 0x18 */
};

void fn_80429C10(void *arg0) {
    struct Unk_80429C10 *obj = (struct Unk_80429C10 *)arg0;
    void fn_8042AD5C(s32);
    fn_8042AD5C(obj->field_18);
}

void fn_80429C18(s32 arg0) {
    M2C_UNK fn_80429C20(s32);
    fn_80429C20(arg0 + 0xC);
}

void fn_80429C90(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
}

void fn_8042ACD8(void) {

}

s32 fn_8042CB64(void) {
    return 8;
}

s32 fn_8042CBB0(void) {
    return 1;
}

s32 fn_80430124(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x14);
}

void fn_804302B8(void) {

}

void fn_804303FC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 8) = arg1;
}

s32 fn_80430404(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

s32 fn_80430420(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 4);
}

s32 fn_804305D0(s32 arg0) {
    return arg0 + 0xC;
}

s32 fn_80430630(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xEC);
}

s32 fn_80430D48(void) {
    return 1;
}

void fn_80431D58(void) {

}

s32 fn_80431D5C(void) {
    return 0;
}

void fn_80431D70(s32 arg0) {
    M2C_UNK fn_803ACB80(s32);
    fn_803ACB80(arg0 + 0xC);
}

void fn_80431D78(s32 arg0) {
    M2C_UNK fn_803ACC84(s32);
    fn_803ACC84(arg0 + 0xC);
}

s32 fn_80431EF4(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xC);
}

void fn_80431EFC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xC) = arg1;
}

void fn_80431F04(s32 *arg0) {
    *arg0 = 0;
}

void fn_80431F48(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
}

void fn_80431F50(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1;
}

void fn_80431FE0(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
}

void fn_80431FE8(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1;
}

s32 fn_8043213C(void) {
    return 0;
}

void fn_80432144(void) {

}

void fn_80432148(void) {
    M2C_UNK fn_80432028();
    fn_80432028();
}

