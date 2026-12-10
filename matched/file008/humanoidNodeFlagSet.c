#include "common.h"

extern u8 gHumanoidNodeFlags[];

void humanoidNodeFlagSet(s32 arg0) {
    s32 *unused = &arg0;
    arg0 &= 0xFF;
    gHumanoidNodeFlags[arg0] = 1;
}
