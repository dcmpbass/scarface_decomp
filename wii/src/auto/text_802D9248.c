/* Functions from 0x802D9248 to 0x802DDFF0, found by decomp-toolkit. */
#include "common.h"

void fn_802DB96C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x98) = arg1;
}

void fn_802DCA18(void) {
    M2C_UNK fn_802DCA1C();
    fn_802DCA1C();
}

s32 fn_802DDA68(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xB0);
}

s32 fn_802DDD08(void) {
    extern s32 lbl_8066100C;
    return lbl_8066100C;
}

s32 fn_802DDE2C(void) {
    return 0x40;
}

