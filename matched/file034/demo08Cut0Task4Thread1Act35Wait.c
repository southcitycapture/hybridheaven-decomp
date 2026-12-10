#include "common.h"
s32 demoTimeElapsed(u64 time);

s32 demo08Cut0Task4Thread1Act35Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        return 36;
    }
    return 35;
}
