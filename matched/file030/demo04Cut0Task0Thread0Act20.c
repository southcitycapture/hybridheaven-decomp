#include "common.h"

extern void *demoGetTask(s32 arg0);
extern s32 demoSyncDone();

typedef struct demo04Cut0Task0Thread0Act20_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo04Cut0Task0Thread0Act20_Struct;

s32 demo04Cut0Task0Thread0Act20(s32 arg0, s32 arg1) {
    if ((((demo04Cut0Task0Thread0Act20_Struct *)demoGetTask(7))->unkC < 0x25) || (demoSyncDone() == 0)) {
        return 0x14;
    }
    return 0x15;
}
