#include "context.h"

s32 demo01Cut2Task4Thread2Act6(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC < 8 || demoSyncDone() == 0) {
        return 6;
    }
    return 7;
}
