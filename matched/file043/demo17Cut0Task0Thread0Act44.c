#include "context.h"

struct demo17Cut0Task0Thread0Act44_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo17Cut0Task0Thread0Act44(s32 arg0, s32 arg1) {
    if ((((struct demo17Cut0Task0Thread0Act44_Struct *)demoGetTask(7))->unkC < 0x4D) || (demoSyncDone() == 0)) {
        return 0x2C;
    }
    return 0x2D;
}
