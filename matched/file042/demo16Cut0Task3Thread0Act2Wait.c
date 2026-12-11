#include "context.h"
extern void demoTimerStart(s32 arg0, s32 arg1);

s32 demo16Cut0Task3Thread0Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x7A120) != 0) {
        demoTimerStart(3, 0);
        return 3;
    }
    return 2;
}
