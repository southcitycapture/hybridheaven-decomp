#include "context.h"

s32 demo02Cut1Task4Thread4Act7(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x75) || (demoSyncDone() == 0)) {
        return 0x7;
    }
    return 0x8;
}
