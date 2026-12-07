/* Functions from 0x800B8F5C to 0x800BB6B4, found by decomp-toolkit. */
#include "common.h"

void fn_800B8F9C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xA4) = arg1;
}

void fn_800B8FA4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xA8) = arg1;
}

s32 fn_800B9018(void) {
    extern s32 lbl_8065F7E8;
    return lbl_8065F7E8;
}

void fn_800B981C(s16 arg0) {
    M2C_UNK fn_800B653C(s16);
    fn_800B653C(arg0);
}

void fn_800B9878(s16 arg0) {
    M2C_UNK fn_800B62E4(s16);
    fn_800B62E4(arg0);
}

void fn_800B98E8(void) {
    M2C_UNK fn_800B8630();
    fn_800B8630();
}

void fn_800B98EC(void) {
    M2C_UNK fn_800B8808();
    fn_800B8808();
}

void fn_800B98F0(void) {
    M2C_UNK fn_800B88B0();
    fn_800B88B0();
}

void fn_800B98F4(void) {
    M2C_UNK fn_800B899C();
    fn_800B899C();
}

void fn_800BAA90(s8 arg0) {
    extern s8 lbl_8065F7E0;
    lbl_8065F7E0 = arg0;
}

void fn_800BAA98(void) {

}

s32 fn_800BAA9C(void) {
    return 0;
}

void fn_800BB370(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x13F) = arg1;
}

u8 fn_800BB378(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x13E);
}

struct Unk_800BB450 {
    char pad_00[0x134]; /* off 0x0 */
    s32 unk134;         /* off 0x134 */
    s32 unk138;         /* off 0x138 */
};

void fn_800BB450(void *arg0, s32 arg1, s32 arg2) {
    struct Unk_800BB450 *self = (struct Unk_800BB450 *)arg0;
    self->unk134 = arg1;
    self->unk138 = arg2;
}

