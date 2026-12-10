#include "context.h"

s32 demo07Cut1Task4Thread1Act69(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xAE) || (demoSyncDone() == 0)) {
        return 0x45;
    }
    return 0x46;
}
