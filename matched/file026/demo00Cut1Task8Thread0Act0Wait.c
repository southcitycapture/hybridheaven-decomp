#include "context.h"

extern s32 demoSoundPlay(s32 arg0);

s32 demo00Cut1Task8Thread0Act0Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x7A120) != 0) {
        demoSoundPlay(0x1CA);
        return 1;
    }
    return 0;
}
