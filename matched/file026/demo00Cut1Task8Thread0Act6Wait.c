#include "context.h"

s32 demo00Cut1Task8Thread0Act6Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x02CA1C80) != 0) {
        demoSoundPlay(0x696);
        return 7;
    }
    return 6;
}
