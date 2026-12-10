#include "context.h"

typedef struct demo06Cut0Task4Thread1Act10_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo06Cut0Task4Thread1Act10_Struct;

s32 demo06Cut0Task4Thread1Act10(s32 arg0, s32 arg1) {
    if ((((demo06Cut0Task4Thread1Act10_Struct *) demoGetTask(7))->unkC < 0xC) || (demoSyncDone() == 0)) {
        return 0xA;
    }
    return 0xB;
}
