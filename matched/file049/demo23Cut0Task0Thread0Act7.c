#include "context.h"

typedef struct demo23Cut0Task0Thread0Act7_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo23Cut0Task0Thread0Act7_Struct;

s32 demo23Cut0Task0Thread0Act7(s32 arg0, s32 arg1) {
    if ((((demo23Cut0Task0Thread0Act7_Struct *)demoGetTask(7))->unkC < 0x14) || (demoSyncDone() == 0)) {
        return 7;
    }
    return 8;
}
