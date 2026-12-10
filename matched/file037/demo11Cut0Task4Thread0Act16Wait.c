#include "context.h"

extern s32 D_801E6A5C;

s32 demo11Cut0Task4Thread0Act16Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xF8B7E1) != 0) {
        func_801CC470(0, 0x0348005F, 0, 0, 3.0f);
        D_801E6A5C = 0;
        return 0x11;
    }
    return 0x10;
}
