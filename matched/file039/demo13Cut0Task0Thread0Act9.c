#include "context.h"

extern void *demoGetTask(s32 arg0);
extern s32 demoSyncDone(void);

typedef struct demo13Cut0Task0Thread0Act9_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo13Cut0Task0Thread0Act9_Struct;

s32 demo13Cut0Task0Thread0Act9(s32 arg0, s32 arg1) {
    if ((((demo13Cut0Task0Thread0Act9_Struct *) demoGetTask(7))->unkC < 4) || (demoSyncDone() == 0)) {
        return 9;
    }
    return 10;
}
