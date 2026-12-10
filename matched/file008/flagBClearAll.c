#include "context.h"

extern u8 D_801BCE5C[];

void flagBClearAll(void) {
    s32 var_v1;

    var_v1 = 0;
    do {
        var_v1 += 4;
        gFlagsB[var_v1 - 3] = 0;
        gFlagsB[var_v1 - 2] = 0;
        gFlagsB[var_v1 - 1] = 0;
        gFlagsB[var_v1 - 4] = 0;
    } while (D_801BCE5C != &gFlagsB[var_v1]);
}
