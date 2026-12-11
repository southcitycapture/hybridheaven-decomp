#include "context.h"
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern s32 demoActor29IsBlending();

s32 demo18Cut0Task4Thread0Act5(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x01B80031, 0, 0, 5.0f);
        return 6;
    }
    return 5;
}
