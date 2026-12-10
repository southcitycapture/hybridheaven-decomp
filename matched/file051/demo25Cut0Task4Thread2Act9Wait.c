#include "common.h"
extern s32 demoTimeElapsed(u64);

s32 demo25Cut0Task4Thread2Act9Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        return 10;
    }
    return 9;
}
