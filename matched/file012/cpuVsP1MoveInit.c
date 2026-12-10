#include "common.h"

extern void gobjSetMidProc(void *, s32);
extern void func_80229500(u8 *);
extern void cpuVsP1Move();

void cpuVsP1MoveInit(s32 arg0, s32 arg1) {
    func_80229500(arg0);
    gobjSetMidProc(arg0, &cpuVsP1Move);
}
