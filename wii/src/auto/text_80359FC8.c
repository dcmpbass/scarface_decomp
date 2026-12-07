/* Functions from 0x80359FC8 to 0x8035A9AC, found by decomp-toolkit. */
#include "common.h"

void fn_80359FE4(s32 arg0) {
    extern s32 lbl_80661468;
    lbl_80661468 = arg0;
}

void fn_80359FEC(void) {
    M2C_UNK fn_80359FF0();
    fn_80359FF0();
}

s32 fn_8035A4BC(s32 arg0) {
    return arg0 + 0x20;
}

void fn_8035A538(s32 arg0) {
    M2C_UNK fn_8035FD2C(s32);
    fn_8035FD2C(arg0 + 0xC);
}

s32 fn_8035A540(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x24);
}

s32 fn_8035A9A4(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x18);
}

