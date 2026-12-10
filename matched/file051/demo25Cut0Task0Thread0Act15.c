#include "context.h"
extern s32 demoSyncDone();

s32 demo25Cut0Task0Thread0Act15(s32 arg0, s32 arg1) {
    if ((((demo25Cut0Task0Thread0Act12_Struct *)demoGetTask(7))->unkC < 0x11) || (demoSyncDone() == 0)) {
        return 0xF;
    }
    return 0x10;
}
