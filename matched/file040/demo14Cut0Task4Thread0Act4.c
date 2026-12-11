#include "context.h"
extern s32 demoMotionSet(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4);
extern s32 demoActor29IsBlending();

s32 demo14Cut0Task4Thread0Act4(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x0348005E, 0, 0, 6.0f);
        return 5;
    }
    return 4;
}
