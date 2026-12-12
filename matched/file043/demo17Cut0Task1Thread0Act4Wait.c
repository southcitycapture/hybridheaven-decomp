#include "context.h"

s32 demo17Cut0Task1Thread0Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x8ADAE0) != 0) {
        demo17LightSweepY();
        return 5;
    }
    return 4;
}
