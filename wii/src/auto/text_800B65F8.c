/* Functions from 0x800B65F8 to 0x800B8EC8, found by decomp-toolkit. */
#include "common.h"

s32 fn_800B6BE4(void) {
    extern s32 lbl_8065F7C8;
    return lbl_8065F7C8;
}

void fn_800B6BEC(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x14) = arg1;
}

s32 fn_800B7824(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x14);
}

void fn_800B7924(void) {

}
