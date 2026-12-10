#include "context.h"

typedef struct demo15Cut0Task4Thread1Act22_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo15Cut0Task4Thread1Act22_Struct;

s32 demo15Cut0Task4Thread1Act22(s32 arg0, s32 arg1) {
    if ((((demo15Cut0Task4Thread1Act22_Struct *)demoGetTask(7))->unkC < 0x1C) || (demoSyncDone() == 0)) {
        return 0x16;
    }
    return 0x17;
}
