#include "context.h"

s32 gfxIsHiResVariant1(void) {
    if ((gfxIsHiRes() != 0) && (gHiResVariant == 1)) {
        return 1;
    }
    return 0;
}
