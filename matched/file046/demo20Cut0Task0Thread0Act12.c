/* starting point: func_801E23C4 (file051), whose assembly is 95% the same as this function's */
#include "context.h"

typedef struct demo20Cut0Task0Thread0Act12_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo20Cut0Task0Thread0Act12_Struct;

extern void *demoGetTask(s32);
s32 demoSyncDone(void);

s32 demo20Cut0Task0Thread0Act12(s32 arg0, s32 arg1) {
    demo20Cut0Task0Thread0Act12_Struct *temp;

    temp = demoGetTask(7);
    if (temp->unkC < 0xA || demoSyncDone() == 0) {
        return 0xC;
    }
    return 0xD;
}
