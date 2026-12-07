/* Functions from 0x804A8D94 to 0x804A91E8, found by decomp-toolkit. */
#include "common.h"

struct Unk_804A91C8 {
    char pad_00[0x5F4]; /* off 0x0 */
    long unk5F4;        /* off 0x5F4 */
};

void fn_804A91C8(struct Unk_804A91C8 *arg0) {
    long fn_804A91F4(long);
    fn_804A91F4(arg0->unk5F4);
}

s32 fn_804A91D0(s32 arg0) {
    return arg0 + 0xD8;
}

s32 fn_804A91D8(s32 arg0) {
    return arg0 + 0xD8;
}

M2C_UNK *fn_804A91E0(void) {
    extern M2C_UNK lbl_80661A18;
    return &lbl_80661A18;
}
