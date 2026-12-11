#include "common.h"

extern s32 demoSoundPlay(s32 arg0);

s32 demo00Cut3Task8Thread0Act8Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed((u64)0x0208531F) != 0) {
        demoSoundPlay(0x1F4);
        return 9;
    }
    return 8;
}
