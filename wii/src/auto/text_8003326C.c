/* Functions from 0x8003326C to 0x80034EA0, found by decomp-toolkit. */
#include "common.h"

s32 fn_800334A4(s32 arg0, s32 arg1) {
    return arg0 + (arg1 * 0x4C);
}

s32 fn_80033C54(s32 *arg0) {
    return *arg0;
}

void fn_80033C5C(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
}

s32 fn_80033C64(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 4);
}

void fn_80033C6C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4) = arg1;
}

s32 fn_80033DA4(s32 arg0) {
    return arg0 + 8;
}

u8 fn_80033EA0(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x48);
}

