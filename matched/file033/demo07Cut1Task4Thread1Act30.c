#include "context.h"

s32 demo07Cut1Task4Thread1Act30(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x4B) || (demoSyncDone() == 0)) {
        return 0x1E;
    }
    return 0x1F;
}
