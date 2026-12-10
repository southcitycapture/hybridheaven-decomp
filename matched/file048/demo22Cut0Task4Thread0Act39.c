#include "context.h"
extern demo22Cut0Task1Thread0Act2_Struct *demoGetTask();
s32 demoSyncDone();


s32 demo22Cut0Task4Thread0Act39(s32 arg0, s32 arg1) {
    if (((s32)*(s32 *)((u8 *)demoGetTask(7) + 0xC) < 0xC) || (demoSyncDone() == 0)) {
        return 39;
    }
    return 0x28;
}
