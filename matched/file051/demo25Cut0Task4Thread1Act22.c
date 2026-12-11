#include "common.h"

extern s32 demoMotionBlend(s32 a0, s32 a1, s32 a2, s32 a3, f32 f);
extern s32 demoActor2DMotionDone();

s32 demo25Cut0Task4Thread1Act22(s32 arg0, s32 arg1) {
    if (demoActor2DMotionDone() != 0) {
        demoMotionBlend(1, 0x01B8002D, 0, 0, 5.0f);
        return 0x17;
    }
    return 0x16;
}
