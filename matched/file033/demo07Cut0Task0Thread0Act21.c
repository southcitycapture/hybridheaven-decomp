#include "context.h"

typedef struct demo07Cut0Task0Thread0Act21_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo07Cut0Task0Thread0Act21_Struct;

s32 demo07Cut0Task0Thread0Act21(s32 arg0, s32 arg1) {
    demo07Cut0Task0Thread0Act21_Struct *obj;

    obj = (demo07Cut0Task0Thread0Act21_Struct *) demoGetTask(7);
    if (obj->unkC < 0x23 || demoSyncDone() == 0) {
        return 0x15;
    }
    return 0x16;
}
