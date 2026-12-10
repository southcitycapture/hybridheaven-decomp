#include "context.h"
extern s32 demoSyncDone();

s32 demo23Cut0Task4Thread2Act10(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xF) || (demoSyncDone() == 0)) {
        return 10;
    }
    return 0xB;
}
