#include "context.h"

s32 demo07Cut1Task4Thread2Act36(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC < 0x78 || demoSyncDone() == 0) {
        return 0x24;
    }
    return 0x25;
}
