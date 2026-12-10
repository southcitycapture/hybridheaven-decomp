#include "context.h"

typedef struct demo04Cut1Task0Thread0Act5_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo04Cut1Task0Thread0Act5_Struct;

s32 demo04Cut1Task0Thread0Act5(s32 arg0, s32 arg1) {
    if ((((demo04Cut1Task0Thread0Act5_Struct *) demoGetTask(7))->unkC < 0x10) || (demoSyncDone() == 0)) {
        return 0x5;
    }
    return 0x6;
}
