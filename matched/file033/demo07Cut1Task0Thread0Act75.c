#include "context.h"

s32 demo07Cut1Task0Thread0Act75(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xBE) || (demoSyncDone() == 0)) {
        return 0x4B;
    }
    return 0x4C;
}
