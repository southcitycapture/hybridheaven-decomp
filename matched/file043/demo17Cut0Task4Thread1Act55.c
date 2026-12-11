#include "context.h"

extern s32 demoActor2DIsBlending();
extern s32 D_801E9800;

s32 demo17Cut0Task4Thread1Act55(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A80047, 0, 0, 4.0f);
        D_801E9800 = 0;
        return 0x38;
    }
    return 0x37;
}
