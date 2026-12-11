#include "context.h"

extern void demoTimerStart(s32, s32);

s32 demo02Cut2Task3Thread1Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x401640) != 0) {
        demoTimerStart(3, 1);
        return 3;
    }
    return 2;
}
