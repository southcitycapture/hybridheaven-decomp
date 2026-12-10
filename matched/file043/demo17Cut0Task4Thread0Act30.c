/* starting point: func_801E6D0C (file046), whose assembly is 95% the same as this function's */
#include "context.h"

typedef struct demo17Cut0Task4Thread0Act30_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task4Thread0Act30_Struct;

s32 demo17Cut0Task4Thread0Act30(s32 arg0, s32 arg1) {
    if ((((demo17Cut0Task4Thread0Act30_Struct *) demoGetTask(7))->unkC < 0x2F) || (demoSyncDone() == 0)) {
        return 0x1E;
    }
    return 0x1F;
}
