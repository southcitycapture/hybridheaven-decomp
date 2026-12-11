#include "context.h"

extern s32 D_801ED0F8;

s32 demo18Cut0Task4Thread2Act7(s32 arg0, s32 arg1) {
    if (demo02Actor2F148IsBlending() == 0) {
        demoMotionSet(2, 0x03200055, 0, 0, 5.0f);
        D_801ED0F8 = 0;
        return 8;
    }
    return 7;
}
