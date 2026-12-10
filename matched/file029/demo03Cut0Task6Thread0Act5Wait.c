#include "common.h"

extern s32 demoTimeElapsed(u64);

s32 demo03Cut0Task6Thread0Act5Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xAAE600) != 0) {
        return 6;
    }
    return 5;
}
