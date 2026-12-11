#include "context.h"

extern void demoActor57ATalkAnim(s32 arg0);

s32 demo00Cut2Task7Thread0Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0223CA60) != 0) {
        demoActor57ATalkAnim(0);
        return 5;
    }
    return 4;
}
