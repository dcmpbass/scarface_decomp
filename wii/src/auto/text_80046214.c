/* Functions from 0x80046214 to 0x80046FDC, found by decomp-toolkit. */
#include "common.h"

s32 fn_8004629C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 4);
}

s32 fn_800462A4(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

f32 fn_800464C8(void **arg0) {
    return M2C_FIELD(*arg0, f32 *, 0x40);
}

void fn_800464D4(void **arg0, f32 farg0) {
    M2C_FIELD(*arg0, f32 *, 0x40) = farg0;
}

s32 fn_80046600(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 4);
}

f32 fn_80046790(void **arg0) {
    return M2C_FIELD(*arg0, f32 *, 0x40);
}

void fn_8004679C(void **arg0, f32 farg0) {
    M2C_FIELD(*arg0, f32 *, 0x40) = farg0;
}

s32 fn_80046810(void **arg0) {
    return M2C_FIELD(*arg0, s32 *, 0x18);
}

void fn_80046D4C(s32 *arg0) {
    *arg0 = 5;
}

