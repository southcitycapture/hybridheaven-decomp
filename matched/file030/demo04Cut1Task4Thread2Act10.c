/* starting point: func_801E2194 (file053), whose assembly is 95% the same as this function's */
#include "context.h"

s32 demo04Cut1Task4Thread2Act10(s32 arg0, s32 arg1) {
    if ((*(s32 *) ((u8 *) demoGetTask(7) + 0xC) < 0x10) || (demoSyncDone() == 0)) {
        return 0xA;
    }
    return 0xB;
}
