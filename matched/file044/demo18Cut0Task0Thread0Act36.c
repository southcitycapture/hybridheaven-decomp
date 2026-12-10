#include "context.h"

typedef struct demo18Cut0Task0Thread0Act36_Struct {
    u8 pad0[0xC];
    s32 unkC;
} demo18Cut0Task0Thread0Act36_Struct;

s32 demo18Cut0Task0Thread0Act36(s32 arg0, s32 arg1) {
    if (((demo18Cut0Task0Thread0Act36_Struct *)demoGetTask(7))->unkC < 0x39 || demoSyncDone() == 0) {
        return 0x24;
    }
    return 0x25;
}
