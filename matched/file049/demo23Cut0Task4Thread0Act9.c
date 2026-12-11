#include "context.h"
extern s32 demoMotionSet(s32 a0, s32 a1, s32 a2, s32 a3, f32 f);
extern s32 demoActor29IsBlending();

s32 demo23Cut0Task4Thread0Act9(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x01B8003C, 0, 0, 4.0f);
        return 0xA;
    }
    return 9;
}
