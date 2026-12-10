#include "context.h"

s32 demo01Cut3Task4Thread2Act7(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC < 0xB || demoSyncDone() == 0) {
        return 7;
    }
    return 8;
}
