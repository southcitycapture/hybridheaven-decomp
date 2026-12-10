#include "common.h"


struct demo03Cut0Task0Thread0Act20_Struct *demoGetTask(s32 arg0);
s32 demoSyncDone(void);

s32 demo03Cut0Task0Thread0Act20(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x19) || (demoSyncDone() == 0)) {
        return 0x14;
    }
    return 0x15;
}
