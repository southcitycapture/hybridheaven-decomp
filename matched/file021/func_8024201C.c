#include "common.h"

extern void gobjSetMidProc(void *, void *);
extern void func_80242044();

void func_8024201C(s32 arg0, s32 arg1) {
    gobjSetMidProc(arg0, func_80242044);
}
