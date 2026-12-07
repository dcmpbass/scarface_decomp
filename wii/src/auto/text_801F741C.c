/* Functions from 0x801F741C to 0x801F9224, found by decomp-toolkit. */
#include "common.h"

void fn_801F8594(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0xB8) = 1;
}

void fn_801F871C(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0xBB) = arg1;
}

u8 fn_801F921C(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0xBB);
}

