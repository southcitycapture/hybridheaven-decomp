#include "common.h"

s32 gfxIsHiRes();                                /* extern */
extern u8 gHiResVariant;

s32 gfxIsHiResVariant0(void) {
    if ((gfxIsHiRes() != 0) && (gHiResVariant == 0)) {
        return 1;
    }
    return 0;
}
