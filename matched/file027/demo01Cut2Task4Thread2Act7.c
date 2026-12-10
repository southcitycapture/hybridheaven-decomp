#include "context.h"

extern s32 D_801F4888;

s32 demo01Cut2Task4Thread2Act7(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xB) || (demoSyncDone() == 0)) {
        D_801F4888 = 0;
        return 7;
    }
    return 8;
}
