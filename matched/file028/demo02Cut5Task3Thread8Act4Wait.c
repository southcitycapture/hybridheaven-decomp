#include "context.h"

s32 demo02Cut5Task3Thread8Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x4630C0) != 0) {
        return 5;
    }
    return 4;
}
