#include "common.h"

extern void gobjSetMidProc(void *a, void *b);
extern void func_80229500();
extern void cpuAlienBoss2Move();

void cpuAlienBoss2MoveInit(s32 arg0, s32 arg1) {
    func_80229500();
    gobjSetMidProc(arg0, &cpuAlienBoss2Move);
}
