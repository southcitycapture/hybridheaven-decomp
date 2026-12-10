#include "context.h"

typedef struct demo06Cut0Task0Thread0Act49_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo06Cut0Task0Thread0Act49_Struct;

s32 demo06Cut0Task0Thread0Act49(s32 arg0, s32 arg1) {
    if ((((demo06Cut0Task0Thread0Act49_Struct *) demoGetTask(7))->unkC < 0x6E) || (demoSyncDone() == 0)) {
        return 0x31;
    }
    return 0x32;
}
