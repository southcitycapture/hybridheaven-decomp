#include "context.h"
s32 demoSyncDone(void);

typedef struct demo18Cut0Task0Thread0Act24_Struct {
    u8 pad0[0xC];
    s32 unkC;
} demo18Cut0Task0Thread0Act24_Struct;

s32 demo18Cut0Task0Thread0Act24(s32 arg0, s32 arg1) {
    if ((((demo18Cut0Task0Thread0Act24_Struct *) demoGetTask(7))->unkC < 0x2B) || (demoSyncDone() == 0)) {
        return 0x18;
    }
    return 0x19;
}
