#include "context.h"

void humanoidNodeFlagClear(s32 arg0) {
    s32 *p = &arg0;
    arg0 &= 0xFF;
    gHumanoidNodeFlags[arg0] = 0;
}
