#include "context.h"

extern s32 dobjTreeSetMotionFlags(s32, s32, s32, s32);

s32 motionClearHold(s32 *arg0, u16 *arg1) {
    u16 temp_v0;

    temp_v0 = *arg1;
    if (temp_v0 & 1) {
        *arg1 = temp_v0 & 0xFFFE;
        dobjTreeSetMotionFlags(*arg0, 1, 2, 0);
        return 1;
    }
    return 0;
}
