#include "common.h"

extern s32 demoSoundPlay(s32 arg0);

s32 demo00Cut2Task8Thread0Act28Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x06FFA2DA) != 0) {
        demoSoundPlay(0x1DB);
        return 0x1D;
    }
    return 0x1C;
}
