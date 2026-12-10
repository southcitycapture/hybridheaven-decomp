/* starting point: func_801ED034 (file033), whose assembly is 95% the same as this function's */
#include "context.h"

typedef struct demo13Cut0Task0Thread0Act61_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo13Cut0Task0Thread0Act61_Struct;

s32 demo13Cut0Task0Thread0Act61(s32 arg0, s32 arg1) {
    if ((((demo13Cut0Task0Thread0Act61_Struct *)demoGetTask(7))->unkC < 0x45) || (demoSyncDone() == 0)) {
        return 0x3D;
    }
    return 0x3E;
}
