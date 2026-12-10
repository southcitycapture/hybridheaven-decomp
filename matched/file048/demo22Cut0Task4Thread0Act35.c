#include "context.h"

s32 demoSyncDone(void);

s32 demo22Cut0Task4Thread0Act35(s32 arg0, s32 arg1) {
    if ((((demo22Cut0Task0Thread0Act13_Struct *) demoGetTask(7))->unkC < 7) || (demoSyncDone() == 0)) {
        return 0x23;
    }
    return 0x24;
}
