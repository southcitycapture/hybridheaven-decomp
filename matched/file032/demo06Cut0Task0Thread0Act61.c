#include "context.h"

struct demo06Cut0Task0Thread0Act61_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo06Cut0Task0Thread0Act61(s32 arg0, s32 arg1) {
    if ((((struct demo06Cut0Task0Thread0Act61_Struct *)demoGetTask(7))->unkC < 0x89) || (demoSyncDone() == 0)) {
        return 0x3D;
    }
    return 0x3E;
}
