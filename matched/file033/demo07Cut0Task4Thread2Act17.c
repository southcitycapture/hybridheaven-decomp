#include "context.h"
extern struct demo07Cut0Task0Thread0Act35_Struct *demoGetTask(s32 arg0);
extern s32 demoSyncDone(void);


s32 demo07Cut0Task4Thread2Act17(s32 arg0, s32 arg1) {
    if ((*(s32 *)((u8 *)demoGetTask(7) + 0xC) < 0x13) || (demoSyncDone() == 0)) {
        return 17;
    }
    return 18;
}
