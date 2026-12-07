/* Functions from 0x80421EA0 to 0x80424A10, found by decomp-toolkit. */
#include "common.h"

void fn_8042215C(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x48) = arg1;
}

void fn_804221D0(void) {

}

void fn_804221D4(f32 farg0) {
    extern f32 lbl_8065E848;
    lbl_8065E848 = farg0;
}

