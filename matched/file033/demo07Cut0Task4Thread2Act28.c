#include "context.h"

s32 demo07Cut0Task4Thread2Act28(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x28) || (demoSyncDone() == 0)) {
        return 28;
    }
    return 29;
}
