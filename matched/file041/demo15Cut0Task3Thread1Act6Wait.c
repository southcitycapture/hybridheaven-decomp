#include "common.h"

extern s32 func_801C0D04(s32 a, s32 b);

s32 demo15Cut0Task3Thread1Act6Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x112A880) != 0) {
        func_801C0D04(3, 1);
        return 7;
    }
    return 6;
}
