#include "common.h"
extern s32 demoTimeElapsed(u64);

s32 demo04Cut0Task4Thread0Act16Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        return 17;
    }
    return 16;
}
