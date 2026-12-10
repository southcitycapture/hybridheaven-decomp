#include "context.h"

typedef struct demo06Cut0Task0Thread0Act28_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo06Cut0Task0Thread0Act28_Struct;

s32 demo06Cut0Task0Thread0Act28(s32 arg0, s32 arg1) {
    if ((((demo06Cut0Task0Thread0Act28_Struct *) demoGetTask(7))->unkC < 0x4A) || (demoSyncDone() == 0)) {
        return 0x1C;
    }
    return 0x1D;
}
