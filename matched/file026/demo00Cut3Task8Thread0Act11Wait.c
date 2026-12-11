#include "context.h"

s32 demo00Cut3Task8Thread0Act11Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x040F1FA0) != 0) {
        demoSoundPlay(0x698);
        return 0xC;
    }
    return 0xB;
}
