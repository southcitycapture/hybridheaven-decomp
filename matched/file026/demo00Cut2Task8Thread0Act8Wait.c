#include "context.h"

s32 demo00Cut2Task8Thread0Act8Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x02D34440) != 0) {
        demoSoundPlay(0x69B);
        return 9;
    }
    return 8;
}
