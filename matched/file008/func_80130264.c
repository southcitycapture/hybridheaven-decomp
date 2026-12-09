#include "context.h"

s32 mainIsHiRes();                                /* extern */

s32 func_80130264(void) {
    if (mainIsHiRes() != 0) {
        return 1;
    }
    return 0;
}
