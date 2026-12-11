#include "context.h"
void demoTimerStart(s32 arg0, s32 arg1);


s32 demo08Cut0Task3Thread2Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2625A0) != 0) {
        demoTimerStart(3, 2);
        return 2;
    }
    return 1;
}
