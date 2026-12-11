#include "context.h"
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
s32 demoActor29IsBlending();
extern void demoSoundPlay(s32 arg0);

s32 demo11Cut0Task4Thread0Act4(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoSoundPlay(0x677);
        demoMotionSet(0, 0x0348005E, 0, 0, 6.0f);
        return 5;
    }
    return 4;
}
