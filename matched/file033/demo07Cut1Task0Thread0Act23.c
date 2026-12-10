#include "common.h"

typedef struct demo07Cut1Task0Thread0Act23_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo07Cut1Task0Thread0Act23_Struct;

void *demoGetTask(s32 arg0);
s32 demoSyncDone(void);

s32 demo07Cut1Task0Thread0Act23(s32 arg0, s32 arg1) {
    demo07Cut1Task0Thread0Act23_Struct *obj;

    obj = demoGetTask(7);
    if (obj->unkC < 0x1D || demoSyncDone() == 0) {
        return 0x17;
    }
    return 0x18;
}
