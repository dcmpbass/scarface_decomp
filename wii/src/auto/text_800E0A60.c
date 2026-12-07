/* Functions from 0x800E0A60 to 0x800E4548, found by decomp-toolkit. */
#include "common.h"

void fn_800E4288(s32 arg0) {
    M2C_UNK fn_800E430C(s32);
    fn_800E430C(arg0 + 0x100);
}

void fn_800E42F8(s32 arg0) {
    M2C_UNK fn_800E4344(s32, M2C_UNK);
    fn_800E4344(arg0 + 0x110, 0x64);
}

s32 fn_800E4304(void) {
    return 0x1F4;
}

struct Unk_800E43A8_2 {
    char pad_00[0x4C]; /* off 0x0 */
    f32 unk4C;         /* off 0x4C */
};

struct Unk_800E43A8 {
    char pad_00[0x64];            /* off 0x0 */
    struct Unk_800E43A8_2 *unk64; /* off 0x64 */
};

f32 fn_800E43A8(void *arg0) {
    struct Unk_800E43A8 *self = (struct Unk_800E43A8 *)arg0;
    return self->unk64->unk4C;
}

struct Unk_800E43B4_2 {
    char pad_00[0x50]; /* off 0x0 */
    f32 unk50;         /* off 0x50 */
};

struct Unk_800E43B4 {
    char pad_00[0x64];            /* off 0x0 */
    struct Unk_800E43B4_2 *unk64; /* off 0x64 */
};

f32 fn_800E43B4(void *arg0) {
    struct Unk_800E43B4 *self = (struct Unk_800E43B4 *)arg0;
    return self->unk64->unk50;
}

struct Unk_800E43C0_2 {
    char pad_00[0x44]; /* off 0x0 */
    f32 unk44;         /* off 0x44 */
};

struct Unk_800E43C0 {
    char pad_00[0x64];            /* off 0x0 */
    struct Unk_800E43C0_2 *unk64; /* off 0x64 */
};

f32 fn_800E43C0(void *arg0) {
    struct Unk_800E43C0 *self = (struct Unk_800E43C0 *)arg0;
    return self->unk64->unk44;
}

struct Unk_800E43CC_2 {
    char pad_00[0x48]; /* off 0x0 */
    f32 unk48;         /* off 0x48 */
};

struct Unk_800E43CC {
    char pad_00[0x64];            /* off 0x0 */
    struct Unk_800E43CC_2 *unk64; /* off 0x64 */
};

f32 fn_800E43CC(void *arg0) {
    struct Unk_800E43CC *self = (struct Unk_800E43CC *)arg0;
    return self->unk64->unk48;
}

void fn_800E453C(void) {
    M2C_UNK fn_800E1A48();
    fn_800E1A48();
}

void fn_800E4540(void) {
    M2C_UNK fn_800E1FE0();
    fn_800E1FE0();
}

void fn_800E4544(void) {
    M2C_UNK fn_800E21FC();
    fn_800E21FC();
}

