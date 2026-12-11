#include "common.h"

s32 demoActor2DIsBlending();
extern s32 demoMotionSet(s32 a0, s32 a1, s32 a2, s32 a3, f32 f);

s32 demo23Cut0Task4Thread1Act18(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A80058, 0, 0, 3.5f);
        return 0x13;
    }
    return 0x12;
}
