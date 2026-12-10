extern s32 D_80000000;
extern void battleCpuClearPad();
extern void func_8022B394();
extern void func_8022B4A4();
extern void cpuWhaleManMoveInit();
extern void cpuWhaleManAttackThinkInit();
u32 D_8038DC30[0xC] = { 0, (u32)&D_80000000, (u32)battleCpuClearPad, (u32)cpuWhaleManMoveInit, (u32)func_8022B394, 0, (u32)&D_80000000, 0, (u32)cpuWhaleManAttackThinkInit, (u32)func_8022B4A4, 0, 0 };
