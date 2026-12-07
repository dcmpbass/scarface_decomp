/* Functions from 0x80324CC0 to 0x80325E08, found by decomp-toolkit. */
#include "common.h"

void fn_80324D70(void) {
    M2C_UNK fn_8006A430();
    fn_8006A430();
}

void fn_80324EF8(void) {
    M2C_UNK fn_8006A430();
    fn_8006A430();
}

void fn_80325984(void) {

}

void fn_80325988(void) {

}

void fn_80325BF8(void *arg0) {
    M2C_UNK fn_80324A14(s32);
    fn_80324A14(M2C_FIELD(arg0, s32 *, 0x78));
}

struct Unk_80325C00 {
    char pad_00[0x78]; /* off 0x0 */
    int unk78;         /* off 0x78 */
};

void fn_80325C00(void *arg0) {
    struct Unk_80325C00 *obj = (struct Unk_80325C00 *)arg0;
    void fn_80324BBC(int);
    fn_80324BBC(obj->unk78);
}

