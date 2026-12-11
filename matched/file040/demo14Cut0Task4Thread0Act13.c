#include "context.h"
extern s32 demoMotionSet(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4);
extern s32 demoActor29IsBlending();

s32 demo14Cut0Task4Thread0Act13(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x03480044, 0, 0, 4.0f);
        return 0xE;
    }
    return 0xD;
}
