/* Functions from 0x8035AA08 to 0x8035BCE4, found by decomp-toolkit. */
#include "common.h"

s32 fn_8035AD50(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xC0);
}

struct Unk_8035AD64 {
    char pad_00[0x0C]; /* off 0x0 */
    int unk0C;         /* off 0x0C */
};

void fn_8035AD64(void *arg0) {
    struct Unk_8035AD64 *obj = (struct Unk_8035AD64 *)arg0;
    void fn_80355B70(int);
    fn_80355B70(obj->unk0C);
}

struct Unk_8035AD6C {
    char pad_00[0x08]; /* off 0x0 */
    int unk08;         /* off 0x08 */
};

void fn_8035AD6C(void *arg0) {
    struct Unk_8035AD6C *obj = (struct Unk_8035AD6C *)arg0;
    void fn_8035823C(int);
    fn_8035823C(obj->unk08);
}

struct Unk_8035AD74 {
    char pad_00[0x8]; /* off 0x0 */
    s32 unk08;        /* off 0x8 */
};

void fn_8035AD74(void *arg0) {
    void fn_80358BB4(s32);
    struct Unk_8035AD74 *self = (struct Unk_8035AD74 *)arg0;

    fn_80358BB4(self->unk08);
}

struct Unk_8035AD7C {
    char pad_00[0x8]; /* off 0x0 */
    s32 unk08;        /* off 0x8 */
};

void fn_8035AD7C(void *arg0) {
    void fn_80358C14(s32);
    struct Unk_8035AD7C *self = (struct Unk_8035AD7C *)arg0;

    fn_80358C14(self->unk08);
}

struct Unk_8035AD84 {
    char pad_00[0x8]; /* off 0x0 */
    s32 unk08;        /* off 0x8 */
};

void fn_8035AD84(void *arg0) {
    void fn_80358214(s32);
    struct Unk_8035AD84 *self = (struct Unk_8035AD84 *)arg0;

    fn_80358214(self->unk08);
}

struct Unk_8035AD8C {
    char pad_00[0x8]; /* off 0x0 */
    s32 unk08;        /* off 0x8 */
};

void fn_8035AD8C(void *arg0) {
    void fn_80358250(s32);
    struct Unk_8035AD8C *self = (struct Unk_8035AD8C *)arg0;

    fn_80358250(self->unk08);
}

u8 fn_8035B964(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0xB9);
}

