#include "common.h"

extern s32 func_80006214(void *);
extern s32 func_801C354C(s32);
extern s32 D_801DB978;

void func_801D6B18(s32 arg0) {
    func_80006214(arg0);
    D_801DB978 = func_801C354C(arg0) == 0;
}
