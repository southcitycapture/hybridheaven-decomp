/* starting point: demo06Cut0Task0Thread0Act29 (file046), whose assembly is 95% the same as this function's */
#include "context.h"

typedef struct demo06Cut0Task0Thread0Act26_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo06Cut0Task0Thread0Act26_Struct;

s32 demo06Cut0Task0Thread0Act26(s32 arg0, s32 arg1) {
    if ((((demo06Cut0Task0Thread0Act26_Struct *) demoGetTask(7))->unkC < 0x45) || (demoSyncDone() == 0)) {
        return 0x1A;
    }
    return 0x1B;
}
