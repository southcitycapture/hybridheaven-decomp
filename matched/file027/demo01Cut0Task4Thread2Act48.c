#include "context.h"

s32 demo01Cut0Task4Thread2Act48(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC < 0x84 || demoSyncDone() == 0) {
        return 0x30;
    }
    return 0x31;
}
