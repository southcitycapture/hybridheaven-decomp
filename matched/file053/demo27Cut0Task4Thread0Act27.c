#include "common.h"

extern s32 demoMotionBlend(s32, s32, u16, u16, f32);
extern s32 demoActor29MotionDone();

s32 demo27Cut0Task4Thread0Act27(s32 arg0, s32 arg1) {
    if (demoActor29MotionDone() != 0) {
        demoMotionBlend(0, 0x0348007A, 0, 0, 5.0f);
        return 0x1C;
    }
    return 0x1B;
}
