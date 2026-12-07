/* Functions from 0x80255C00 to 0x802583C4, found by decomp-toolkit. */
#include "common.h"

void fn_80255C00(s32 arg0) {
    M2C_UNK fn_802556DC(s32);
    fn_802556DC(arg0 - 4);
}

u8 fn_80255C20(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 4);
}

void fn_80255C28(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 4) = arg1;
}

void fn_80255D30(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 4) = arg1;
}

void fn_80256234(void) {

}

void fn_80256238(void) {

}

void fn_80256334(void) {

}

void fn_80256338(void) {

}

s32 fn_802566E0(s32 arg0) {
    return arg0 + 0x18;
}

void fn_80257148(void) {

}

void fn_80257AF4(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x40) = farg0;
}

struct Unk_80257CBC {
    char pad_00[0xC]; /* off 0x0 */
    int unkC;         /* off 0xC */
};

void fn_80257CBC(void *arg0, int arg1) {
    struct Unk_80257CBC *obj = (struct Unk_80257CBC *)arg0;
    void fn_80257D38(void);

    obj->unkC = arg1;
    fn_80257D38();
}
