#include "context.h"

s32 demo17Cut0Task3Thread1Act5Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x8ADAE0) != 0) {
        demoTimerStart(3, 1);
        return 6;
    }
    return 5;
}
