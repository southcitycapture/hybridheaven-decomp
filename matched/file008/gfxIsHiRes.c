#include "context.h"

s32 mainIsHiRes();                                /* extern */

s32 gfxIsHiRes(void) {
    if (mainIsHiRes() != 0) {
        return 1;
    }
    return 0;
}
