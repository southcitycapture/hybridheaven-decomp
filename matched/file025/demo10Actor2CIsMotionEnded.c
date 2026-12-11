#include "context.h"

extern s32 D_801DB968;
extern s32 D_801DB96C;
extern s32 D_801DB970;

s32 demo10Actor2CIsMotionEnded(void) {
    if (D_801DB96C != 0) {
        return 0;
    }
    if (D_801DB968 != 0) {
        return 0;
    }
    return D_801DB970;
}
