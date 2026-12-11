#include "context.h"

s32 demo12Cut0Task3Thread3Act6Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2DC6C0) != 0) {
        demoTimerStart(3, 3);
        return 7;
    }
    return 6;
}
