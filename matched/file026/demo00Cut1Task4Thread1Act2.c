#include "context.h"

s32 demoActor2DMotionDone();
extern s32 demoMotionSet(s32, s32, u16, u16, f32);

s32 demo00Cut1Task4Thread1Act2(s32 arg0, s32 arg1) {
    if (demoActor2DMotionDone() != 0) {
        demoMotionSet(1, 0x01B80016, 0, 0x10, 1.0f);
        return 3;
    }
    return 2;
}
