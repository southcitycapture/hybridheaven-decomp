#include "context.h"

s32 demo02Cut0Task4Thread6Act3(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x7F) || (demoSyncDone() == 0)) {
        return 0x3;
    }
    return 0x4;
}
