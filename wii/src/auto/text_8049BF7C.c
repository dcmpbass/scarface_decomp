/* Functions from 0x8049BF7C to 0x8049C648, found by decomp-toolkit. */
#include "common.h"

void fn_8049BFD4(s32 arg0) {
    M2C_UNK fn_8049A6EC(s32);
    fn_8049A6EC(arg0 - 8);
}

struct Unk_8049C628 {
    char pad_00[0x1E0]; /* off 0x0 */
    s32 field_1E0;      /* off 0x1E0 */
};

void fn_8049C628(void *arg0) {
    struct Unk_8049C628 *obj = (struct Unk_8049C628 *)arg0;
    void fn_8049C654(s32);
    fn_8049C654(obj->field_1E0);
}

s32 fn_8049C630(s32 arg0) {
    return arg0 + 0xD8;
}

s32 fn_8049C638(s32 arg0) {
    return arg0 + 0xD8;
}

M2C_UNK *fn_8049C640(void) {
    extern M2C_UNK lbl_806619F0;
    return &lbl_806619F0;
}
