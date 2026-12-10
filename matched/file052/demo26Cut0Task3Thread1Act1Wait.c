#include "common.h"

extern s32 D_801E57E8;

s32 demo26Cut0Task3Thread1Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xAC6CA0) != 0) {
        D_801E57E8 = 0;
        return 2;
    }
    return 1;
}
