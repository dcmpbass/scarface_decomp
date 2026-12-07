/* Functions from 0x8049C654 to 0x804A8D5C, found by decomp-toolkit. */
#include "common.h"

void fn_8049DF9C(void *arg0) {
    M2C_UNK fn_8049F2B8(s32);
    fn_8049F2B8(M2C_FIELD(arg0, s32 *, 4));
}

void fn_8049DFBC(void *arg0) {
    M2C_UNK fn_8049E838(s32);
    fn_8049E838(M2C_FIELD(arg0, s32 *, 4));
}

void fn_8049DFC4(void *arg0) {
    M2C_UNK fn_8049E990(s32);
    fn_8049E990(M2C_FIELD(arg0, s32 *, 4));
}

void fn_8049DFCC(void *arg0) {
    M2C_UNK fn_8049EAC8(s32);
    fn_8049EAC8(M2C_FIELD(arg0, s32 *, 4));
}

void fn_8049DFD4(void *arg0) {
    M2C_UNK fn_8049EB74(s32);
    fn_8049EB74(M2C_FIELD(arg0, s32 *, 4));
}

struct Unk_8049DFDC {
    char pad_00[0x4]; /* off 0x0 */
    int unk04;        /* off 0x4 */
};

void fn_8049DFDC(struct Unk_8049DFDC *arg0) {
    void fn_8049EBF4(int);
    fn_8049EBF4(arg0->unk04);
}

struct Unk_8049DFE4 {
    char pad_00[0x4]; /* off 0x0 */
    int unk04;        /* off 0x4 */
};

void fn_8049DFE4(struct Unk_8049DFE4 *arg0) {
    void fn_8049ED88(int);
    fn_8049ED88(arg0->unk04);
}

struct Unk_8049DFEC {
    char pad_00[0x4]; /* off 0x0 */
    int unk04;        /* off 0x4 */
};

void fn_8049DFEC(struct Unk_8049DFEC *arg0) {
    void fn_8049F204(int);
    fn_8049F204(arg0->unk04);
}

struct Unk_8049DFF4 {
    char pad_00[0x4]; /* off 0x0 */
    int unk04;        /* off 0x4 */
};

void fn_8049DFF4(struct Unk_8049DFF4 *arg0) {
    void fn_8049EC90(int);
    fn_8049EC90(arg0->unk04);
}

struct Unk_8049E004 {
    char pad_00[0x4]; /* off 0x0 */
    int unk04;        /* off 0x4 */
};

void fn_8049E004(struct Unk_8049E004 *arg0) {
    void fn_8049F030(int);
    fn_8049F030(arg0->unk04);
}

void fn_804A38A8(s32 arg0) {
    M2C_UNK fn_804A3728(s32);
    fn_804A3728(arg0 - 0xC);
}

void fn_804A38B0(s32 arg0) {
    M2C_UNK fn_804A1C6C(s32);
    fn_804A1C6C(arg0 - 0xC);
}

void fn_804A38B8(s32 arg0) {
    M2C_UNK fn_804A0844(s32);
    fn_804A0844(arg0 - 0xC);
}

void fn_804A3A44(s32 arg0) {
    M2C_UNK fn_804976CC(s32);
    fn_804976CC(arg0 + 0x1C);
}

s32 fn_804A3D84(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x30);
}

u8 fn_804A3D8C(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x2C);
}

f32 fn_804A8C24(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x448);
}

f32 fn_804A8C34(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x440);
}

void fn_804A8C5C(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x448) = farg0;
}

void fn_804A8C64(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x444) = farg0;
}

void fn_804A8C74(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x450) = farg0;
}

void fn_804A8C7C(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x43C) = farg0;
}

