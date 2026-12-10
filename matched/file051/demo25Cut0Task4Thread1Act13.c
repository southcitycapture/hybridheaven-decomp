#include "context.h"

s32 demo25Cut0Task4Thread1Act13(s32 arg0, s32 arg1) {
    if (((s32)*(s32 *)((u8 *)demoGetTask(7) + 0xC) < 9) || (demoSyncDone() == 0)) {
        return 0xD;
    }
    return 0xE;
}
