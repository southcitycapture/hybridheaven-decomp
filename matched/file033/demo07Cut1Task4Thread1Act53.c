#include "context.h"

s32 demo07Cut1Task4Thread1Act53(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x90) || (demoSyncDone() == 0)) {
        return 0x35;
    }
    return 0x36;
}
