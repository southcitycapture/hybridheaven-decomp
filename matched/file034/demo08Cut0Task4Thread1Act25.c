#include "context.h"

struct demo08Cut0Task4Thread1Act25_Struct {
    u8 pad0[0xC];
    s32 unkC;
};

s32 demo08Cut0Task4Thread1Act25(s32 arg0, s32 arg1) {
    if ((((struct demo08Cut0Task4Thread1Act25_Struct *)demoGetTask(7))->unkC < 0x23) || (demoSyncDone() == 0)) {
        return 0x19;
    }
    return 0x1A;
}
