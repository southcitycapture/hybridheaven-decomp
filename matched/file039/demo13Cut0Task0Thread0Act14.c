#include "context.h"

typedef struct demo13Cut0Task0Thread0Act14_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo13Cut0Task0Thread0Act14_Struct;

s32 demo13Cut0Task0Thread0Act14(s32 arg0, s32 arg1) {
    demo13Cut0Task0Thread0Act14_Struct *obj;

    obj = demoGetTask(7);
    if ((obj->unkC < 0xD) || (demoSyncDone() == 0)) {
        return 0xE;
    }
    return 0xF;
}
