#include "context.h"

s32 demo07Cut1Task4Thread2Act40(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x88) || (demoSyncDone() == 0)) {
        return 0x28;
    }
    return 0x29;
}
