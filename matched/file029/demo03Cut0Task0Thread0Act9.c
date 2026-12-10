#include "context.h"

struct demo03Cut0Task0Thread0Act20_Struct *demoGetTask(s32 arg0);

s32 demo03Cut0Task0Thread0Act9(s32 arg0, s32 arg1) {
    if (((s32)*(s32 *)((u8 *)demoGetTask(7) + 0xC) < 0xC) || (demoSyncDone() == 0)) {
        return 9;
    }
    return 0xA;
}
