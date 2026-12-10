#include "context.h"

struct demo06Cut0Task0Thread0Act57_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo06Cut0Task0Thread0Act57(s32 arg0, s32 arg1) {
    if ((((struct demo06Cut0Task0Thread0Act57_Struct *)demoGetTask(7))->unkC < 0x7E) || (demoSyncDone() == 0)) {
        return 0x39;
    }
    return 0x3A;
}
