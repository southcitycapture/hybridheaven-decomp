#include "context.h"

typedef struct demo06Cut0Task0Thread0Act15_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo06Cut0Task0Thread0Act15_Struct;

s32 demo06Cut0Task0Thread0Act15(s32 arg0, s32 arg1) {
    if ((((demo06Cut0Task0Thread0Act15_Struct *)demoGetTask(7))->unkC < 0x2C) || (demoSyncDone() == 0)) {
        return 0xF;
    }
    return 0x10;
}
