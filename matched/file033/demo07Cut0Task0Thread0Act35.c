#include "common.h"


extern demo07Cut0Task0Thread0Act35_Struct *demoGetTask(s32 arg0);
extern s32 demoSyncDone(void);

s32 demo07Cut0Task0Thread0Act35(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x3C) || (demoSyncDone() == 0)) {
        return 0x23;
    }
    return 0x24;
}
