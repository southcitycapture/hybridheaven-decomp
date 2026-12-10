#include "context.h"

typedef struct demo25Cut0Task0Thread0Act10_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo25Cut0Task0Thread0Act10_Struct;

s32 demo25Cut0Task0Thread0Act10(s32 arg0, s32 arg1) {
    if ((((demo25Cut0Task0Thread0Act10_Struct *)demoGetTask(7))->unkC < 4) || (demoSyncDone() == 0)) {
        return 0xA;
    }
    return 0xB;
}
