#include "context.h"

struct demo13Cut0Task4Thread1Act40_Struct {
    u8 pad0[0xC];
    s32 unkC;
};

s32 demo13Cut0Task4Thread1Act40(s32 arg0, s32 arg1) {
    if ((((struct demo13Cut0Task4Thread1Act40_Struct *)demoGetTask(7))->unkC < 0x34) || (demoSyncDone() == 0)) {
        return 0x28;
    }
    return 0x29;
}
