#include "context.h"

s32 demo18Cut0Task4Thread0Act49(s32 arg0, s32 arg1) {
    if ((*(s32 *)((u8 *)demoGetTask(7) + 0xC) < 0x39) || (demoSyncDone() == 0)) {
        return 0x31;
    }
    return 0x32;
}
