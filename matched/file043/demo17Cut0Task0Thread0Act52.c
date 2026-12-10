#include "context.h"

typedef struct demo17Cut0Task0Thread0Act52_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task0Thread0Act52_Struct;

s32 demo17Cut0Task0Thread0Act52(s32 arg0, s32 arg1) {
    if ((((demo17Cut0Task0Thread0Act52_Struct *)demoGetTask(7))->unkC < 0x62) || (demoSyncDone() == 0)) {
        return 0x34;
    }
    return 0x35;
}
