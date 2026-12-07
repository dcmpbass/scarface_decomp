/* Functions from 0x802E6264 to 0x802EB530, found by decomp-toolkit. */
#include "common.h"

void fn_802E6538(void) {

}

s32 fn_802E70F0(void *arg0) {
    return ((u8) M2C_FIELD(arg0, u8 *, 0x125) >> 1U) & 1;
}

void fn_802E9A28(void) {
    M2C_UNK fn_802E9CA8(f32);
    extern f32 lbl_806660F0;
    fn_802E9CA8(lbl_806660F0);
}

s32 fn_802EAAC4(void *arg0) {
    return ((u8) M2C_FIELD(arg0, u8 *, 0x126) >> 1U) & 1;
}

void fn_802EAF98(f32 farg0) {
    extern f32 lbl_8065E278;
    lbl_8065E278 = farg0;
}

