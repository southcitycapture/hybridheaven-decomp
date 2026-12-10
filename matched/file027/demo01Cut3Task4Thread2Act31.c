#include "context.h"

s32 demo01Cut3Task4Thread2Act31(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x35) || (demoSyncDone() == 0)) {
        return 0x1F;
    }
    return 0x20;
}
