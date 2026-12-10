#include "context.h"

typedef struct demo13Cut0Task0Thread0Act28_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo13Cut0Task0Thread0Act28_Struct;

s32 demo13Cut0Task0Thread0Act28(s32 arg0, s32 arg1) {
    if ((((demo13Cut0Task0Thread0Act28_Struct *)demoGetTask(7))->unkC < 0x28) || (demoSyncDone() == 0)) {
        return 0x1C;
    }
    return 0x1D;
}
