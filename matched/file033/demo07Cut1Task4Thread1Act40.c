#include "common.h"

extern void func_801D51F0(s32);
s32 func_801D51A4(void);

s32 demo07Cut1Task4Thread1Act40(s32 arg0, s32 arg1) {
    if (func_801D51A4() != 0) {
        func_801D51F0(0);
        return 41;
    }
    return 40;
}
