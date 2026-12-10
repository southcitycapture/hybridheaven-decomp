#include "context.h"

typedef struct demo06Cut0Task0Thread0Act60_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo06Cut0Task0Thread0Act60_Struct;

s32 demo06Cut0Task0Thread0Act60(s32 arg0, s32 arg1) {
    if ((((demo06Cut0Task0Thread0Act60_Struct *)demoGetTask(7))->unkC < 0x86) || (demoSyncDone() == 0)) {
        return 0x3C;
    }
    return 0x3D;
}
