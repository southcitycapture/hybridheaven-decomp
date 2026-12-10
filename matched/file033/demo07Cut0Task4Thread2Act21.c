#include "context.h"

s32 demo07Cut0Task4Thread2Act21(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x1B) || (demoSyncDone() == 0)) {
        return 0x15;
    }
    return 0x16;
}
