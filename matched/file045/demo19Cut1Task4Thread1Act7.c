#include "common.h"

extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern s32 demoActor2DIsBlending(void);
extern s32 D_801E84B8;

s32 demo19Cut1Task4Thread1Act7(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A8004D, 0, 0, 5.0f);
        D_801E84B8 = 0;
        return 8;
    }
    return 7;
}
