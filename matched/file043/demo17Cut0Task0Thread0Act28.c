#include "context.h"

typedef struct demo17Cut0Task0Thread0Act28_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task0Thread0Act28_Struct;

extern s32 demoSyncDone();

s32 demo17Cut0Task0Thread0Act28(s32 arg0, s32 arg1) {
    if ((((demo17Cut0Task0Thread0Act28_Struct *)demoGetTask(7))->unkC < 0x24) || (demoSyncDone() == 0)) {
        return 0x1C;
    }
    return 0x1D;
}
