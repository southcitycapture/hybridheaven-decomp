#include "common.h"

extern s32 demoMotionSet(s32, s32, u16, u16, f32);
s32 demoActor29IsBlending();

s32 demo11Cut0Task4Thread0Act8(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x0348005E, 0, 0x100, 1.0f);
        return 9;
    }
    return 8;
}
