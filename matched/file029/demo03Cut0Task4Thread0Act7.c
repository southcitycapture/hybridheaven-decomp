#include "common.h"

extern s32 demoActor29IsBlending();
extern s32 demoMotionSet(s32, s32, u16, u16, f32);

s32 demo03Cut0Task4Thread0Act7(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x03480019, 0, 0, 1.0f);
        return 8;
    }
    return 7;
}
