/* Functions from 0x801FB6C0 to 0x80203678, found by decomp-toolkit. */
#include "common.h"

void fn_801FBEFC(void) {

}

s16 fn_801FF664(void *arg0) {
    return M2C_FIELD(arg0, s16 *, 0x94);
}

void fn_80200AB8(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x455) = arg1;
}

void fn_80201760(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x88) = 1;
}

void fn_8020176C(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x89) = 1;
}

u8 fn_802017A4(void) {
    extern u8 lbl_80660670;
    return lbl_80660670;
}

void fn_80202874(void *arg0, f32 farg0) {
    M2C_UNK fn_80217C4C(s32);
    M2C_FIELD(arg0, f32 *, 0x14) = farg0;
    fn_80217C4C(M2C_FIELD(arg0, s32 *, 0x8C));
}

void fn_802030EC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x8C) = arg1;
}

void fn_80203540(void) {
    M2C_UNK fn_80201CC0();
    fn_80201CC0();
}

u8 fn_80203670(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x8B);
}

