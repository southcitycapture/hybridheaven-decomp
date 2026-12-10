#include "context.h"
s32 demoSyncDone(void);

struct demo18Cut0Task4Thread1Act29_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo18Cut0Task4Thread1Act29(s32 arg0, s32 arg1) {
    if ((((struct demo18Cut0Task4Thread1Act29_Struct *) demoGetTask(7))->unkC < 0x3C) || (demoSyncDone() == 0)) {
        return 0x1D;
    }
    return 0x1E;
}
