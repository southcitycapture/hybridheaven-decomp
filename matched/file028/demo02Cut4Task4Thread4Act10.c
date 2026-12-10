#include "context.h"

extern s32 D_80207438;

s32 demo02Cut4Task4Thread4Act10(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x41) || (demoSyncDone() == 0)) {
        return 0xA;
    }
    D_80207438 = 0;
    return 0xB;
}
