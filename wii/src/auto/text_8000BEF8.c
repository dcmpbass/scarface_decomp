/* Functions from 0x8000BEF8 to 0x8000DAC4, found by decomp-toolkit. */
#include "common.h"

struct Unk_8000C420 {
    char pad_00[0x10]; /* off 0x0 */
    f32 unk10;         /* off 0x10 */
};

s32 fn_8000C420(struct Unk_8000C420 *arg0, f32 arg1) {
    arg0->unk10 = arg1;
    return 1;
}

void fn_8000CA08(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
}

struct Unk_8000DAAC {
    char pad_00[0x10]; /* off 0x0 */
    s32 unk10;         /* off 0x10 */
};

s32 fn_8000DAAC(struct Unk_8000DAAC *arg0) {
    return arg0->unk10;
}

s32 fn_8000DAB4(void) {
    return 0;
}

s32 fn_8000DABC(void) {
    return 0;
}
