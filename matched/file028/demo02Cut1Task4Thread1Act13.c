#include "context.h"

s32 demo02Cut1Task4Thread1Act13(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xF) || (demoSyncDone() == 0)) {
        return 13;
    }
    return 0xE;
}
