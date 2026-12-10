#include "context.h"

struct demo15Cut0Task4Thread1Act23_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo15Cut0Task4Thread1Act23(s32 arg0, s32 arg1) {
    if ((((struct demo15Cut0Task4Thread1Act23_Struct *) demoGetTask(7))->unkC < 0x1F) || (demoSyncDone() == 0)) {
        return 0x17;
    }
    return 0x18;
}
