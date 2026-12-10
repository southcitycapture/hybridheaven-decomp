#include "context.h"

typedef struct demo17Cut0Task0Thread0Act25_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task0Thread0Act25_Struct;

s32 demo17Cut0Task0Thread0Act25(s32 arg0, s32 arg1) {
    if ((((demo17Cut0Task0Thread0Act25_Struct *) demoGetTask(7))->unkC < 0x1C) || (demoSyncDone() == 0)) {
        return 0x19;
    }
    return 0x1A;
}
