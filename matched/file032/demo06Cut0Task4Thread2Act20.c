#include "context.h"

struct demo06Cut0Task4Thread2Act20_Struct {
    u8 pad0[0xC];
    s32 unkC;
};

s32 demo06Cut0Task4Thread2Act20(s32 arg0, s32 arg1) {
    if ((((struct demo06Cut0Task4Thread2Act20_Struct *)demoGetTask(7))->unkC < 0x52) || (demoSyncDone() == 0)) {
        return 0x14;
    }
    return 0x15;
}
