#include "common.h"

extern s32 gobjCollectDobjs(void *);
extern s32 func_801C354C(s32);
extern s32 D_801DAD3C;

void func_801CF080(s32 arg0) {
    gobjCollectDobjs(arg0);
    D_801DAD3C = func_801C354C(arg0) == 0;
}
