extern s32 D_80000000;
extern void battleCpuClearPad();
extern void battleCpuMoveCountFrames();
extern void battleCpuThinkAft();
extern void cpuHornManMoveInit();
extern void cpuHornManAttackThinkInit();
u32 D_8038DAC0[0xC] = { 0, (u32)&D_80000000, (u32)battleCpuClearPad, (u32)cpuHornManMoveInit, (u32)battleCpuMoveCountFrames, 0, (u32)&D_80000000, 0, (u32)cpuHornManAttackThinkInit, (u32)battleCpuThinkAft, 0, 0 };
