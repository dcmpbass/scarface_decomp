/* Functions from 0x8021C124 to 0x8021F404, found by decomp-toolkit. */
#include "common.h"

void fn_8021D4D0(void *arg0) {
    extern f32 lbl_806650C4;
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) lbl_806650C4;
}

void fn_8021D81C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xA4) = arg1;
}

void fn_8021D824(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xA8) = arg1;
}

void fn_8021DA34(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0xB4) = farg0;
}

