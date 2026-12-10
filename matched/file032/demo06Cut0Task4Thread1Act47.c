#include "context.h"

struct demo06Cut0Task4Thread1Act47_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo06Cut0Task4Thread1Act47(s32 arg0, s32 arg1) {
    if ((((struct demo06Cut0Task4Thread1Act47_Struct *)demoGetTask(7))->unkC < 0x91) || (demoSyncDone() == 0)) {
        return 0x2F;
    }
    return 0x30;
}
