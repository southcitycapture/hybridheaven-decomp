#include "context.h"

struct demo06Cut0Task4Thread1Act30_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo06Cut0Task4Thread1Act30(s32 arg0, s32 arg1) {
    if ((((struct demo06Cut0Task4Thread1Act30_Struct *)demoGetTask(7))->unkC < 0x3A) || (demoSyncDone() == 0)) {
        return 0x1E;
    }
    return 0x1F;
}
