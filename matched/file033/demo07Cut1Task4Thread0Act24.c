/* starting point: func_801E63A8 (file045), whose assembly is 95% the same as this function's */
#include "context.h"

typedef struct demo07Cut1Task4Thread0Act24_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo07Cut1Task4Thread0Act24_Struct;

s32 demoSyncDone(void);

s32 demo07Cut1Task4Thread0Act24(s32 arg0, s32 arg1) {
    if ((((demo07Cut1Task4Thread0Act24_Struct *)demoGetTask(7))->unkC < 0x98) || (demoSyncDone() == 0)) {
        return 0x18;
    }
    return 0x19;
}
