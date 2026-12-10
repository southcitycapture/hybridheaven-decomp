#include "context.h"

typedef struct demo19Cut1Task4Thread2Act19_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo19Cut1Task4Thread2Act19_Struct;

s32 demo19Cut1Task4Thread2Act19(s32 arg0, s32 arg1) {
    if ((((demo19Cut1Task4Thread2Act19_Struct *)demoGetTask(7))->unkC < 0x2E) || (demoSyncDone() == 0)) {
        return 0x13;
    }
    return 0x14;
}
