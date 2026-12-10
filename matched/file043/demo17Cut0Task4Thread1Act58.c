#include "context.h"

typedef struct demo17Cut0Task4Thread1Act58_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task4Thread1Act58_Struct;

s32 demo17Cut0Task4Thread1Act58(s32 arg0, s32 arg1) {
    if ((((demo17Cut0Task4Thread1Act58_Struct *)demoGetTask(7))->unkC < 0x4D) || (demoSyncDone() == 0)) {
        return 0x3A;
    }
    return 0x3B;
}
