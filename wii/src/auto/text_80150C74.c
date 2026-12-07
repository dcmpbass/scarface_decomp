/* Functions from 0x80150C74 to 0x80154A94, found by decomp-toolkit. */
#include "common.h"

struct Unk_80150CD4 {
    s32 unk00; /* off 0x0 */
    s32 unk04; /* off 0x4 */
};

void fn_80150CD4(struct Unk_80150CD4 *arg0, s32 arg1, s32 arg2) {
    arg0->unk00 = arg1;
    arg0->unk04 = arg2;
}

s32 fn_80150CE0(void) {
    extern s32 lbl_8065D83C;
    return lbl_8065D83C;
}

void fn_801510E4(void) {
    M2C_UNK fn_80151110();
    fn_80151110();
}

void fn_8015237C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x5C) = 3;
}

void fn_801523D0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x5C) = 2;
}

s16 fn_801523F0(void *arg0) {
    return M2C_FIELD(arg0, s16 *, 0x60);
}

void fn_80152464(void) {
    extern s8 lbl_8065FEED;
    lbl_8065FEED = 1;
}

void fn_801524DC(void) {
    extern s8 lbl_8065FEEF;
    lbl_8065FEEF = 1;
}

void fn_80152524(void) {
    extern s8 lbl_8065FEF4;
    lbl_8065FEF4 = 1;
}

void fn_80152530(void) {
    extern s8 lbl_8065FEF5;
    lbl_8065FEF5 = 1;
}

void fn_8015253C(void) {
    extern s8 lbl_8065FEF6;
    lbl_8065FEF6 = 1;
}

void fn_80152C64(void) {
    M2C_UNK fn_801522F4(s32);
    extern s32 lbl_8065FEFC;
    fn_801522F4(lbl_8065FEFC);
}

void fn_80152D04(void) {
    M2C_UNK fn_80152D84();
    fn_80152D84();
}

void fn_80152D08(void *arg0) {
    M2C_FIELD(arg0, s32 *, 8) = 2;
}

void fn_80152D14(void *arg0) {
    M2C_FIELD(arg0, s32 *, 8) = 3;
}

void fn_80152D20(void *arg0) {
    M2C_FIELD(arg0, s32 *, 8) = 4;
}

void fn_80152D2C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 8) = 5;
}

void fn_80152D38(void *arg0) {
    M2C_FIELD(arg0, s32 *, 8) = 6;
}

void fn_80152D44(void *arg0) {
    M2C_FIELD(arg0, s32 *, 8) = 7;
}

void fn_80152D64(void) {

}

void fn_80152D68(void *arg0) {
    M2C_FIELD(arg0, s32 *, 8) = 0xA;
}

void fn_80153578(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xC) = arg1;
}

void fn_80153BD0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xC) = arg1;
}

