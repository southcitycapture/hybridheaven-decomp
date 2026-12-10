#include "context.h"

extern s32 D_801FD458;
extern s32 D_801FD45C;

s32 demo00Cut2Task7Thread0Act0Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x53EC60) != 0) {
        D_801FD458 = 0;
        D_801FD45C = 0;
        return 1;
    }
    return 0;
}
