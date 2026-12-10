extern s32 D_80000000;
extern void battleCpuClearPad();
extern void func_8022B394();
extern void func_8022B4A4();
extern void cpuBellowsManMoveInit();
extern void cpuBellowsManAttackThinkInit();
u32 D_8038DBC0[0xC] = { 0, (u32)&D_80000000, (u32)battleCpuClearPad, (u32)cpuBellowsManMoveInit, (u32)func_8022B394, 0, (u32)&D_80000000, 0, (u32)cpuBellowsManAttackThinkInit, (u32)func_8022B4A4, 0, 0 };
