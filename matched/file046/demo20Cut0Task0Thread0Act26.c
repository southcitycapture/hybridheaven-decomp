#include "context.h"
extern void *demoGetTask(s32);

typedef struct demo20Cut0Task0Thread0Act26_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo20Cut0Task0Thread0Act26_Struct;

s32 demo20Cut0Task0Thread0Act26(s32 arg0, s32 arg1) {
    if ((((demo20Cut0Task0Thread0Act26_Struct *) demoGetTask(7))->unkC < 0x42) || (demoSyncDone() == 0)) {
        return 0x1A;
    }
    return 0x1B;
}
