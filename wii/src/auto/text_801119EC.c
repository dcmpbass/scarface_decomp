/* Functions from 0x801119EC to 0x801212EC, found by decomp-toolkit. */
#include "common.h"

struct Unk_80111D68 {
    char pad_00[0x28]; /* off 0x0 */
    s32 unk28;         /* off 0x28 */
};

void fn_80111D68(struct Unk_80111D68 *arg0, s32 arg1) {
    void fn_80111D94();
    arg0->unk28 = arg1;
    fn_80111D94();
}

void fn_80112078(s32 *arg0) {
    *arg0 = 0;
}

void fn_80112220(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4) = arg1;
}

u8 fn_801124D0(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x7C);
}

struct Unk_80113FC0_2 {
    char pad_00[0x20]; /* off 0x0 */
    s32 unk20;         /* off 0x20 */
};

struct Unk_80113FC0 {
    char pad_00[0x4];             /* off 0x0 */
    struct Unk_80113FC0_2 *unk04; /* off 0x4 */
};

s32 fn_80113FC0(struct Unk_80113FC0 *arg0) {
    return arg0->unk04->unk20;
}

void fn_801142CC(void) {

}

void fn_801142D0(void) {

}

void fn_801142D4(void) {

}

s32 fn_801142EC(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

s32 fn_801142F4(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xC);
}

void fn_801144CC(void) {

}

void fn_801144D0(void) {

}

s32 fn_80114E9C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xC);
}

s32 fn_801152DC(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x28);
}

s32 fn_801156C4(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xC);
}

void fn_80116334(f32 *arg0) {
    extern f32 lbl_806635D0;
    *arg0 = lbl_806635D0;
}

void fn_8011728C(void) {

}

f32 fn_801174A8(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x5C);
}

f32 fn_801174B0(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x60);
}

void fn_801182F0(void) {

}

void fn_80118490(s32 *arg0) {
    *arg0 = 0;
}

void fn_80118944(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4) = arg1;
}

void fn_80118A50(s32 arg0) {
    M2C_UNK fn_80138F74(s32);
    fn_80138F74(arg0 + 0xB4);
}

u8 fn_8011B518(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x24);
}

s32 fn_8011B520(void) {
    return 0;
}

void fn_8011B5BC(void *arg0) {
    extern f32 lbl_806636C8;
    M2C_FIELD(arg0, f32 *, 4) = (f32) lbl_806636C8;
}

void fn_8011B5C8(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 4) = farg0;
}

f32 fn_8011B620(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 4);
}

void fn_8011C9F4(void) {

}

void fn_8011CA28(void) {
    M2C_UNK fn_8011C8C0();
    fn_8011C8C0();
}

void fn_8011CA68(s32 arg0) {
    M2C_UNK fn_8011C8C0(s32);
    fn_8011C8C0(arg0 + 4);
}

void fn_8011CBB4(s32 *arg0) {
    *arg0 = 0;
}

void fn_8011CC7C(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
}

void fn_8011CC84(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0xC) = arg1;
}

void fn_8011CEBC(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
}

void fn_8011D45C(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
}

void fn_8011D5F8(void *arg0) {
    M2C_FIELD(arg0, s8 *, 4) = 0;
}

struct Unk_8011D638 {
    s32 unk00; /* off 0x0 */
    s8 unk04;  /* off 0x4 */
};

void fn_8011D638(struct Unk_8011D638 *arg0, s32 arg1, s8 arg2) {
    arg0->unk00 = arg1;
    arg0->unk04 = arg2;
}

void fn_8011DA4C(s32 arg0) {
    M2C_UNK fn_8010EC4C(s32);
    fn_8010EC4C(arg0 + 4);
}

s32 fn_8011DAF8(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

s32 fn_8011DBAC(s32 arg0) {
    return arg0 + 0x1C;
}

void fn_8011DBB4(void) {

}

void fn_8011DE4C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4) = arg1;
}

void fn_8011E10C(s32 arg0) {
    M2C_UNK fn_8011CE80(s32);
    fn_8011CE80(arg0 + 0xC);
}

void fn_8011E1C8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4) = arg1;
}

void fn_8011EB60(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4) = arg1;
}

void fn_8011ED90(void) {
    M2C_UNK fn_8012F1CC();
    fn_8012F1CC();
}

void fn_8011FB08(void) {
    extern s8 lbl_8065FCB8;
    lbl_8065FCB8 = 1;
}

