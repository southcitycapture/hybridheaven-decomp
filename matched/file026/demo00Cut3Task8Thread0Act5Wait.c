#include "context.h"

s32 demo00Cut3Task8Thread0Act5Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xF5AA9F) != 0) {
        demoSoundPlay(0x1E5);
        return 6;
    }
    return 5;
}
