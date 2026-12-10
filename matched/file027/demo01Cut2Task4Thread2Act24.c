#include "context.h"

s32 demo01Cut2Task4Thread2Act24(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x28) || (demoSyncDone() == 0)) {
        return 24;
    }
    return 25;
}
