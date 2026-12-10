#include "context.h"

typedef struct demo06Cut0Task0Thread0Act63_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo06Cut0Task0Thread0Act63_Struct;

s32 demo06Cut0Task0Thread0Act63(s32 arg0, s32 arg1) {
    if ((((demo06Cut0Task0Thread0Act63_Struct *) demoGetTask(7))->unkC < 0x8E) || (demoSyncDone() == 0)) {
        return 0x3F;
    }
    return 0x40;
}
