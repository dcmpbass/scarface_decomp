/* Functions from 0x80296A28 to 0x80296C78, found by decomp-toolkit. */
#include "common.h"

s32 fn_80296BD0(void *arg0) {
    return ((u8) M2C_FIELD(arg0, u8 *, 0x60) >> 4U) & 1;
}
