#include "context.h"

typedef struct demo20Cut0Task0Thread0Act23_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo20Cut0Task0Thread0Act23_Struct;

s32 demo20Cut0Task0Thread0Act23(s32 arg0, s32 arg1) {
    if ((((demo20Cut0Task0Thread0Act23_Struct *)demoGetTask(7))->unkC < 0x34) || (demoSyncDone() == 0)) {
        return 0x17;
    }
    return 0x18;
}
