#include "context.h"

extern s32 D_801E583C;

s32 demo26Cut0Task4Thread0Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x7EA5E0) != 0) {
        D_801E583C = 0;
        return 5;
    }
    return 4;
}
