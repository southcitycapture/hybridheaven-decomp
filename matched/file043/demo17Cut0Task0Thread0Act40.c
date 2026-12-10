#include "context.h"
extern void *demoGetTask(s32 arg0);

typedef struct demo17Cut0Task0Thread0Act40_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task0Thread0Act40_Struct;

s32 demo17Cut0Task0Thread0Act40(s32 arg0, s32 arg1) {
    if ((((demo17Cut0Task0Thread0Act40_Struct *) demoGetTask(7))->unkC < 0x42) || (demoSyncDone() == 0)) {
        return 0x28;
    }
    return 0x29;
}
