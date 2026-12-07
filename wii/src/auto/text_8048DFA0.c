/* Functions from 0x8048DFA0 to 0x804955C4, found by decomp-toolkit. */
#include "common.h"

s32 fn_8048F2C4(s32 *arg0) {
    return *arg0;
}

void fn_80491424(void) {
    M2C_UNK fn_804923DC();
    fn_804923DC();
}

void fn_80493A4C(void) {

}

struct Unk_80495534 {
    char pad_00[0x8]; /* off 0x0 */
    s32 field_8;      /* off 0x8 */
};

void fn_80495534(void *arg0) {
    struct Unk_80495534 *obj = (struct Unk_80495534 *)arg0;
    void fn_804A393C(s32);
    fn_804A393C(obj->field_8);
}

M2C_UNK *fn_804955BC(void) {
    extern M2C_UNK lbl_806619C8;
    return &lbl_806619C8;
}

