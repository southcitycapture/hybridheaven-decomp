#include "common.h"

extern void func_801D2034(s32);
s32 func_801D20BC(void);

s32 demo20Cut0Task4Thread3Act16(s32 arg0, s32 arg1) {
    if (func_801D20BC() != 0) {
        func_801D2034(0);
        return 17;
    }
    return 16;
}
