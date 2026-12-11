#include "common.h"

extern void demoSoundQueue(s32 arg0);
extern s32 D_801FB308;

s32 demo00Cut1Task8Thread0Act14Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed((u64)0x046DBA60) != 0) {
        demoSoundQueue(1548);
        D_801FB308 = 0;
        return 15;
    }
    return 14;
}
