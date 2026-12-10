#include "context.h"

typedef struct demo13Cut0Task0Thread0Act72_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo13Cut0Task0Thread0Act72_Struct;

s32 demo13Cut0Task0Thread0Act72(s32 arg0, s32 arg1) {
    if ((((demo13Cut0Task0Thread0Act72_Struct *)demoGetTask(7))->unkC < 0x5A) || (demoSyncDone() == 0)) {
        return 0x48;
    }
    return 0x49;
}
