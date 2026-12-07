/* Functions from 0x8000DB08 to 0x80011700, found by decomp-toolkit. */
#include "common.h"

void fn_8000DD14(void) {

}

s32 fn_8000E174(void) {
    return 0;
}

void fn_8000E314(void) {

}

s32 fn_8000E5BC(void) {
    return 0;
}

void fn_8000FD40(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
}

s32 fn_8000FEC4(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x20) = farg0;
    return 1;
}

f32 fn_8000FED0(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x20);
}

f32 fn_800100EC(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x1C);
}

s32 fn_800101F4(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x14);
}

s32 fn_800101FC(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

s32 fn_800103B0(void *arg0) {
    return ((u8) M2C_FIELD(arg0, u8 *, 0x10) >> 7U) & 1;
}

void fn_8001046C(void *arg0) {
    M2C_UNK fn_800157FC(s32);
    fn_800157FC(M2C_FIELD(arg0, s32 *, 0xC));
}

s32 fn_80010604(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x20);
}

void fn_800116F0(void *arg0) {
    M2C_UNK fn_80022228(s32);
    fn_80022228(M2C_FIELD(arg0, s32 *, 8));
}

s32 fn_800116F8(void) {
    return 1;
}

