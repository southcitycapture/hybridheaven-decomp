#include "context.h"

extern s32 demoTimerElapsed(s32, s32, f32);
extern void demoTimerStop(s32, s32);

s32 demo07Cut0Task4Thread0Act11(s32 arg0, s32 arg1) {
    if (demoTimerElapsed(4, 0, 1.0f) != 0) {
        demoTimerStop(4, 0);
        D_801F2CD8 = 0;
        return 0xC;
    }
    return 0xB;
}
