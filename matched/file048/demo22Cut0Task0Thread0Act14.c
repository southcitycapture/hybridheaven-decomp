#include "context.h"

typedef struct demo22Cut0Task0Thread0Act14_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo22Cut0Task0Thread0Act14_Struct;

s32 demo22Cut0Task0Thread0Act14(s32 arg0, s32 arg1) {
    demo22Cut0Task0Thread0Act14_Struct *obj;

    obj = (demo22Cut0Task0Thread0Act14_Struct *) demoGetTask(7);
    if (obj->unkC < 7 || demoSyncDone() == 0) {
        return 0xE;
    }
    return 0xF;
}
