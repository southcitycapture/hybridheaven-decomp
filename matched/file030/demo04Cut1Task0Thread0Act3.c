#include "context.h"

typedef struct demo04Cut1Task0Thread0Act3_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo04Cut1Task0Thread0Act3_Struct;

s32 demo04Cut1Task0Thread0Act3(s32 arg0, s32 arg1) {
    if (((demo04Cut1Task0Thread0Act3_Struct *) demoGetTask(7))->unkC < 0xB || demoSyncDone() == 0) {
        return 3;
    }
    return 4;
}
