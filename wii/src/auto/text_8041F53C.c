/* Functions from 0x8041F53C to 0x8042023C, found by decomp-toolkit. */
#include "common.h"

void fn_8041F918(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x24) = farg0;
}

void fn_8041F920(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x30) = arg1;
}

void fn_8041F93C(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x31) = arg1;
}

s32 fn_8041F9B8(void) {
    return 1;
}
