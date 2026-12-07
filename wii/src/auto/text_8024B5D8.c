/* Functions from 0x8024B5D8 to 0x8024DFF0, found by decomp-toolkit. */
#include "common.h"

void fn_8024B5D8(s32 arg0) {
    M2C_UNK fn_8024B160(s32);
    fn_8024B160(arg0 - 0x64);
}

void fn_8024B5E0(s32 arg0) {
    M2C_UNK fn_80271120(s32);
    fn_80271120(arg0 - 0x68);
}

void fn_8024B5E8(s32 arg0) {
    M2C_UNK fn_8027111C(s32);
    fn_8027111C(arg0 - 0x68);
}

void fn_8024B5F0(s32 arg0) {
    M2C_UNK fn_8024B3E0(s32);
    fn_8024B3E0(arg0 - 0x64);
}

void fn_8024BBE4(void) {

}

void fn_8024BEB0(void) {

}

struct Unk_8024C104 {
    void *unk00; /* off 0x0 */
};

struct Unk_8024C104_2 {
    char pad_00[0x28]; /* off 0x0 */
    int unk28;         /* off 0x28 */
};

void fn_8024C104(struct Unk_8024C104 *arg0) {
    struct Unk_8024C104_2 *obj = (struct Unk_8024C104_2 *)arg0->unk00;
    fn_803D4C3C(obj->unk28);
}

void fn_8024C1D8(void *arg0) {
    extern f32 lbl_80665338;
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) lbl_80665338;
}

void fn_8024CF84(s32 arg0, s8 arg1, s32 arg2) {
    M2C_FIELD((arg0 + arg2), s8 *, 0xC8) = arg1;
}

s32 fn_8024DFBC(void) {
    return 1;
}

void fn_8024DFC4(void) {

}

s32 fn_8024DFD4(void) {
    return 1;
}

void fn_8024DFDC(void) {

}

s32 fn_8024DFE0(void) {
    return 0;
}

s32 fn_8024DFE8(void) {
    return 0;
}

