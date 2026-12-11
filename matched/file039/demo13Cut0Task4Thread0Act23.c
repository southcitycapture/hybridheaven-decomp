#include "common.h"

extern s32 demoMotionSet(s32, s32, s32, s32, f32);
extern s32 demoActor29IsBlending();

s32 demo13Cut0Task4Thread0Act23(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x0348006E, 0, 0, 5.0f);
        return 0x18;
    }
    return 0x17;
}
