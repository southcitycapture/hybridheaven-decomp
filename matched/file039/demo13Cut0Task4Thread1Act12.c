#include "context.h"
void *demoGetTask();
s32 demoSyncDone();

struct demo13Cut0Task4Thread1Act12_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo13Cut0Task4Thread1Act12(s32 arg0, s32 arg1) {
    if ((((struct demo13Cut0Task4Thread1Act12_Struct *) demoGetTask(7))->unkC < 0x15) || (demoSyncDone() == 0)) {
        return 0xC;
    }
    return 0xD;
}
