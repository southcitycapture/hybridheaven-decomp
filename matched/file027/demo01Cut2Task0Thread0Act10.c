#include "context.h"

s32 demo01Cut2Task0Thread0Act10(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC < 0x3B || demoSyncDone() == 0) {
        return 0xA;
    }
    return 0xB;
}
