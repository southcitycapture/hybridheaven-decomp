#include "context.h"

struct demo18Cut0Task4Thread2Act29_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo18Cut0Task4Thread2Act29(s32 arg0, s32 arg1) {
    struct demo18Cut0Task4Thread2Act29_Struct *p;

    p = (struct demo18Cut0Task4Thread2Act29_Struct *) demoGetTask(7);
    if ((p->unkC < 0x24) || (demoSyncDone() == 0)) {
        return 0x1D;
    }
    return 0x1E;
}
