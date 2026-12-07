/* Functions from 0x802069D4 to 0x8020841C, found by decomp-toolkit. */
#include "common.h"

void fn_80206BDC(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x30) = arg1;
}

u8 fn_80206BE4(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x31);
}

u8 fn_80206DD8(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 9);
}

