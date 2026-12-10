/* starting point: func_801ECC30 (file033), whose assembly is 95% the same as this function's */
#include "context.h"

extern void *demoGetTask(s32);
extern s32 demoSyncDone(void);

s32 demo13Cut0Task4Thread1Act50(s32 arg0, s32 arg1) {
    if (((s32 *)demoGetTask(7))[3] < 0x4A || demoSyncDone() == 0) {
        return 0x32;
    }
    return 0x33;
}
