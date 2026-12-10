#include "common.h"

s32 demo09Cut0Task7Thread0Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xA037A0) != 0) {
        return 2;
    }
    return 1;
}
