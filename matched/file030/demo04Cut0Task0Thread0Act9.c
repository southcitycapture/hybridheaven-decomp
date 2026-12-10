#include "context.h"

typedef struct demo04Cut0Task0Thread0Act9_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo04Cut0Task0Thread0Act9_Struct;

s32 demo04Cut0Task0Thread0Act9(s32 arg0, s32 arg1) {
    if ((((demo04Cut0Task0Thread0Act9_Struct *) demoGetTask(7))->unkC < 0xF) || (demoSyncDone() == 0)) {
        return 9;
    }
    return 0xA;
}
