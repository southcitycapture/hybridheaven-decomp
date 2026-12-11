#include "context.h"
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
s32 demoActor29IsBlending();


s32 demo16Cut0Task4Thread0Act6(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x03480066, 0, 0, 3.0f);
        return 7;
    }
    return 6;
}
