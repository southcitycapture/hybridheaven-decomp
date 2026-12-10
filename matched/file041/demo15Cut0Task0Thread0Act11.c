#include "context.h"

typedef struct demo15Cut0Task0Thread0Act11_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo15Cut0Task0Thread0Act11_Struct;

s32 demo15Cut0Task0Thread0Act11(s32 arg0, s32 arg1) {
    demo15Cut0Task0Thread0Act11_Struct *obj;

    obj = demoGetTask(7);
    if (obj->unkC < 0x17 || demoSyncDone() == 0) {
        return 0xB;
    }
    return 0xC;
}
