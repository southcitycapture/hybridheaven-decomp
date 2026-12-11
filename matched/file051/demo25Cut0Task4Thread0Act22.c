#include "context.h"

extern s32 demoActor29MotionDone();

s32 demo25Cut0Task4Thread0Act22(s32 arg0, s32 arg1) {
    if (demoActor29MotionDone() != 0) {
        demoMotionBlend(0, 0x01B80029, 0, 0, 20.0f);
        return 0x17;
    }
    return 0x16;
}
