#include "context.h"
s32 demoSyncDone(void);

struct demo18Cut0Task4Thread0Act15_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo18Cut0Task4Thread0Act15(s32 arg0, s32 arg1) {
    if ((((struct demo18Cut0Task4Thread0Act15_Struct *) demoGetTask(7))->unkC < 7) || (demoSyncDone() == 0)) {
        return 15;
    }
    return 0x10;
}
