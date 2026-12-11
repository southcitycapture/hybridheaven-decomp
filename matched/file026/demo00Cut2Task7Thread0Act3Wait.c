#include "context.h"

extern s32 demoSoundPlay(s32 arg0);
extern void demoActor57ATalkAnim(s32 arg0);

s32 demo00Cut2Task7Thread0Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x020545E0) != 0) {
        demoSoundPlay(0x628);
        demoActor57ATalkAnim(1);
        return 4;
    }
    return 3;
}
