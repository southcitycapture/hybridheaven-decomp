#include "context.h"

s32 demo19Cut1Task4Thread2Act17(s32 arg0, s32 arg1) {
    if (demo02Actor2FIsBlending() == 0) {
        demoMotionSet(2, 0x03200039, 0, 0, 3.0f);
        D_801E8500 = 0;
        return 0x12;
    }
    return 0x11;
}
