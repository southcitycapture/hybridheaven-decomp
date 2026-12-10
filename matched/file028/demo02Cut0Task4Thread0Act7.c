#include "context.h"

s32 demo02Cut0Task4Thread0Act7(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x2A) || (demoSyncDone() == 0)) {
        return 7;
    }
    return 0x8;
}
