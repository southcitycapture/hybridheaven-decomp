/* starting point: func_801E56A4 (file053), whose assembly is 95% the same as this function's */
#include "context.h"

s32 demo06Cut0Task0Thread0Act16(s32 arg0, s32 arg1) {
    if ((((s32 *) demoGetTask(7))[3] < 0x2F) || (demoSyncDone() == 0)) {
        return 16;
    }
    return 17;
}
