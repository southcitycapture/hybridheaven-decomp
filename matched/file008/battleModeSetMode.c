#include "common.h"


extern s8 D_8017DD92;

void battleModeSetMode(s32 arg0) {
    s32 *p;
    p = &arg0;
    D_8017DD92 = *p + 1;
}
