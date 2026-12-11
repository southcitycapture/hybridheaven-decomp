#include "context.h"

extern s32 demo02Actor2FIsBlending();

s32 demo22Cut0Task4Thread1Act6(s32 arg0, s32 arg1) {
    if (demo02Actor2FIsBlending() == 0) {
        demoMotionSet(1, 0x0320001A, 0, 0x100, 10.0f);
        return 7;
    }
    return 6;
}
