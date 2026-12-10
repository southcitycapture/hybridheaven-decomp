#include "context.h"

typedef struct demo08Cut0Task4Thread1Act20_Struct {
    u8 pad0[0xC];
    s32 unkC;
} demo08Cut0Task4Thread1Act20_Struct;

s32 demo08Cut0Task4Thread1Act20(s32 arg0, s32 arg1) {
    if ((((demo08Cut0Task4Thread1Act20_Struct *)demoGetTask(7))->unkC < 0x18) || (demoSyncDone() == 0)) {
        return 0x14;
    }
    return 0x15;
}
