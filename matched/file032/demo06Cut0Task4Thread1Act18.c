#include "context.h"

typedef struct demo06Cut0Task4Thread1Act18_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo06Cut0Task4Thread1Act18_Struct;

s32 demo06Cut0Task4Thread1Act18(s32 arg0, s32 arg1) {
    if (((demo06Cut0Task4Thread1Act18_Struct *)demoGetTask(7))->unkC < 0x1C || demoSyncDone() == 0) {
        return 0x12;
    }
    return 0x13;
}
