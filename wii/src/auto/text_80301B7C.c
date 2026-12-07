/* Functions from 0x80301B7C to 0x8030283C, found by decomp-toolkit. */
#include "common.h"

struct Unk_803026B0 {
    char pad_00[0x22]; /* off 0x0 */
    signed char unk22; /* off 0x22 */
};

void fn_803026B0(void *arg0) {
    struct Unk_803026B0 *obj = (struct Unk_803026B0 *)arg0;
    void fn_803026F0(void);

    obj->unk22 = 1;
    fn_803026F0();
}

s32 fn_80302828(void) {
    return 0;
}
