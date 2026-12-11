#include "context.h"

extern void demoActor57ATalkAnim(s32 arg0);
extern void demoActor57BTalkAnim(s32 arg0);

s32 demo00Cut2Task7Thread0Act10Wait(s32 arg0, s32 arg1) {
    u32 state;

    state = D_801FB6E8;
    if (state == 0) {
        goto case0;
    }
    if (state == 1) {
        goto case1;
    }
    if (state == 2) {
        goto case2;
    }
    if (state != 3) {
        goto done;
    }
    goto done;
case0:
    if (demoTimeElapsed(0x058537DA) != 0) {
        demoActor57ATalkAnim(0);
        demoActor57BTalkAnim(1);
        D_801FB6E8 = 1;
    }
    goto done;
case1:
    if (demoTimeElapsed(0x05BA9FBA) != 0) {
        demoActor57ATalkAnim(1);
        demoActor57BTalkAnim(0);
        D_801FB6E8 = 2;
    }
    goto done;
case2:
    if (demoTimeElapsed(0x05C9E1FA) != 0) {
        demoActor57ATalkAnim(0);
        demoActor57BTalkAnim(1);
        D_801FB6E8 = 3;
    }
done:
    state = (u32) D_801FB6E4++ >= 0xCD;
    if (state) {
        demoActor57ATalkAnim(0);
        demoActor57BTalkAnim(0);
        return 0xB;
    }
    return 0xA;
}
