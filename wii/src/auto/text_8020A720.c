/* Functions from 0x8020A720 to 0x802198D8, found by decomp-toolkit. */
#include "common.h"

void fn_8020AC20(void *arg0, s32 arg1, f32 farg0) {
    M2C_FIELD(arg0, s32 *, 0xB8) = arg1;
    M2C_FIELD(arg0, f32 *, 0xBC) = farg0;
}

void fn_8020AEA8(s8 *arg0) {
    *arg0 = 1;
}

f32 fn_8020B2D4(void) {
    extern f32 lbl_80664FAC;
    return lbl_80664FAC;
}

f32 fn_8020B2DC(void) {
    extern f32 lbl_80664FA4;
    return lbl_80664FA4;
}

void fn_8020B2E4(s32 arg0) {
    M2C_UNK fn_8020B230(s32);
    fn_8020B230(arg0 + 0x94);
}

void fn_8020B2EC(s32 arg0) {
    M2C_UNK fn_8020B2B4(s32);
    fn_8020B2B4(arg0 + 0x94);
}

void fn_8020B534(s32 arg0) {
    M2C_UNK fn_8020B2C0(s32);
    fn_8020B2C0(arg0 + 0x94);
}

void fn_8020B774(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0xC0) = 0x63;
}

void fn_8020CA78(void) {

}

void fn_8020CA7C(void) {

}

void fn_8020CA80(void) {

}

s32 fn_8020CCF4(void *arg0) {
    return ((u8) M2C_FIELD(arg0, u8 *, 0xA5) >> 6U) & 1;
}

void fn_8020CD88(void) {

}

void fn_8020D070(void) {

}

void fn_8020D358(void) {
    M2C_UNK fn_8020D34C();
    fn_8020D34C();
}

s32 fn_8020DA1C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xF4);
}

s32 fn_8020E858(void) {
    return 0;
}

void fn_8020E860(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x460) = arg1;
}

s32 fn_8020E868(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x460);
}

void fn_8020E9FC(void) {
    M2C_UNK fn_8020E8E4();
    fn_8020E8E4();
}

void fn_8020FAC0(void) {

}

s32 fn_8020FFD8(s32 arg0) {
    return arg0 + 0x310;
}

void fn_802126E4(void) {

}

struct Unk_80213B70 {
    char pad_00[0xB4]; /* off 0x0 */
    void *unkB4;       /* off 0xB4 */
};

struct Unk_80213B70_2 {
    char pad_00[0x64]; /* off 0x0 */
    s32 unk64;         /* off 0x64 */
};

s32 fn_80213B70(void *arg0) {
    struct Unk_80213B70 *obj = (struct Unk_80213B70 *)arg0;
    struct Unk_80213B70_2 *inner = (struct Unk_80213B70_2 *)obj->unkB4;
    return inner->unk64;
}

struct Unk_80213B7C {
    char pad_00[0x1CC]; /* off 0x0 */
    void *unk1CC;       /* off 0x1CC */
};

void fn_80213B7C(struct Unk_80213B7C *arg0) {
    fn_8002C384(arg0->unk1CC);
}

struct Unk_80213B84 {
    char pad_00[0x1CC]; /* off 0x0 */
    void *unk1CC;       /* off 0x1CC */
};

void fn_80213B84(struct Unk_80213B84 *arg0) {
    fn_8002C414(arg0->unk1CC);
}

void fn_80213BA8(s32 arg0) {
    M2C_UNK fn_80431FF4(s32);
    fn_80431FF4(arg0 + 0x130);
}

void fn_80213C34(s32 arg0) {
    M2C_UNK fn_80431FE8(s32);
    fn_80431FE8(arg0 + 0x130);
}

struct Unk_80213CF8 {
    char pad_00[0x1CC]; /* off 0x0 */
    void *unk1CC;       /* off 0x1CC */
};

void fn_80213CF8(struct Unk_80213CF8 *arg0) {
    fn_8002C05C(arg0->unk1CC);
}

struct Unk_80213D00 {
    char pad_00[0x1CC]; /* off 0x0 */
    void *unk1CC;       /* off 0x1CC */
};

void fn_80213D00(struct Unk_80213D00 *arg0) {
    fn_8002C094(arg0->unk1CC);
}

struct Unk_80213D08 {
    char pad_00[0x1CC]; /* off 0x0 */
    void *unk1CC;       /* off 0x1CC */
};

void fn_80213D08(struct Unk_80213D08 *arg0) {
    fn_8002C100(arg0->unk1CC);
}

void fn_80213D10(void *arg0) {
    M2C_UNK fn_8002C108(s32);
    fn_8002C108(M2C_FIELD(arg0, s32 *, 0x1CC));
}

void fn_80213F28(void *arg0) {
    M2C_UNK fn_8002C148(s32);
    fn_8002C148(M2C_FIELD(arg0, s32 *, 0x1CC));
}

