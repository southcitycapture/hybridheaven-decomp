#include "context.h"

s32 demo07Cut1Task4Thread1Act38(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x5B) || (demoSyncDone() == 0)) {
        return 0x26;
    }
    return 0x27;
}
