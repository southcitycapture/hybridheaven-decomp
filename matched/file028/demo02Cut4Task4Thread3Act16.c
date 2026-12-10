#include "common.h"

extern void func_801D271C(s32);
s32 func_801D278C(void);

s32 demo02Cut4Task4Thread3Act16(s32 arg0, s32 arg1) {
    if (func_801D278C() != 0) {
        func_801D271C(0);
        return 17;
    }
    return 16;
}
