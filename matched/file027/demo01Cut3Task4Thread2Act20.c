#include "context.h"

s32 demo01Cut3Task4Thread2Act20(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x1E) || (demoSyncDone() == 0)) {
        return 0x14;
    }
    return 0x15;
}
