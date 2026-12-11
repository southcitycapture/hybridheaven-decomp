#include "context.h"
extern s32 demoMotionBlend(s32, s32, s32, s32, f32);
extern s32 demoActor29MotionDone(void);

s32 demo12Cut0Task4Thread0Act3(s32 arg0, s32 arg1) {
    if (demoActor29MotionDone() != 0) {
        demoMotionBlend(0, 0x0348005E, 0, 0, 20.0f);
        return 4;
    }
    return 3;
}
