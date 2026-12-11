#include "context.h"

s32 demo12Cut0Task3Thread2Act9Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x63B0D5) != 0) {
        demoTimerStart(3, 2);
        return 0xA;
    }
    return 9;
}
