#include "context.h"
void *demoGetTask(s32 arg0);
s32 demoSyncDone(void);


s32 demo25Cut0Task0Thread0Act13(s32 arg0, s32 arg1) {
    if (((s32)*(s32 *)((u8 *)demoGetTask(7) + 0xC) < 0xC) || (demoSyncDone() == 0)) {
        return 13;
    }
    return 0xE;
}
