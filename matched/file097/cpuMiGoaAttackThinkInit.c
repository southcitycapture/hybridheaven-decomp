#include "common.h"

extern void gobjSetMidProc(void *, s32);
extern void func_80229500(u8 *);
extern void cpuMiGoaAttackThink();

void cpuMiGoaAttackThinkInit(s32 arg0, s32 arg1) {
    func_80229500(arg0);
    gobjSetMidProc(arg0, &cpuMiGoaAttackThink);
}
