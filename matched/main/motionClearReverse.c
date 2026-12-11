#include "context.h"

extern s32 dobjTreeSetMotionFlags();

s32 motionClearReverse(s32 *arg0, u16 *arg1) {
    u16 temp_v0;

    temp_v0 = *arg1;
    if (temp_v0 & 2) {
        *arg1 = temp_v0 & 0xFFFD;
        dobjTreeSetMotionFlags(*arg0, 2, 2, 0);
        return 1;
    }
    return 0;
}
