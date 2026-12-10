#include "context.h"

s32 demo01Cut2Task6Thread0Act2(s32 arg0, s32 arg1) {
    if ((((s32 *) demoGetTask(7))[3] < 0x38) || (demoSyncDone() == 0)) {
        return 2;
    }
    return 3;
}
