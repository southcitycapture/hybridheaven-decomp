#include "context.h"

typedef struct demo17Cut0Task0Thread0Act29_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task0Thread0Act29_Struct;

s32 demo17Cut0Task0Thread0Act29(s32 arg0, s32 arg1) {
    if ((((demo17Cut0Task0Thread0Act29_Struct *)demoGetTask(7))->unkC < 0x27) || (demoSyncDone() == 0)) {
        return 0x1D;
    }
    return 0x1E;
}
