#include "context.h"

extern s8 D_801E4010;

void playerDemoCamSetMode(s32 arg0) {
    s32 *p = &arg0;
    D_801E4010 = arg0;
}
