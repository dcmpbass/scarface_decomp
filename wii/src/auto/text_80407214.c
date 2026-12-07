/* Functions from 0x80407214 to 0x8041140C, found by decomp-toolkit. */
#include "common.h"

s32 fn_804078B0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x64);
}

s32 fn_804078B8(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x68);
}

s32 fn_804078C0(void) {
    return 0x20;
}

s32 fn_804078C8(void) {
    return -1;
}

s32 fn_804078D0(void) {
    return -1;
}

s32 fn_804078D8(void) {
    return 0;
}

s32 fn_804078E0(void) {
    return 2;
}

void fn_804078E8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x74) = arg1;
}

s32 fn_80407EE0(void) {
    return 0;
}

s32 fn_80407F00(void) {
    extern s32 lbl_80661810;
    return lbl_80661810;
}

struct Unk_80407F08 {
    char pad_00[0x78]; /* off 0x0 */
    s8 field_78;       /* off 0x78 */
};

void fn_80407F08(void *arg0, s8 arg1) {
    struct Unk_80407F08 *obj = (struct Unk_80407F08 *)arg0;
    void fn_80407F10();
    obj->field_78 = arg1;
    fn_80407F10();
}

void fn_80408064(void) {

}

u8 fn_80408068(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x78);
}

s32 fn_80408070(void) {
    return 0;
}

s32 fn_80408078(void) {
    return 0;
}

s32 fn_80408080(void) {
    return 0;
}

s32 fn_80408088(void) {
    return 0;
}

s32 fn_80408090(void) {
    return 1;
}

void fn_80408098(void) {

}

f32 fn_8040809C(void) {
    extern f32 lbl_806672C0;
    return lbl_806672C0;
}

void fn_80408320(void) {

}

void fn_80409660(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x31) = arg1;
}

void fn_8040979C(void) {

}

void fn_80410440(void) {

}

void fn_80410444(void) {

}

void fn_80410448(void) {

}

void fn_8041044C(void) {

}

void fn_80410450(void) {

}

void fn_80410454(void) {

}

void fn_80410458(void) {

}

void fn_8041045C(void) {

}

void fn_80410460(void) {

}

void fn_80410464(void) {

}

void fn_80410BE4(void) {

}

void fn_80410E2C(void) {

}

s32 fn_80410E30(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x10);
}

void fn_80410E48(void) {

}

