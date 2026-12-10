#include "common.h"

s32 demo12Cut0Task4Thread1Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x7A1200) != 0) {
        return 4;
    }
    return 3;
}
