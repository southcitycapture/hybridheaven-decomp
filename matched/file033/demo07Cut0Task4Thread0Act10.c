#include "context.h"

s32 demo07Cut0Task4Thread0Act10(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x13) || (demoSyncDone() == 0)) {
        return 0xA;
    }
    demoTimerStart(4, 0);
    return 0xB;
}
