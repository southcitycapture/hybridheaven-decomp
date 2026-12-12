#include "context.h"

s32 demoFadeBoardIsBusy();
s32 demoFadeFlagIsSet();

s32 demo06Cut0Task6Thread0Act11(s32 arg0, s32 arg1) {
    if (demoFadeFlagIsSet() != 0) {
        return 0xB;
    }
    if (demoFadeBoardIsBusy() != 0) {
        return 0xB;
    }
    return 0xC;
}
