#include "context.h"

typedef struct demo15Cut0Task4Thread1Act7_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo15Cut0Task4Thread1Act7_Struct;

s32 demo15Cut0Task4Thread1Act7(s32 arg0, s32 arg1) {
    if ((((demo15Cut0Task4Thread1Act7_Struct *)demoGetTask(7))->unkC < 4) || (demoSyncDone() == 0)) {
        return 7;
    }
    return 8;
}
