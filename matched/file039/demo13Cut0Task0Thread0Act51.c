#include "context.h"

typedef struct demo13Cut0Task0Thread0Act51_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo13Cut0Task0Thread0Act51_Struct;

s32 demo13Cut0Task0Thread0Act51(s32 arg0, s32 arg1) {
    if ((((demo13Cut0Task0Thread0Act51_Struct *)demoGetTask(7))->unkC < 0x34) || (demoSyncDone() == 0)) {
        return 0x33;
    }
    return 0x34;
}
