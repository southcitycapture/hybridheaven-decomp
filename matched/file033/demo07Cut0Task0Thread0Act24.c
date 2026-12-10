#include "context.h"

typedef struct demo07Cut0Task0Thread0Act24_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo07Cut0Task0Thread0Act24_Struct;

s32 demo07Cut0Task0Thread0Act24(s32 arg0, s32 arg1) {
    if ((((demo07Cut0Task0Thread0Act24_Struct *) demoGetTask(7))->unkC < 0x2B) || (demoSyncDone() == 0)) {
        return 0x18;
    }
    return 0x19;
}
