#include "context.h"

s32 demo02Cut0Task4Thread1Act5(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 5) || (demoSyncDone() == 0)) {
        return 5;
    }
    return 6;
}
