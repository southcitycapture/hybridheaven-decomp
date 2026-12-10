/* starting point: func_801E6A9C (file033), whose assembly is 100% the same as this function's */
#include "context.h"

typedef struct demo13Cut0Task0Thread0Act24_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo13Cut0Task0Thread0Act24_Struct;

s32 demo13Cut0Task0Thread0Act24(s32 arg0, s32 arg1) {
    if ((((demo13Cut0Task0Thread0Act24_Struct *) demoGetTask(7))->unkC < 0x20) || (demoSyncDone() == 0)) {
        return 0x18;
    }
    return 0x19;
}
