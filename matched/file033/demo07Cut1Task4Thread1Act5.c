#include "context.h"

s32 demo07Cut1Task4Thread1Act5(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC < 0xB || demoSyncDone() == 0) {
        return 5;
    }
    return 6;
}
