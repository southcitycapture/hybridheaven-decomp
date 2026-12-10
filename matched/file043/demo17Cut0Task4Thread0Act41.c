#include "context.h"

typedef struct demo17Cut0Task4Thread0Act41_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task4Thread0Act41_Struct;

s32 demo17Cut0Task4Thread0Act41(s32 arg0, s32 arg1) {
    if ((((demo17Cut0Task4Thread0Act41_Struct *)demoGetTask(7))->unkC < 0x3A) || (demoSyncDone() == 0)) {
        return 0x29;
    }
    return 0x2A;
}
