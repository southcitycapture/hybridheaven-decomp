#include "context.h"

void *demoGetTask(s32 arg0);
s32 demoSyncDone(void);

typedef struct demo13Cut0Task0Thread0Act25_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo13Cut0Task0Thread0Act25_Struct;

s32 demo13Cut0Task0Thread0Act25(s32 arg0, s32 arg1) {
    if ((((demo13Cut0Task0Thread0Act25_Struct *)demoGetTask(7))->unkC < 0x23) || (demoSyncDone() == 0)) {
        return 0x19;
    }
    return 0x1A;
}
