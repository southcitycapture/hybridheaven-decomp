#include "common.h"

extern void func_800058DC(void *a, void *b);
extern void func_80229500();
extern void cpuAlienBoss2Move();

void cpuAlienBoss2MoveInit(s32 arg0, s32 arg1) {
    func_80229500();
    func_800058DC(arg0, &cpuAlienBoss2Move);
}
