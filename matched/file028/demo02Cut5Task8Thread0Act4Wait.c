#include "context.h"

s32 demo02Cut5Task8Thread0Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x01A0909F) != 0) {
        demoSoundPlay(0xA);
        return 5;
    }
    return 4;
}
