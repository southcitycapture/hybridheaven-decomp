extern s32 D_80000000;
extern void battleCpuClearPad();
extern void func_8022B394();
extern void func_8022B4A4();
extern void cpuItemManMoveInit();
extern void cpuItemManAttackThinkInit();
u32 D_8038DC30[0xC] = { 0, (u32)&D_80000000, (u32)battleCpuClearPad, (u32)cpuItemManMoveInit, (u32)func_8022B394, 0, (u32)&D_80000000, 0, (u32)cpuItemManAttackThinkInit, (u32)func_8022B4A4, 0, 0 };
