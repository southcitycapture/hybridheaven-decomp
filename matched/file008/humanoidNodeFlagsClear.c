#include "context.h"
extern u8 gHumanoidNodeFlags[];

extern void func_800279F0(void *a0, s32 a1);

void humanoidNodeFlagsClear(void) {
    func_800279F0(&gHumanoidNodeFlags, 0x20);
}
