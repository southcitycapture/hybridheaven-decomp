#include "context.h"

extern s32 D_801FB9D0;

s32 demo00Cut3Task4Thread0Act25Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x05A3FD75) != 0) {
        func_801CC470(0, 0x02A80016, 0, 0, 3.0f);
        D_801FB9D0 = 0;
        return 0x1A;
    }
    return 0x19;
}
