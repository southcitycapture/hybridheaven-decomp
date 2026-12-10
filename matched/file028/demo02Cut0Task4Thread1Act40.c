#include "context.h"
s32 demoSyncDone(void);

s32 demo02Cut0Task4Thread1Act40(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x6F) || (demoSyncDone() == 0)) {
        return 0x28;
    }
    return 0x29;
}
