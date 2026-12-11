#include "context.h"

extern s32 demoActor29IsBlending();
extern s32 D_801E8480;

s32 demo19Cut1Task4Thread0Act10(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x0348007A, 0, 0x100, 10.0f);
        D_801E8480 = 0;
        return 0xB;
    }
    return 0xA;
}
