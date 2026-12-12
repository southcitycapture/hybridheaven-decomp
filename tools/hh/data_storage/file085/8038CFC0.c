extern s32 D_80000000;
extern void battleCpuClearPad();
extern void battleCpuMoveCountFrames();
extern void battleCpuThinkAft();
extern void cpuAceKillerMoveInit();
extern void cpuAceKillerAttackThinkInit();
u32 D_8038DB40[0xC] = { 0, (u32)&D_80000000, (u32)battleCpuClearPad, (u32)cpuAceKillerMoveInit, (u32)battleCpuMoveCountFrames, 0, (u32)&D_80000000, 0, (u32)cpuAceKillerAttackThinkInit, (u32)battleCpuThinkAft, 0, 0 };
