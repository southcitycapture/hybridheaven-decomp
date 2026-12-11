#include "common.h"

extern s32 demoMotionBlend(s32, s32, u16, u16, f32);
s32 demoActor29MotionDone(void);

s32 demo09Cut0Task4Thread0Act13(s32 arg0, s32 arg1) {
    if (demoActor29MotionDone() != 0) {
        demoMotionBlend(0, 0x03480078, 0, 0, 5.0f);
        return 0xE;
    }
    return 0xD;
}
