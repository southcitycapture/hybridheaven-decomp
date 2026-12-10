#include "context.h"

typedef struct demo13Cut0Task4Thread1Act45_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo13Cut0Task4Thread1Act45_Struct;

s32 demo13Cut0Task4Thread1Act45(s32 arg0, s32 arg1) {
    if (((demo13Cut0Task4Thread1Act45_Struct *)demoGetTask(7))->unkC < 0x3C || demoSyncDone() == 0) {
        return 0x2D;
    }
    return 0x2E;
}
