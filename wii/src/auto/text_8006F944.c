/* Functions from 0x8006F944 to 0x8007FE44, found by decomp-toolkit. */
#include "common.h"

struct Unk_80075668 {
    s16 unk00;        /* off 0x0 */
    char pad_02[0x2]; /* off 0x2 */
    s32 unk04;        /* off 0x4 */
};

void fn_80075668(struct Unk_80075668 *arg0, s32 arg1, s16 arg2) {
    arg0->unk00 = arg2;
    arg0->unk04 = arg1;
}

f32 fn_8007605C(f32 *arg0) {
    return *arg0;
}

void fn_80078158(void) {

}

void fn_80078788(void) {

}

s32 fn_8007A924(void) {
    return 1;
}

s16 fn_8007AEF8(void *arg0) {
    return M2C_FIELD(arg0, s16 *, 0xC);
}

u8 fn_8007AF00(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x17);
}

u16 fn_8007B1E0(void *arg0) {
    return M2C_FIELD(arg0, u16 *, 0x2C);
}

void fn_8007B610(void) {

}

void fn_8007CA80(void) {

}

f32 fn_8007F170(void) {
    extern f32 lbl_80662B24;
    return lbl_80662B24;
}

u16 fn_8007F178(void *arg0) {
    return M2C_FIELD(arg0, u16 *, 0x1A);
}

s32 fn_8007F180(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x20);
}

