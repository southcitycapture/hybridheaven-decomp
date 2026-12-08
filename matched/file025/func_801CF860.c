#include "common.h"

extern s32 func_80006214(void *);
extern s32 func_801C354C(s32);
extern s32 D_801DAE0C;

void func_801CF860(s32 arg0) {
    func_80006214(arg0);
    D_801DAE0C = func_801C354C(arg0) == 0;
}
