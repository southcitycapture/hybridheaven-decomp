#include "common.h"

typedef struct demo13Cut0Task0Thread0Act20_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo13Cut0Task0Thread0Act20_Struct;

void *demoGetTask();
s32 demoSyncDone();

s32 demo13Cut0Task0Thread0Act20(s32 arg0, s32 arg1) {
    if ((((demo13Cut0Task0Thread0Act20_Struct *)demoGetTask(7))->unkC < 0x1A) || (demoSyncDone() == 0)) {
        return 0x14;
    }
    return 0x15;
}
