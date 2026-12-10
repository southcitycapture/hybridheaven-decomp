#include "context.h"

typedef struct demo17Cut0Task4Thread1Act18_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task4Thread1Act18_Struct;

s32 demo17Cut0Task4Thread1Act18(s32 arg0, s32 arg1) {
    if ((((demo17Cut0Task4Thread1Act18_Struct *)demoGetTask(7))->unkC < 0xF) || (demoSyncDone() == 0)) {
        return 0x12;
    }
    return 0x13;
}
