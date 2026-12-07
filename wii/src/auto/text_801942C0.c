/* Functions from 0x801942C0 to 0x8019632C, found by decomp-toolkit. */
#include "common.h"

void fn_80194470(s32 arg0) {
    M2C_UNK fn_8010EC4C(s32, M2C_UNK);
    fn_8010EC4C(arg0 + 0x160, 0);
}

struct Unk_80195544 {
    char pad_00[0x8]; /* off 0x0 */
    void *unk8;       /* off 0x8 */
};

void fn_80195544(void *arg0) {
    struct Unk_80195544 *self = (struct Unk_80195544 *)arg0;
    void fn_802188A0(s32);
    fn_802188A0((s32)self->unk8);
}

s32 fn_80195F84(s32 arg0) {
    return arg0 + 0x164;
}

s32 fn_801962E0(s32 *arg0) {
    return *arg0;
}

void fn_801962FC(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
}

void fn_80196304(s32 *arg0) {
    *arg0 = 0;
}

s32 fn_8019631C(void) {
    return 1;
}

s32 fn_80196324(void) {
    return 0;
}
