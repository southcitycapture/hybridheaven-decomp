#include "common.h"

typedef struct demo13Cut0Task4Thread1Act16_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo13Cut0Task4Thread1Act16_Struct;

void *demoGetTask();
s32 demoSyncDone();

s32 demo13Cut0Task4Thread1Act16(s32 arg0, s32 arg1) {
    if ((((demo13Cut0Task4Thread1Act16_Struct *)demoGetTask(7))->unkC < 0x1A) || (demoSyncDone() == 0)) {
        return 0x10;
    }
    return 0x11;
}
