#include "context.h"

struct demo06Cut0Task4Thread0Act15_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo06Cut0Task4Thread0Act15(s32 arg0, s32 arg1) {
    if ((((struct demo06Cut0Task4Thread0Act15_Struct *)demoGetTask(7))->unkC < 0x91) || (demoSyncDone() == 0)) {
        return 0xF;
    }
    return 0x10;
}
