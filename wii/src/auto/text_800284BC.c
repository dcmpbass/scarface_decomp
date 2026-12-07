/* Functions from 0x800284BC to 0x80028858, found by decomp-toolkit. */
#include "common.h"

s32 fn_80028574(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xC);
}

void fn_800287E4(void) {
    M2C_UNK fn_8002868C();
    fn_8002868C();
}

s32 fn_800287E8(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x14);
}

f32 fn_8002883C(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x18);
}

s32 fn_80028844(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x18) = farg0;
    return 1;
}

void fn_80028850(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x20) = arg1;
}

