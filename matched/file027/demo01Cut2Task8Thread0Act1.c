#include "context.h"

s32 demo01Cut2Task8Thread0Act1(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x38) || (demoSyncDone() == 0)) {
        return 1;
    }
    demoSoundPlay(0x6AC);
    demoSoundPlay(0xA);
    return 2;
}
