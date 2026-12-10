#include "context.h"

s32 demo02Cut4Task4Thread5Act10(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC < 0x26 || demoSyncDone() == 0) {
        return 0xA;
    }
    return 0xB;
}
