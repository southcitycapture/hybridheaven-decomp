#include "context.h"

s32 demo07Cut0Task4Thread2Act20(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x18) || (demoSyncDone() == 0)) {
        return 0x14;
    }
    return 0x15;
}
