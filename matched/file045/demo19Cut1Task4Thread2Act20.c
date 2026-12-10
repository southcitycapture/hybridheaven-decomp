#include "context.h"

extern s32 demoSyncDone();

struct demo19Cut1Task4Thread2Act20_Struct {
    u8 pad0[0xC];
    s32 unkC;
};

s32 demo19Cut1Task4Thread2Act20(s32 arg0, s32 arg1) {
    if ((((struct demo19Cut1Task4Thread2Act20_Struct *)demoGetTask(7))->unkC < 0x31) || (demoSyncDone() == 0)) {
        return 20;
    }
    return 21;
}
