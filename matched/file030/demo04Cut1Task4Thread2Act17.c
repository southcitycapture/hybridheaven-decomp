#include "common.h"

extern s32 func_801D2C10(void);

s32 demo04Cut1Task4Thread2Act17(s32 arg0, s32 arg1) {
    if (func_801D2C10() != 0) {
        return 0x12;
    }
    return 0x11;
}
