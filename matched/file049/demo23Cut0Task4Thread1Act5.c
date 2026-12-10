#include "context.h"
extern s32 demoSyncDone();

s32 demo23Cut0Task4Thread1Act5(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 7) || (demoSyncDone() == 0)) {
        return 5;
    }
    return 0x6;
}
