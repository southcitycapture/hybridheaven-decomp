#include "context.h"

s32 demo07Cut1Task4Thread2Act12(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x16) || (demoSyncDone() == 0)) {
        return 12;
    }
    return 13;
}
