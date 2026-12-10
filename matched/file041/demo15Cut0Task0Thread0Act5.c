#include "context.h"

struct demo15Cut0Task0Thread0Act5_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo15Cut0Task0Thread0Act5(s32 arg0, s32 arg1) {
    if ((((struct demo15Cut0Task0Thread0Act5_Struct *)demoGetTask(7))->unkC < 7) || (demoSyncDone() == 0)) {
        return 5;
    }
    return 6;
}
