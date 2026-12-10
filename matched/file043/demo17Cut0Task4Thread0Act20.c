#include "context.h"

struct demo17Cut0Task4Thread0Act20_Struct {
    u8 pad0[0xC];
    s32 unkC;
};

s32 demo17Cut0Task4Thread0Act20(s32 arg0, s32 arg1) {
    if ((((struct demo17Cut0Task4Thread0Act20_Struct *)demoGetTask(7))->unkC < 0x17) || (demoSyncDone() == 0)) {
        return 20;
    }
    return 21;
}
