#include "context.h"
extern s32 demoSyncDone();

s32 demo23Cut0Task4Thread3Act5(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x17) || (demoSyncDone() == 0)) {
        return 0x5;
    }
    return 0x6;
}
