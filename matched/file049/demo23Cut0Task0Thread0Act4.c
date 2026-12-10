#include "context.h"
extern struct demo23Cut0Task4Thread0Act15_Struct *demoGetTask(s32);
extern s32 demoSyncDone();

s32 demo23Cut0Task0Thread0Act4(s32 arg0, s32 arg1) {
    if ((((s32 *)demoGetTask(7))[3] < 4) || (demoSyncDone() == 0)) {
        return 4;
    }
    return 5;
}
