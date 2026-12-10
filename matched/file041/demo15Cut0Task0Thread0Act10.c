#include "context.h"

typedef struct demo15Cut0Task0Thread0Act10_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo15Cut0Task0Thread0Act10_Struct;

s32 demo15Cut0Task0Thread0Act10(s32 arg0, s32 arg1) {
    if ((((demo15Cut0Task0Thread0Act10_Struct *)demoGetTask(7))->unkC < 0x14) || (demoSyncDone() == 0)) {
        return 0xA;
    }
    return 0xB;
}
