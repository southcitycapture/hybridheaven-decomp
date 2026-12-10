#include "context.h"

typedef struct demo13Cut0Task4Thread1Act51_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo13Cut0Task4Thread1Act51_Struct;

s32 demo13Cut0Task4Thread1Act51(s32 arg0, s32 arg1) {
    if ((((demo13Cut0Task4Thread1Act51_Struct *)demoGetTask(7))->unkC < 0x4D) || (demoSyncDone() == 0)) {
        return 0x33;
    }
    return 0x34;
}
