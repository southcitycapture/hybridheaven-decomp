#include "common.h"

extern void demoSoundPlay(s32 arg0);

s32 demo00Cut3Task8Thread0Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x8ADAE0) != 0) {
        demoSoundPlay(0x1E4);
        return 3;
    }
    return 2;
}
