#include "context.h"

typedef struct demo17Cut0Task4Thread1Act67_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task4Thread1Act67_Struct;

s32 demo17Cut0Task4Thread1Act67(s32 arg0, s32 arg1) {
    if ((((demo17Cut0Task4Thread1Act67_Struct *)demoGetTask(7))->unkC < 0x5A) || (demoSyncDone() == 0)) {
        return 0x43;
    }
    return 0x44;
}
