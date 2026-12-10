#include "context.h"
extern void *demoGetTask(s32 arg0);

typedef struct demo06Cut0Task0Thread0Act25_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo06Cut0Task0Thread0Act25_Struct;

s32 demo06Cut0Task0Thread0Act25(s32 arg0, s32 arg1) {
    if ((((demo06Cut0Task0Thread0Act25_Struct *) demoGetTask(7))->unkC < 0x42) || (demoSyncDone() == 0)) {
        return 0x19;
    }
    return 0x1A;
}
