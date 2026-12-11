#include "common.h"

extern s32 demoActor29IsBlending();
extern s32 demoMotionSet(s32 a0, s32 a1, s32 a2, s32 a3, f32 f);
extern s32 D_801E7144;

s32 demo23Cut0Task4Thread0Act18(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x04100034, 0, 0, 5.0f);
        D_801E7144 = 0;
        return 0x13;
    }
    return 0x12;
}
