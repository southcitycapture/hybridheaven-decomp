#include "context.h"

typedef struct demo19Cut1Task4Thread1Act14_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo19Cut1Task4Thread1Act14_Struct;

s32 demo19Cut1Task4Thread1Act14(s32 arg0, s32 arg1) {
    if ((((demo19Cut1Task4Thread1Act14_Struct *)demoGetTask(7))->unkC < 0x2E) || (demoSyncDone() == 0)) {
        return 0xE;
    }
    return 0xF;
}
