#include "context.h"

extern s32 demo02Actor2FIsMotionEnded();

s32 demo03Cut0Task4Thread2Act11(s32 arg0, s32 arg1) {
    demo02Actor2FIsMotionEnded();
    if (demo02Actor2FIsMotionEnded() != 0) {
        return 0xC;
    }
    return 0xB;
}
