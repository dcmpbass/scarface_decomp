/* Functions from 0x8018C46C to 0x80190514, found by decomp-toolkit. */
#include "common.h"

void fn_8018C46C(s32 arg0) {
    M2C_UNK fn_8017B7FC(s32);
    fn_8017B7FC(arg0 - 0x20);
}

s32 fn_8018C620(void) {
    return 0;
}

void fn_8018E4BC(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x40) = arg1;
}

void fn_8018E7B8(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x49) = 1;
}

void fn_8018E7C4(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x48) = 1;
}

s32 fn_801904F4(s32 arg0) {
    return arg0 + 0x24;
}

