#include "context.h"

extern u8 D_801BCDF4[];

void flagAClearAll(void) {
    s32 var_v1;

    var_v1 = 0;
    do {
        var_v1 += 4;
        gFlagsA[var_v1 - 3] = 0;
        gFlagsA[var_v1 - 2] = 0;
        gFlagsA[var_v1 - 1] = 0;
        gFlagsA[var_v1 - 4] = 0;
    } while (D_801BCDF4 != &gFlagsA[var_v1]);
}
