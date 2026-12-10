#include "context.h"

typedef struct demo06Cut0Task4Thread1Act42_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo06Cut0Task4Thread1Act42_Struct;

s32 demo06Cut0Task4Thread1Act42(s32 arg0, s32 arg1) {
    if ((((demo06Cut0Task4Thread1Act42_Struct *) demoGetTask(7))->unkC < 0x6E) || (demoSyncDone() == 0)) {
        return 0x2A;
    }
    return 0x2B;
}
