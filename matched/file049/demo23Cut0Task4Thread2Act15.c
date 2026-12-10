#include "context.h"
extern s32 demoSyncDone();

s32 demo23Cut0Task4Thread2Act15(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x14) || (demoSyncDone() == 0)) {
        return 0xF;
    }
    return 0x10;
}
