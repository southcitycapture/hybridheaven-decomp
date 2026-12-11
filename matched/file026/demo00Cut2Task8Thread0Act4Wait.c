#include "context.h"

s32 demo00Cut2Task8Thread0Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xAF79E0) != 0) {
        demoSoundPlay(0x7E);
        return 5;
    }
    return 4;
}
