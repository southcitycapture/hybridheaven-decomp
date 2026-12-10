#include "context.h"

s32 demo02Cut1Task4Thread1Act24(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x24) || (demoSyncDone() == 0)) {
        return 24;
    }
    return 25;
}
