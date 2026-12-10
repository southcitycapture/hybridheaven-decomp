#include "context.h"

typedef struct demo13Cut0Task0Thread0Act52_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo13Cut0Task0Thread0Act52_Struct;

s32 demo13Cut0Task0Thread0Act52(s32 arg0, s32 arg1) {
    if ((((demo13Cut0Task0Thread0Act52_Struct *)demoGetTask(7))->unkC < 0x37) || (demoSyncDone() == 0)) {
        return 0x34;
    }
    return 0x35;
}
