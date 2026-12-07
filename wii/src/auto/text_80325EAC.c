/* Functions from 0x80325EAC to 0x80326568, found by decomp-toolkit. */
#include "common.h"

struct Unk_803263FC {
    char pad_00[0x20]; /* off 0x0 */
    int unk20;         /* off 0x20 */
};

void fn_803263FC(void *arg0) {
    struct Unk_803263FC *obj = (struct Unk_803263FC *)arg0;
    void fn_8010BECC(int);
    fn_8010BECC(obj->unk20);
}

s32 fn_80326410(void) {
    return 0;
}
