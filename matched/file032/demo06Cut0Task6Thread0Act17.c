#include "common.h"

extern s32 demoFadeFlagIsSet();

s32 demo06Cut0Task6Thread0Act17(s32 arg0, s32 arg1) {
    if (demoFadeFlagIsSet() != 0) {
        return 0x11;
    }
    return 0x12;
}
