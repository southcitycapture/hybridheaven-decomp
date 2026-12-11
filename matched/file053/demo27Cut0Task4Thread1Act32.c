#include "common.h"

s32 demoActor2DMotionDone();
void demoActor2DTalkAnim(s32 arg0);
extern s32 demoMotionBlend(s32, s32, u16, u16, f32);

s32 demo27Cut0Task4Thread1Act32(s32 arg0, s32 arg1) {
    if (demoActor2DMotionDone() != 0) {
        demoActor2DTalkAnim(0);
        demoMotionBlend(1, 0x02A80045, 0, 0, 5.0f);
        return 0x21;
    }
    return 0x20;
}
