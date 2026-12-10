#include "context.h"

typedef struct demo13Cut0Task0Thread0Act56_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo13Cut0Task0Thread0Act56_Struct;

s32 demo13Cut0Task0Thread0Act56(s32 arg0, s32 arg1) {
    if ((((demo13Cut0Task0Thread0Act56_Struct *)demoGetTask(7))->unkC < 0x3F) || (demoSyncDone() == 0)) {
        return 0x38;
    }
    return 0x39;
}
