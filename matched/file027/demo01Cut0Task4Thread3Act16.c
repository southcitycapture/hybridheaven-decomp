#include "context.h"

extern void demoActor57ATalkAnim(s32);
extern void demoTimerStart(s32, s32);

s32 demo01Cut0Task4Thread3Act16(s32 arg0, s32 arg1) {
    demoActor57ATalkAnim(1);
    demoTimerStart(4, 3);
    return 0x11;
}
