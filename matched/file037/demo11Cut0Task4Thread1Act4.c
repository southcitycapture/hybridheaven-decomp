#include "context.h"

s32 demoActor2DIsBlending(void);

s32 demo11Cut0Task4Thread1Act4(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A80032, 0, 0x100, 3.0f);
        return 5;
    }
    return 4;
}
