#include "context.h"

extern s32 demoTimerElapsed(s32, s32, f32);
extern void demoTimerStop(s32, s32);
extern void demoActor57ATalkAnim(s32);

s32 demo01Cut0Task4Thread3Act17(s32 arg0, s32 arg1) {
    if (demoTimerElapsed(4, 3, 1.5f) != 0) {
        demoTimerStop(4, 3);
        demoActor57ATalkAnim(0);
        return 0x12;
    }
    return 0x11;
}
