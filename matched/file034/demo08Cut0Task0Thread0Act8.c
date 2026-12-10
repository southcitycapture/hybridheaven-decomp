#include "context.h"

typedef struct demo08Cut0Task0Thread0Act8_Struct {
    u8 pad0[0xC];
    s32 unkC;
} demo08Cut0Task0Thread0Act8_Struct;

s32 demo08Cut0Task0Thread0Act8(s32 arg0, s32 arg1) {
    if (((demo08Cut0Task0Thread0Act8_Struct *)demoGetTask(7))->unkC < 8 || demoSyncDone() == 0) {
        return 8;
    }
    return 9;
}
