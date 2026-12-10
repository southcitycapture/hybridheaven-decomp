#include "common.h"

extern s32 D_801E73AC;

s32 demo25Cut0Task4Thread1Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x70EA40) != 0) {
        D_801E73AC = 0;
        return 4;
    }
    return 3;
}
