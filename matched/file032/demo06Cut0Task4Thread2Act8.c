#include "context.h"

struct demo06Cut0Task4Thread2Act8_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo06Cut0Task4Thread2Act8(s32 arg0, s32 arg1) {
    if ((((struct demo06Cut0Task4Thread2Act8_Struct *)demoGetTask(7))->unkC < 0x34) || (demoSyncDone() == 0)) {
        return 8;
    }
    return 9;
}
