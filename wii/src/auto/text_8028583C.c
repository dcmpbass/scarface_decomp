/* Functions from 0x8028583C to 0x8028774C, found by decomp-toolkit. */
#include "common.h"

void fn_8028583C(s32 arg0) {
    M2C_UNK fn_80283D20(s32);
    fn_80283D20(arg0 - 0x64);
}

void fn_80285844(s32 arg0) {
    M2C_UNK fn_80283D18(s32);
    fn_80283D18(arg0 - 0x64);
}

void fn_802862D0(void) {
    M2C_UNK fn_802922D8();
    fn_802922D8();
}

struct Unk_802867FC {
    char pad_00[0x1AC]; /* off 0x0 */
    int unk1AC;         /* off 0x1AC */
};

void fn_802867FC(void *arg0, int arg1) {
    struct Unk_802867FC *obj = (struct Unk_802867FC *)arg0;
    void fn_80286804(void);

    obj->unk1AC = arg1;
    fn_80286804();
}

