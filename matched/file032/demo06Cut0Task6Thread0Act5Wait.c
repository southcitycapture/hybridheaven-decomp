#include "common.h"

s32 demo06Cut0Task6Thread0Act5Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xF4240) != 0) {
        return 6;
    }
    return 5;
}
