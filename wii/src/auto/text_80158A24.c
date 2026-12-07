/* Functions from 0x80158A24 to 0x801594FC, found by decomp-toolkit. */
#include "common.h"

struct Unk_80158BAC {
    char pad_00[0x10]; /* off 0x0 */
    s32 unk10;         /* off 0x10 */
    char pad_14[0x8];  /* off 0x14 */
    s32 unk1C;         /* off 0x1C */
};

void fn_80158BAC(struct Unk_80158BAC *arg0, s32 arg1, s32 arg2) {
    arg0->unk10 = arg1;
    arg0->unk1C = arg2;
}

u8 fn_801593A0(void) {
    extern u8 lbl_8065FEE0;
    return lbl_8065FEE0;
}

struct Unk_801594CC {
    char pad_00[0x24]; /* off 0x0 */
    s32 unk24;         /* off 0x24 */
    f32 unk28;         /* off 0x28 */
};

void fn_801594CC(struct Unk_801594CC *arg0, s32 arg1, f32 farg0) {
    arg0->unk28 = farg0;
    arg0->unk24 = arg1;
}

