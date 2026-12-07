/* Functions from 0x8010E308 to 0x8010EC10, found by decomp-toolkit. */
#include "common.h"

struct Unk_8010E7FC {
    f32 unk00; /* off 0x0 */
    f32 unk04; /* off 0x4 */
};

void fn_8010E7FC(struct Unk_8010E7FC *arg0, f32 farg0, f32 farg1) {
    arg0->unk00 = farg0;
    arg0->unk04 = farg1;
}
