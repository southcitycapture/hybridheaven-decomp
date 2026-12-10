#include "context.h"

typedef struct demo15Cut0Task4Thread1Act13_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo15Cut0Task4Thread1Act13_Struct;

s32 demo15Cut0Task4Thread1Act13(s32 arg0, s32 arg1) {
    if ((((demo15Cut0Task4Thread1Act13_Struct *)demoGetTask(7))->unkC < 0xF) || (demoSyncDone() == 0)) {
        return 0xD;
    }
    return 0xE;
}
