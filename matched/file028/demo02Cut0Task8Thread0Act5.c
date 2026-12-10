#include "context.h"

s32 demo02Cut0Task8Thread0Act5(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x82) || (demoSyncDone() == 0)) {
        return 5;
    }
    return 6;
}
