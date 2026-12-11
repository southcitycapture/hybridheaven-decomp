#include "context.h"

s32 demo18Cut0Task4Thread2Act17(s32 arg0, s32 arg1) {
    if (demo02Actor2F148IsBlending() == 0) {
        demoMotionSet(2, 0x03200060, 0, 0, 6.0f);
        D_801ED0F8 = 0;
        return 0x12;
    }
    return 0x11;
}
