#include "context.h"

extern s32 D_801E57B8;

s32 demo26Cut0Task3Thread0Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x7EA5E0) != 0) {
        D_801E57B8 = 0;
        return 3;
    }
    return 2;
}
