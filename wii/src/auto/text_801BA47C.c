/* Functions from 0x801BA47C to 0x801C042C, found by decomp-toolkit. */
#include "common.h"

void fn_801BB248(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x58) = farg0;
}

struct Unk_801BB298 {
    char pad_00[0x5C]; /* off 0x0 */
    void *unk5C;       /* off 0x5C */
};

struct Unk_801BB298_2 {
    char pad_00[0x1CC]; /* off 0x0 */
    int unk1CC;         /* off 0x1CC */
};

int fn_801BB298(void *arg0) {
    struct Unk_801BB298 *obj = (struct Unk_801BB298 *)arg0;
    struct Unk_801BB298_2 *inner = (struct Unk_801BB298_2 *)obj->unk5C;

    return inner->unk1CC;
}

s32 fn_801BBC44(s32 arg0) {
    return arg0 + 0x30;
}

void fn_801BCE7C(void *arg0) {
    extern f32 lbl_806646F4;
    M2C_FIELD(arg0, f32 *, 0x54) = (f32) lbl_806646F4;
}

void fn_801BCE88(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x54) = farg0;
}

s32 fn_801BF028(void) {
    return 1;
}

void fn_801BFF5C(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x56E) = arg1;
}

