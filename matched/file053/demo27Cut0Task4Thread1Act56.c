#include "common.h"

extern void demoFrameTimerStart(s32, s32);
extern s32 demoMotionSet(s32, s32, s32, s32, f32);
extern s32 demoActor2DIsBlending(void);

s32 demo27Cut0Task4Thread1Act56(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A80050, 0, 0, 3.0f);
        demoFrameTimerStart(4, 1);
        return 0x39;
    }
    return 0x38;
}
