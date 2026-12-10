#include "context.h"

struct demo20Cut0Task4Thread3Act8_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo20Cut0Task4Thread3Act8(s32 arg0, s32 arg1) {
    if ((((struct demo20Cut0Task4Thread3Act8_Struct *)demoGetTask(7))->unkC < 4) || (demoSyncDone() == 0)) {
        return 8;
    }
    return 9;
}
