#include "context.h"

s32 demo04Cut1Task6Thread0Act5(s32 arg0, s32 arg1) {
    if (demoTimerElapsed(6, 0, 2.5f) != 0) {
        D_80089354 = 0;
        D_8038C97C(gDemoObj, 0, 0, 0, 0x1E, 0, 1);
        demoTimerStop(6, 0);
        return 6;
    }
    return 5;
}
