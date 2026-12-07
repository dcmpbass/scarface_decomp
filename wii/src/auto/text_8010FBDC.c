/* Functions from 0x8010FBDC to 0x8011198C, found by decomp-toolkit. */
#include "common.h"

s32 fn_8010FC54(s32 *arg0) {
    return *arg0;
}

s16 fn_8010FCB8(void *arg0) {
    return M2C_FIELD(arg0, s16 *, 0xA);
}

void fn_801101B0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4) = arg1;
}

struct Unk_801101B8 {
    char pad_00[0xE]; /* off 0x0 */
    s16 unk0E;        /* off 0xE */
};

void fn_801101B8(void *arg0) {
    struct Unk_801101B8 *self = (struct Unk_801101B8 *)arg0;
    void fn_801101C4(void);
    self->unk0E = 0;
    fn_801101C4();
}

s32 fn_80110204(s32 *arg0) {
    return *arg0;
}

void fn_80110EC4(void) {
    M2C_UNK fn_80110ECC(M2C_UNK);
    fn_80110ECC(0);
}

