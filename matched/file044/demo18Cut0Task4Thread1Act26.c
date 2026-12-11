#include "common.h"

extern s32 demoActor2DIsBlending(void);
extern s32 demoMotionSet(s32, s32, u16, u16, f32);

s32 demo18Cut0Task4Thread1Act26(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A80054, 0, 0x100, 7.0f);
        return 0x1B;
    }
    return 0x1A;
}
