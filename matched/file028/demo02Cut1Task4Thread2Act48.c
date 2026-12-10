#include "context.h"

s32 demo02Cut1Task4Thread2Act48(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x95) || (demoSyncDone() == 0)) {
        return 0x30;
    }
    return 0x31;
}
