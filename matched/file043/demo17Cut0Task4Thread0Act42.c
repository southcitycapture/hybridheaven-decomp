#include "context.h"

typedef struct demo17Cut0Task4Thread0Act42_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task4Thread0Act42_Struct;

s32 demo17Cut0Task4Thread0Act42(s32 arg0, s32 arg1) {
    if ((((demo17Cut0Task4Thread0Act42_Struct *) demoGetTask(7))->unkC < 0x5D) || (demoSyncDone() == 0)) {
        return 0x2A;
    }
    return 0x2B;
}
