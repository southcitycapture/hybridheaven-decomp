#include "common.h"

s32 demoFadeFlagIsSet();
extern s16 D_80089354;

s32 demo06Cut0Task6Thread0Act1(s32 arg0, s32 arg1) {
    if (demoFadeFlagIsSet() != 0) {
        return 1;
    }
    D_80089354 = 0;
    return 2;
}
