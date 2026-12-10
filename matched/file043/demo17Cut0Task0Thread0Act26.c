/* starting point: demo17Cut0Task0Thread0Act20 (file046), whose assembly is 95% the same as this function's */
#include "context.h"

typedef struct demo17Cut0Task0Thread0Act26_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task0Thread0Act26_Struct;

s32 demo17Cut0Task0Thread0Act26(s32 arg0, s32 arg1) {
    if ((((demo17Cut0Task0Thread0Act26_Struct *) demoGetTask(7))->unkC < 0x1F) || (demoSyncDone() == 0)) {
        return 0x1A;
    }
    return 0x1B;
}
