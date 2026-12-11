#include "common.h"

extern s32 demoActor2DIsBlending();
extern s32 demoMotionSet(s32, s32, u16, u16, f32);

s32 demo27Cut0Task4Thread1Act6(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x0410002F, 0, 0, 5.0f);
        return 7;
    }
    return 6;
}
