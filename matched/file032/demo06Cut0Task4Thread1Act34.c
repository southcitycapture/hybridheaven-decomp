#include "context.h"

s32 demo06Cut0Task4Thread1Act34(s32 arg0, s32 arg1) {
    if ((*(s32 *)((u8 *)demoGetTask(7) + 0xC) < 0x5A) || (demoSyncDone() == 0)) {
        return 0x22;
    }
    return 0x23;
}
