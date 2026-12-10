#include "context.h"

typedef struct demo08Cut0Task0Thread0Act15_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo08Cut0Task0Thread0Act15_Struct;

s32 demo08Cut0Task0Thread0Act15(s32 arg0, s32 arg1) {
    if ((((demo08Cut0Task0Thread0Act15_Struct *)demoGetTask(7))->unkC < 0x28) || (demoSyncDone() == 0)) {
        return 0xF;
    }
    return 0x10;
}
