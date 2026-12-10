#include "context.h"

struct demo13Cut0Task0Thread0Act65_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo13Cut0Task0Thread0Act65(s32 arg0, s32 arg1) {
    struct demo13Cut0Task0Thread0Act65_Struct *obj;

    obj = (struct demo13Cut0Task0Thread0Act65_Struct *) demoGetTask(7);
    if ((obj->unkC < 0x4D) || (demoSyncDone() == 0)) {
        return 0x41;
    }
    return 0x42;
}
