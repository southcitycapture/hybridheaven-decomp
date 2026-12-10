#include "context.h"

s32 demo01Cut0Task4Thread2Act11(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x1B) || (demoSyncDone() == 0)) {
        return 0xB;
    }
    return 0xC;
}
