#include "common.h"
#include "functions.h"

s32 demo01Cut0Task4Thread1Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x7270E0) != 0) {
        return 4;
    }
    return 3;
}
