/* Functions from 0x804AACC0 to 0x804AB190, found by decomp-toolkit. */
#include "common.h"

struct Unk_804AB170 {
    char pad_00[0x1AC]; /* off 0x0 */
    long unk1AC;        /* off 0x1AC */
};

void fn_804AB170(struct Unk_804AB170 *arg0) {
    long fn_804AB19C(long);
    fn_804AB19C(arg0->unk1AC);
}

s32 fn_804AB178(s32 arg0) {
    return arg0 + 0xD8;
}

s32 fn_804AB180(s32 arg0) {
    return arg0 + 0xD8;
}

M2C_UNK *fn_804AB188(void) {
    extern M2C_UNK lbl_80661A30;
    return &lbl_80661A30;
}
