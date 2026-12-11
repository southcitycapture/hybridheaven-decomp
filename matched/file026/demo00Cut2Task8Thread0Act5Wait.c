#include "context.h"

s32 demo00Cut2Task8Thread0Act5Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x01406F40) != 0) {
        demoSoundPlay(0x693);
        demoSoundPlay(0x100);
        return 6;
    }
    return 5;
}
