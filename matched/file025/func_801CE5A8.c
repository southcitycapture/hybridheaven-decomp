#include "common.h"

extern s32 func_80006214(void *);
extern s32 func_801C354C(s32);
extern s32 D_801DAC7C;

void func_801CE5A8(s32 arg0) {
    func_80006214(arg0);
    D_801DAC7C = func_801C354C(arg0) == 0;
}
