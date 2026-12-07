/* Functions from 0x80011720 to 0x80012EB8, found by decomp-toolkit. */
#include "common.h"

u8 fn_800118D8(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x10);
}

void fn_8001204C(void) {

}

s32 fn_80012050(void) {
    return 1;
}

s32 fn_80012870(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x20);
}

void fn_80012EA8(void *arg0) {
    M2C_UNK fn_800130D8(s32);
    fn_800130D8(M2C_FIELD(arg0, s32 *, 0x18));
}

s32 fn_80012EB0(void) {
    return 1;
}

