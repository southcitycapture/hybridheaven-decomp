#include "common.h"

extern struct demo01Cut0Task0Thread0Act4Camera_StructA *demoGetTask(s32 a0);
extern s32 demoSyncDone();
extern void demoSoundPlay(s32);

s32 demo01Cut0Task8Thread0Act3(s32 arg0, s32 arg1) {
    if (((s32 *)demoGetTask(7))[3] < 0x5B || demoSyncDone() == 0) {
        return 3;
    }
    demoSoundPlay(0x6AD);
    return 4;
}
