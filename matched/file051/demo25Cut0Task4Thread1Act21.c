#include "common.h"

s32 demoActor2DIsBlending();
extern s32 demoMotionSet(s32, s32, u16, u16, f32);

s32 demo25Cut0Task4Thread1Act21(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x01B8002C, 0, 0, 5.0f);
        return 0x16;
    }
    return 0x15;
}
