#include "context.h"

extern void demoSoundPlay(s32);

s32 demo12Cut0Task4Thread0Act28(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoSoundPlay(0x23F);
        demoMotionSet(0, 0x03480074, 0, 0, 2.0f);
        return 0x1D;
    }
    return 0x1C;
}
