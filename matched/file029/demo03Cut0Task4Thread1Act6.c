#include "common.h"

extern void func_801D51F0(s32);
s32 func_801D51A4(void);

s32 demo03Cut0Task4Thread1Act6(s32 arg0, s32 arg1) {
    if (func_801D51A4() != 0) {
        func_801D51F0(0);
        return 7;
    }
    return 6;
}
