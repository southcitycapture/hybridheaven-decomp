#include "context.h"

typedef struct demo15Cut0Task4Thread1Act18_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo15Cut0Task4Thread1Act18_Struct;

s32 demo15Cut0Task4Thread1Act18(s32 arg0, s32 arg1) {
    if (((demo15Cut0Task4Thread1Act18_Struct *)demoGetTask(7))->unkC < 0x17 || demoSyncDone() == 0) {
        return 0x12;
    }
    return 0x13;
}
