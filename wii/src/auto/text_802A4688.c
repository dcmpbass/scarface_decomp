/* Functions from 0x802A4688 to 0x802A57A0, found by decomp-toolkit. */
#include "common.h"

void fn_802A4688(s32 arg0) {
    M2C_UNK fn_802A3EF8(s32);
    fn_802A3EF8(arg0 - 0x40);
}

void fn_802A4690(s32 arg0) {
    M2C_UNK fn_802A3DD4(s32);
    fn_802A3DD4(arg0 - 0x40);
}

void fn_802A4D20(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x50) = 0;
}

void fn_802A4E40(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xC) = arg1;
}
