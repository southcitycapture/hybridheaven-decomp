#include "common.h"

s32 demoActor2DIsBlending(void);
extern s32 demoMotionSet(s32, s32, u16, u16, f32);

s32 demo16Cut0Task4Thread1Act5(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A80035, 0, 0, 3.0f);
        return 6;
    }
    return 5;
}
