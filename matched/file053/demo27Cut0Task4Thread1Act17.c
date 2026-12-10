#include "context.h"
s32 demoSyncDone(void);

s32 demo27Cut0Task4Thread1Act17(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xF) || (demoSyncDone() == 0)) {
        return 17;
    }
    return 0x12;
}
