extern s32 D_80000000;
extern void battleCpuClearPad();
extern void func_8022B394();
extern void func_8022B4A4();
extern void cpuJerryMoveInit();
extern void cpuJerryAttackThinkInit();
u32 D_8038DBC0[0xC] = { 0, (u32)&D_80000000, (u32)battleCpuClearPad, (u32)cpuJerryMoveInit, (u32)func_8022B394, 0, (u32)&D_80000000, 0, (u32)cpuJerryAttackThinkInit, (u32)func_8022B4A4, 0, 0 };
