#include "common.h"

void demoActor57ATalkAnim(s32 arg0);
void demoActor57BTalkAnim(s32 arg0);
extern s32 D_801FB6E4;
extern s32 D_801FB6E8;

s32 demo00Cut2Task7Thread0Act9Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0575F59A) != 0) {
        D_801FB6E4 = 0;
        D_801FB6E8 = 0;
        demoActor57ATalkAnim(1);
        demoActor57BTalkAnim(0);
        return 0xA;
    }
    return 9;
}
