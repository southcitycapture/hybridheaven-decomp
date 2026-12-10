#include "context.h"

struct demo06Cut0Task0Thread0Act46_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo06Cut0Task0Thread0Act46(s32 arg0, s32 arg1) {
    struct demo06Cut0Task0Thread0Act46_Struct *obj;

    obj = (struct demo06Cut0Task0Thread0Act46_Struct *)demoGetTask(7);
    if (obj->unkC < 0x66 || demoSyncDone() == 0) {
        return 0x2E;
    }
    return 0x2F;
}
