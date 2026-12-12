#include "context.h"

extern void dobjTreeSetMotionFlags(s32, s32, s32, s32);

void motionSetReverse(s32 *arg0, u16 *arg1) {
    u16 temp_v0;

    temp_v0 = *arg1;
    if ((temp_v0 & 2) != 2) {
        *arg1 = temp_v0 & 0xFDFF;
        *arg1 |= 2;
        dobjTreeSetMotionFlags(*arg0, 0x200, 2, 0);
        dobjTreeSetMotionFlags(*arg0, 2, 1, 0);
    }
}
