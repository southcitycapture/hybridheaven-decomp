#include "context.h"

struct demo06Cut0Task4Thread2Act29_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo06Cut0Task4Thread2Act29(s32 arg0, s32 arg1) {
    if ((((struct demo06Cut0Task4Thread2Act29_Struct *)demoGetTask(7))->unkC < 0x79) || (demoSyncDone() == 0)) {
        return 0x1D;
    }
    return 0x1E;
}
