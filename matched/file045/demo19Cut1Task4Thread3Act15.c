#include "context.h"

extern s32 demoSyncDone();

struct demo19Cut1Task4Thread3Act15_Struct {
    u8 pad0[0xC];
    s32 unkC;
};

s32 demo19Cut1Task4Thread3Act15(s32 arg0, s32 arg1) {
    if ((((struct demo19Cut1Task4Thread3Act15_Struct *)demoGetTask(7))->unkC < 0x31) || (demoSyncDone() == 0)) {
        return 15;
    }
    return 16;
}
