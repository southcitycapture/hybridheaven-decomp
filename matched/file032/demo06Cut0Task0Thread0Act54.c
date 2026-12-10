#include "common.h"

extern void *demoGetTask(s32 arg0);
extern s32 demoSyncDone();

s32 demo06Cut0Task0Thread0Act54(s32 arg0, s32 arg1) {
    s32 *p;

    p = demoGetTask(7);
    if ((p[3] < 0x76) || (demoSyncDone() == 0)) {
        return 0x36;
    }
    return 0x37;
}
