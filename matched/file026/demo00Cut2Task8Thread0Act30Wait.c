#include "context.h"

s32 demo00Cut2Task8Thread0Act30Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x075081FA) != 0) {
        demoSoundPlay(0xA);
        return 0x1F;
    }
    return 0x1E;
}