void fn_80213F30(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x2C9) = arg1;
}

u8 fn_80213F38(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x2C9);
}

void fn_80214900(void) {

}

void fn_80214F54(s32 arg0) {
    M2C_UNK fn_8020AC2C(s32);
    fn_8020AC2C(arg0 + 0x1D0);
}

f32 fn_80214F5C(void) {
    extern f32 lbl_80664FCC;
    return lbl_80664FCC;
}

void fn_80214F8C(s32 arg0) {
    M2C_UNK fn_8021F85C(s32);
    fn_8021F85C(arg0 + 0x2CC);
}

void fn_802157E0(void) {
    M2C_UNK fn_8010EC4C(M2C_UNK *);
    extern M2C_UNK lbl_8066075C;
    fn_8010EC4C(&lbl_8066075C);
}

s32 fn_80216380(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x17C);
}

s32 fn_8021647C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x180);
}

void fn_80216484(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x180) = arg1;
}

void fn_802167C8(s32 arg0) {
    M2C_UNK fn_8022DE78(s32);
    fn_8022DE78(arg0 + 0x2D8);
}

void fn_802167D0(s32 arg0) {
    M2C_UNK fn_8022DF50(s32);
    fn_8022DF50(arg0 + 0x2D8);
}

void fn_802167D8(s32 arg0) {
    M2C_UNK fn_8022E11C(s32);
    fn_8022E11C(arg0 + 0x2D8);
}

void fn_80216830(s32 arg0) {
    M2C_UNK fn_8022E35C(s32);
    fn_8022E35C(arg0 + 0x2D8);
}

s32 fn_80216848(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x14C);
}

s32 fn_80216930(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x144);
}

s32 fn_80216938(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x140);
}

s32 fn_80216A1C(void *arg0) {
    return ((u8) M2C_FIELD(arg0, u8 *, 0x458) >> 7U) & 1;
}

void fn_80217698(s32 arg0) {
    M2C_UNK fn_8022D270(s32);
    fn_8022D270(arg0 + 0x2D8);
}

void fn_802176A0(s32 arg0) {
    M2C_UNK fn_8022D30C(s32);
    fn_8022D30C(arg0 + 0x2D8);
}

void fn_802176B0(s32 arg0) {
    M2C_UNK fn_8022D3FC(s32);
    fn_8022D3FC(arg0 + 0x2D8);
}

void fn_80217734(s32 arg0) {
    extern s32 lbl_80660798;
    lbl_80660798 = arg0;
}

s32 fn_8021773C(void) {
    extern s32 lbl_80660798;
    return lbl_80660798;
}

void fn_80217A18(s32 arg0) {
    M2C_UNK fn_80206DD8(s32);
    fn_80206DD8(arg0 + 0x310);
}

f32 fn_80218104(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x128);
}

void fn_8021810C(void) {
    M2C_UNK fn_80218110();
    fn_80218110();
}

s32 fn_80218318(void) {
    return 1;
}

void fn_8021846C(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x448) = farg0;
}

f32 fn_80218474(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x448);
}

void fn_802186D0(void) {

}

void fn_80218758(s32 arg0) {
    M2C_UNK fn_801CA110(s32);
    fn_801CA110(arg0 + 0xBC);
}

s32 fn_80218784(void *arg0) {
    return ((u8) M2C_FIELD(arg0, u8 *, 0x291) >> 5U) & 1;
}

void fn_80218790(void) {
    M2C_UNK fn_802176A8();
    fn_802176A8();
}

s32 fn_80218794(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x1CC);
}

void fn_802188E0(s8 arg0) {
    extern s8 lbl_8065DCB4;
    lbl_8065DCB4 = arg0;
}

void fn_80218BD4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x188) = arg1;
}

s32 fn_80218BDC(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x188);
}

void fn_80218BF8(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x18C) = arg1;
}

void fn_80218C2C(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x3FC) = -1;
}

s32 fn_80218E30(void *arg0) {
    return ((u8) M2C_FIELD(arg0, u8 *, 0x457) >> 4U) & 1;
}

s32 fn_8021904C(void *arg0) {
    return ((u8) M2C_FIELD(arg0, u8 *, 0x457) >> 3U) & 1;
}

s32 fn_80219068(void *arg0) {
    return ((u8) M2C_FIELD(arg0, u8 *, 0x457) >> 2U) & 1;
}

struct Unk_80219074 {
    char pad_00[0x440]; /* off 0x0 */
    s8 unk440;          /* off 0x440 */
    s8 unk441;          /* off 0x441 */
};

void fn_80219074(void *arg0, s8 arg1, s8 arg2) {
    struct Unk_80219074 *obj = (struct Unk_80219074 *)arg0;
    obj->unk440 = arg1;
    obj->unk441 = arg2;
}

s32 fn_802198D0(void) {
    return 1;
}

