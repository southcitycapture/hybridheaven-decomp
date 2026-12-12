#include "common.h"

extern s32 demoFadeFlagIsSet();

s32 demo06Cut0Task6Thread0Act7(s32 arg0, s32 arg1) {
    if (demoFadeFlagIsSet() != 0) {
        return 0x7;
    }
    return 0x8;
}
