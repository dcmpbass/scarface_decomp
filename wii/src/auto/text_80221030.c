/* Functions from 0x80221030 to 0x80221F74, found by decomp-toolkit. */
#include "common.h"

void fn_8022175C(void *arg0) {
    M2C_UNK fn_802212EC();
    M2C_FIELD(arg0, s8 *, 0xE1) = 1;
    fn_802212EC();
}

s32 fn_80221DF8(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x64);
}
