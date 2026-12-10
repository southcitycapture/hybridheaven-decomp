#include "context.h"

s32 demo07Cut0Task4Thread2Act16(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x10) || (demoSyncDone() == 0)) {
        return 16;
    }
    return 0x11;
}
