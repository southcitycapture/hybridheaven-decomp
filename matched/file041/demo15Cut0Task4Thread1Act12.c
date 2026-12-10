#include "context.h"

typedef struct demo15Cut0Task4Thread1Act12_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo15Cut0Task4Thread1Act12_Struct;

s32 demo15Cut0Task4Thread1Act12(s32 arg0, s32 arg1) {
    if ((((demo15Cut0Task4Thread1Act12_Struct *)demoGetTask(7))->unkC < 0xC) || (demoSyncDone() == 0)) {
        return 0xC;
    }
    return 0xD;
}
