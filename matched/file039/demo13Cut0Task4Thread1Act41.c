#include "context.h"
s32 demoSyncDone(void);

typedef struct demo13Cut0Task4Thread1Act41_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo13Cut0Task4Thread1Act41_Struct;

s32 demo13Cut0Task4Thread1Act41(s32 arg0, s32 arg1) {
    if ((((demo13Cut0Task4Thread1Act41_Struct *)demoGetTask(7))->unkC < 0x37) || (demoSyncDone() == 0)) {
        return 0x29;
    }
    return 0x2A;
}
