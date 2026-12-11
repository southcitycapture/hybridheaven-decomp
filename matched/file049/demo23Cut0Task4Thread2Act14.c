#include "context.h"

extern s32 demo02Actor2FIsBlending();

s32 demo23Cut0Task4Thread2Act14(s32 arg0, s32 arg1) {
    if (demo02Actor2FIsBlending() == 0) {
        demoMotionSet(2, 0x0320001A, 0, 0x100, 10.0f);
        return 15;
    }
    return 14;
}
