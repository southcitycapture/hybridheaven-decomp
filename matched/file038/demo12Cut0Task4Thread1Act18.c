#include "common.h"

s32 demoActor2DIsBlending();
extern s32 demoMotionSet(s32, s32, s32, s32, f32);

s32 demo12Cut0Task4Thread1Act18(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x0348008B, 0, 0, 1.0f);
        return 0x13;
    }
    return 0x12;
}
