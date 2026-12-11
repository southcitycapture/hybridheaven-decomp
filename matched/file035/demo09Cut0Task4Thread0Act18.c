#include "context.h"

extern s32 demoActor29IsBlending();

s32 demo09Cut0Task4Thread0Act18(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x03480059, 0, 0, 3.0f);
        return 0x13;
    }
    return 0x12;
}
