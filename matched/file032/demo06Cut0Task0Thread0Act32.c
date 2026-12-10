#include "context.h"
extern void *demoGetTask(s32 arg0);
extern s32 demoSyncDone();


s32 demo06Cut0Task0Thread0Act32(s32 arg0, s32 arg1) {
    if ((((s32 *)demoGetTask(7))[3] < 0x55) || (demoSyncDone() == 0)) {
        return 0x20;
    }
    return 0x21;
}
