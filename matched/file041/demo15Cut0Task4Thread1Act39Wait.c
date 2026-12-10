#include "common.h"

extern s32 func_801C0D04(s32 a, s32 b);

s32 demo15Cut0Task4Thread1Act39Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x112A880) != 0) {
        func_801C0D04(4, 1);
        return 40;
    }
    return 39;
}
