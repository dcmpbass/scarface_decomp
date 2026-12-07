/* Functions from 0x801B6228 to 0x801B8D50, found by decomp-toolkit. */
#include "common.h"

s32 fn_801B6960(void *arg0) {
    return (s32) M2C_FIELD(arg0, s32 *, 0x74) >> 0x1C;
}

s32 fn_801B6D0C(void *arg0) {
    return ((u32) M2C_FIELD(arg0, u32 *, 0x74) >> 8U) & 0xFFF;
}

void fn_801B8670(void) {

}
