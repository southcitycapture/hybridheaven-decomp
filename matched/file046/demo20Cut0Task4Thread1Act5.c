#include "context.h"

s32 demo20Cut0Task4Thread1Act5(s32 arg0, s32 arg1) {
    if ((((s32 *)demoGetTask(7))[3] < 7) || (demoSyncDone() == 0)) {
        return 5;
    }
    return 6;
}
