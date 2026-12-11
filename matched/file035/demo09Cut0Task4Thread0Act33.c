#include "common.h"

extern s32 demoActor29IsBlending();
extern s32 demoMotionSet(s32, s32, u16, u16, f32);

s32 demo09Cut0Task4Thread0Act33(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x0348005D, 0, 0, 3.0f);
        return 0x22;
    }
    return 0x21;
}
