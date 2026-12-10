#include "common.h"

extern s32 func_801C3718(s32, s32, s32, s32, s32, s32, s32, s32, s32);

s32 demo02Cut4Task6Thread0Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x39FBBF) != 0) {
        func_801C3718(0xFF, 0xFF, 0xFF, 0x7F, 0xFF, 0xFF, 0xFF, 0, 0x5A);
        return 4;
    }
    return 3;
}
