#include "common.h"

s32 demo02Cut2Task1Thread0Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x124F80) != 0) {
        return 4;
    }
    return 3;
}
