#include "context.h"
s32 demoSyncDone(void);

typedef struct demo17Cut0Task0Thread0Act20_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task0Thread0Act20_Struct;

s32 demo17Cut0Task0Thread0Act20(s32 arg0, s32 arg1) {
    if ((((demo17Cut0Task0Thread0Act20_Struct *)demoGetTask(7))->unkC < 0xF) || (demoSyncDone() == 0)) {
        return 20;
    }
    return 0x15;
}
