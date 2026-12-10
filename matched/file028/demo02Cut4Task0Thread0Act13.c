#include "context.h"

struct demo02Cut0Task0Thread0Act7Camera_Struct *demoGetTask(s32);
s32 demoSyncDone(void);

s32 demo02Cut4Task0Thread0Act13(s32 arg0, s32 arg1) {
    if ((*(s32 *)((u8 *)demoGetTask(7) + 0xC) < 0x13) || (demoSyncDone() == 0)) {
        return 13;
    }
    return 14;
}
