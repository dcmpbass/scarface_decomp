/* Functions from 0x80062BE0 to 0x80064294, found by decomp-toolkit. */
#include "common.h"

s32 fn_800631CC(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x94);
}

struct Unk_800631D4 {
    char pad_00[0x9C]; /* off 0x0 */
    s32 unk9C;         /* off 0x9C */
};

void fn_800631D4(void *arg0) {
    struct Unk_800631D4 *obj = (struct Unk_800631D4 *)arg0;
    void fn_800636A4(void);

    obj->unk9C = 2;
    fn_800636A4();
}

void fn_800639D4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x98) = arg1;
}

s32 fn_80063B88(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

s32 fn_8006428C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 4);
}

