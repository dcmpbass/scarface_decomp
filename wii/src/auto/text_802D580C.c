/* Functions from 0x802D580C to 0x802D89B0, found by decomp-toolkit. */
#include "common.h"

struct Unk_802D5B0C {
    char pad_00[0x77];   /* off 0x0 */
    unsigned char unk77; /* off 0x77 */
};

void fn_802D5B0C(void *arg0) {
    struct Unk_802D5B0C *obj = (struct Unk_802D5B0C *)arg0;
    void fn_801104CC(int);

    fn_801104CC((obj->unk77 >> 2U) & 1);
}

s32 fn_802D5C74(void *arg0) {
    return ((u8) M2C_FIELD(arg0, u8 *, 0x77) >> 7U) & 1;
}

