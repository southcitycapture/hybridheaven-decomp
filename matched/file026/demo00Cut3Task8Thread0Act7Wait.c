#include "context.h"

s32 demo00Cut3Task8Thread0Act7Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x017EFEDF) != 0) {
        demoSoundPlay(0x1E8);
        return 8;
    }
    return 7;
}
