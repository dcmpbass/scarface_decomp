/* Functions from 0x8025C7BC to 0x80263234, found by decomp-toolkit. */
#include "common.h"

void fn_8025C7BC(s32 arg0) {
    M2C_UNK fn_80258F00(s32);
    fn_80258F00(arg0 - 0x64);
}

void fn_8025C7C4(s32 arg0) {
    M2C_UNK fn_80259E3C(s32);
    fn_80259E3C(arg0 - 0x64);
}

void fn_8025C7CC(s32 arg0) {
    M2C_UNK fn_8025ADA0(s32);
    fn_8025ADA0(arg0 - 0x64);
}

void fn_8025C7D4(s32 arg0) {
    M2C_UNK fn_802588C4(s32);
    fn_802588C4(arg0 - 0x64);
}

f32 fn_8025ED74(void) {
    extern f32 lbl_806654AC;
    return lbl_806654AC;
}

u8 fn_8025F03C(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x14);
}

s32 fn_8025F10C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

s32 fn_8025F114(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x10);
}

struct Unk_8025F52C {
    s32 unk00; /* off 0x0 */
    s32 unk04; /* off 0x4 */
};

void fn_8025F52C(struct Unk_8025F52C *arg0, s32 arg1, s32 arg2) {
    arg0->unk00 = arg1;
    arg0->unk04 = arg2;
}

void fn_802610AC(void) {
    M2C_UNK fn_80250950();
    fn_80250950();
}

s32 fn_80261BE0(void) {
    return 1;
}

void fn_80261BE8(void) {

}

void fn_80261BEC(s32 arg0) {
    M2C_UNK fn_8026141C(s32);
    fn_8026141C(arg0 - 0x64);
}

void fn_802631A8(f32 farg0) {
    extern f32 lbl_8065DEB4;
    lbl_8065DEB4 = farg0;
}

s32 fn_80263228(void) {
    return 1;
}

void fn_80263230(void) {

}

