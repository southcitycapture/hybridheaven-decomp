#include "context.h"
s32 demoSyncDone(void);

s32 demo27Cut0Task4Thread1Act35(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x27) || (demoSyncDone() == 0)) {
        return 0x23;
    }
    return 0x24;
}
