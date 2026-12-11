#include "context.h"

extern s32 D_801E821C;

extern s32 demoActor2DIsBlending(void);
s32 demo19Cut0Task4Thread1Act7(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A8004C, 0, 0, 4.0f);
        D_801E821C = 0;
        return 8;
    }
    return 7;
}
