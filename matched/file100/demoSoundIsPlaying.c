#include "common.h"

extern s32 func_80020DAC(s32);

s32 demoSoundIsPlaying(s32 arg0) {
    s32 var_v1;
    s32 *value = &arg0;

    if (func_80020DAC(*value & 0xFFFF) != 0) {
        var_v1 = 1;
    } else {
        var_v1 = 0;
    }
    return var_v1;
}
