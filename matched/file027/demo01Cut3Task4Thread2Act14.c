#include "context.h"

s32 demo01Cut3Task4Thread2Act14(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x16) || (demoSyncDone() == 0)) {
        return 14;
    }
    return 15;
}
