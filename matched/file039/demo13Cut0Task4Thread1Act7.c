#include "context.h"

typedef struct demo13Cut0Task4Thread1Act7_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo13Cut0Task4Thread1Act7_Struct;

s32 demo13Cut0Task4Thread1Act7(s32 arg0, s32 arg1) {
    if ((((demo13Cut0Task4Thread1Act7_Struct *)demoGetTask(7))->unkC < 0xD) || (demoSyncDone() == 0)) {
        return 7;
    }
    return 8;
}
