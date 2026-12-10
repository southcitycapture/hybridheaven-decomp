#include "context.h"

struct demo08Cut0Task4Thread1Act29_Struct {
    u8 pad0[0xC];
    s32 unkC;
};

s32 demo08Cut0Task4Thread1Act29(s32 arg0, s32 arg1) {
    if ((((struct demo08Cut0Task4Thread1Act29_Struct *) demoGetTask(7))->unkC < 0x2B) || (demoSyncDone() == 0)) {
        return 0x1D;
    }
    return 0x1E;
}
