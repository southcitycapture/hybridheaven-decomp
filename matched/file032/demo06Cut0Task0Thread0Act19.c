#include "context.h"

typedef struct demo06Cut0Task0Thread0Act19_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo06Cut0Task0Thread0Act19_Struct;

s32 demo06Cut0Task0Thread0Act19(s32 arg0, s32 arg1) {
    if ((((struct demo06Cut0Task0Thread0Act19_Struct *)demoGetTask(7))->unkC < 0x37) || (demoSyncDone() == 0)) {
        return 0x13;
    }
    return 0x14;
}
