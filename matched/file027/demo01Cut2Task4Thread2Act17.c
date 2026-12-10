#include "context.h"

s32 demo01Cut2Task4Thread2Act17(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x1B) || (demoSyncDone() == 0)) {
        return 0x11;
    }
    return 0x12;
}
