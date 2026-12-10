#include "common.h"

typedef struct demo13Cut0Task0Thread0Act21_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo13Cut0Task0Thread0Act21_Struct;

void *demoGetTask(s32 arg0);
s32 demoSyncDone(void);

s32 demo13Cut0Task0Thread0Act21(s32 arg0, s32 arg1) {
    demo13Cut0Task0Thread0Act21_Struct *obj;

    obj = demoGetTask(7);
    if (obj->unkC < 0x1D || demoSyncDone() == 0) {
        return 0x15;
    }
    return 0x16;
}
