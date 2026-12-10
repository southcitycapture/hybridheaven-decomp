#include "context.h"

s32 demo07Cut0Task4Thread2Act13(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC < 0xB || demoSyncDone() == 0) {
        return 13;
    }
    return 14;
}
