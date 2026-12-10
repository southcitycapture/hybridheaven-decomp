#include "context.h"

s32 demo02Cut1Task4Thread1Act17(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x17) || (demoSyncDone() == 0)) {
        return 0x11;
    }
    return 0x12;
}
