/* starting point: func_801E2140 (file053), whose assembly is 95% the same as this function's */
#include "context.h"

typedef struct demo06Cut0Task0Thread0Act9_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo06Cut0Task0Thread0Act9_Struct;

s32 demo06Cut0Task0Thread0Act9(s32 arg0, s32 arg1) {
    if ((((demo06Cut0Task0Thread0Act9_Struct *)demoGetTask(7))->unkC < 0xC) || (demoSyncDone() == 0)) {
        return 9;
    }
    return 10;
}
