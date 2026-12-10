#include "common.h"

extern s32 func_801D2C10(void);

s32 demo04Cut0Task4Thread2Act8(s32 arg0, s32 arg1) {
    if (func_801D2C10() != 0) {
        return 0x9;
    }
    return 0x8;
}
