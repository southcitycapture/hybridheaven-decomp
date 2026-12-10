#include "context.h"
s32 demoSyncDone(void);

s32 demo27Cut0Task4Thread1Act29(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x1F) || (demoSyncDone() == 0)) {
        return 0x1D;
    }
    return 0x1E;
}
