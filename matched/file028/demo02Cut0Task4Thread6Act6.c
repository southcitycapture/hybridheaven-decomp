#include "context.h"

s32 demo02Cut0Task4Thread6Act6(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x82) || (demoSyncDone() == 0)) {
        return 6;
    }
    return 7;
}
