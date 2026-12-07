/* Functions from 0x8002A644 to 0x80033204, found by decomp-toolkit. */
#include "common.h"

s32 fn_8002AF38(void) {
    return 1;
}

struct Unk_8002B5B8_2 {
    char pad_00[0x10]; /* off 0x0 */
    s32 unk10;         /* off 0x10 */
};

struct Unk_8002B5B8 {
    char pad_00[0x50];            /* off 0x0 */
    struct Unk_8002B5B8_2 *unk50; /* off 0x50 */
};

s32 fn_8002B5B8(struct Unk_8002B5B8 *arg0) {
    return arg0->unk50->unk10;
}

s32 fn_8002B7B0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x180);
}

s32 fn_8002BF20(void *arg0) {
    return ((u8) M2C_FIELD(arg0, u8 *, 0x198) >> 5U) & 1;
}

void fn_8002C100(void *arg0) {
    M2C_UNK fn_800157FC(s32);
    fn_800157FC(M2C_FIELD(arg0, s32 *, 0x178));
}

void fn_8002C108(void *arg0) {
    M2C_UNK fn_8001584C(s32);
    fn_8001584C(M2C_FIELD(arg0, s32 *, 0x178));
}

s32 fn_8002C740(void *arg0) {
    return ((u8) M2C_FIELD(arg0, u8 *, 0x199) >> 7U) & 1;
}

s32 fn_8002C74C(void *arg0) {
    return ((u8) M2C_FIELD(arg0, u8 *, 0x199) >> 6U) & 1;
}

void fn_8002C7B4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x188) = arg1;
}

s32 fn_8002C7BC(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x188);
}

void fn_8002E8D0(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x4C) = farg0;
}

