/* Functions from 0x802A7CF8 to 0x802A8D58, found by decomp-toolkit. */
#include "common.h"

s32 fn_802A7DB4(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x44);
}

void fn_802A7DBC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x44) = arg1;
}

void fn_802A8988(void) {
    M2C_UNK fn_802A7514(s32);
    extern s32 lbl_80660E70;
    fn_802A7514(lbl_80660E70);
}
