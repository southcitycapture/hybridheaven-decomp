#include "common.h"

extern s32 demoActor29IsBlending();
extern s32 demoMotionSet(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4);

s32 demo14Cut0Task4Thread0Act19(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x01B80024, 0, 0, 2.0f);
        return 0x14;
    }
    return 0x13;
}
