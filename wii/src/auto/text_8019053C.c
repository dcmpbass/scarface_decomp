/* Functions from 0x8019053C to 0x801924FC, found by decomp-toolkit. */
#include "common.h"

s32 fn_801906D0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x10);
}

s32 fn_80190788(s32 *arg0) {
    return *arg0;
}

s32 fn_80190790(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 4);
}

s32 fn_80190798(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x30);
}

s32 fn_801907D4(s32 arg0) {
    return arg0 + 8;
}

s32 fn_801907F0(s32 arg0) {
    return arg0 + 0x30;
}

s32 fn_801907F8(s32 arg0) {
    return arg0 + 0x44;
}

void fn_80190800(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

void fn_80190860(void) {
    M2C_UNK fn_8019080C();
    fn_8019080C();
}
