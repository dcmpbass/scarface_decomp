/* Functions from 0x801D07E0 to 0x801DB3F8, found by decomp-toolkit. */
#include "common.h"

void fn_801D0FF0(void) {
    M2C_UNK fn_801E5460();
    fn_801E5460();
}

struct Unk_801D25CC {
    char pad_00[0x94]; /* off 0x0 */
    void *unk94;       /* off 0x94 */
};

void fn_801D25CC(void *arg0) {
    struct Unk_801D25CC *self = (struct Unk_801D25CC *)arg0;
    void fn_8012C188(s32);
    fn_8012C188((s32)self->unk94);
}

f32 fn_801DADA4(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x100);
}

