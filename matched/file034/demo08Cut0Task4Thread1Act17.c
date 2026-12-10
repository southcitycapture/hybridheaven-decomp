#include "context.h"

extern void *demoGetTask(s32 arg0);
s32 demoSyncDone(void);

s32 demo08Cut0Task4Thread1Act17(s32 arg0, s32 arg1) {
    if ((*(s32 *)((u8 *)demoGetTask(7) + 0xC) < 0x13) || (demoSyncDone() == 0)) {
        return 17;
    }
    return 18;
}
