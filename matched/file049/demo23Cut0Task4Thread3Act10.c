#include "context.h"
extern s32 demoSyncDone();

s32 demo23Cut0Task4Thread3Act10(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x1C) || (demoSyncDone() == 0)) {
        return 0xA;
    }
    return 0xB;
}
