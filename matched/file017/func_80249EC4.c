#include "context.h"

extern void obj047ChildACamLine25F();
extern s32 D_801BBCCC;

void func_80249EC4(void *arg0, s32 arg1) {
    if (D_801BBCCC != 0) {
        gobjSetMidProc(arg0, obj047ChildACamLine25F);
    }
}
