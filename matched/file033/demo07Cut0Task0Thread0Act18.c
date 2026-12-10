#include "context.h"

typedef struct demo07Cut0Task0Thread0Act18_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo07Cut0Task0Thread0Act18_Struct;

s32 demo07Cut0Task0Thread0Act18(s32 arg0, s32 arg1) {
    if (((demo07Cut0Task0Thread0Act18_Struct *)demoGetTask(7))->unkC < 0x1B || demoSyncDone() == 0) {
        return 0x12;
    }
    return 0x13;
}
