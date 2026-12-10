#include "context.h"

struct demo13Cut0Task4Thread1Act55_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo13Cut0Task4Thread1Act55(s32 arg0, s32 arg1) {
    if ((((struct demo13Cut0Task4Thread1Act55_Struct *)demoGetTask(7))->unkC < 0x52) || (demoSyncDone() == 0)) {
        return 0x37;
    }
    return 0x38;
}
