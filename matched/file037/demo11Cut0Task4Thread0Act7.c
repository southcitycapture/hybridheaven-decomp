#include "context.h"

extern s32 demoActor29MotionDone(void);
extern s32 demoMotionBlend(s32, s32, u16, u16, f32);

s32 demo11Cut0Task4Thread0Act7(s32 arg0, s32 arg1) {
    if (demoActor29MotionDone() != 0) {
        demoMotionBlend(0, 0x0348005E, 0, 0, 8.0f);
        return 8;
    }
    return 7;
}
