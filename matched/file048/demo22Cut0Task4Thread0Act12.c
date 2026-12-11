#include "common.h"

extern s32 demoActor29MotionDone(void);
extern s32 demoMotionBlend(s32, s32, u16, u16, f32);

s32 demo22Cut0Task4Thread0Act12(s32 arg0, s32 arg1) {
    if (demoActor29MotionDone() != 0) {
        demoMotionBlend(0, 0x0348007B, 0, 0, 5.0f);
        return 0xD;
    }
    return 0xC;
}
