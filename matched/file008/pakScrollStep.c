#include "common.h"

s32 pakScrollLeftDownStep();
s32 pakScrollLeftUpStep();
s32 pakScrollRightDownStep();
s32 pakScrollRightUpStep();
extern u8 gPakScrollMode;

u8 pakScrollStep(void) {
    u8 var_v1;

    var_v1 = 0;
    if (gPakScrollMode == 0) {
        goto case0;
    }
    if (gPakScrollMode == 1) {
        goto case1;
    }
    if (gPakScrollMode == 2) {
        goto case2;
    }
    if (gPakScrollMode != 3) {
        goto done;
    }
    goto case3;
case0:
    if (pakScrollLeftDownStep() != 0) {
        var_v1 = 1;
    }
    goto done;
case1:
    if (pakScrollLeftUpStep() != 0) {
        var_v1 = 1;
    }
    goto done;
case2:
    if (pakScrollRightDownStep() != 0) {
        var_v1 = 1;
    }
    goto done;
case3:
    if (pakScrollRightUpStep() != 0) {
        var_v1 = 1;
    }
done:
    return var_v1;
}
