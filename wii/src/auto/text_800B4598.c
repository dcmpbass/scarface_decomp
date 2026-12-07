/* Functions from 0x800B4598 to 0x800B65B8, found by decomp-toolkit. */
#include "common.h"

s32 fn_800B4CD4(void) {
    extern s32 lbl_8065F79C;
    return lbl_8065F79C;
}

u8 fn_800B4CDC(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x23C);
}

s32 fn_800B4CE4(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x234);
}

s32 fn_800B4DF8(void) {
    return 0;
}

s32 fn_800B51E8(void) {
    extern s32 lbl_8065F7A0;
    return lbl_8065F7A0;
}

s32 fn_800B5604(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 4);
}

void fn_800B560C(void) {
    M2C_UNK fn_80364250(s32, M2C_UNK);
    extern s32 lbl_8066149C;
    fn_80364250(lbl_8066149C, 3);
}

void fn_800B5B90(void) {

}
