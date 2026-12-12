extern s32 D_80000000;
extern void battleCpuClearPad();
extern void battleCpuMoveCountFrames();
extern void battleCpuThinkAft();
extern void cpuBackHornManMoveInit();
extern void cpuBackHornManAttackThinkInit();
u32 D_8038D9B0[0xC] = { 0, (u32)&D_80000000, (u32)battleCpuClearPad, (u32)cpuBackHornManMoveInit, (u32)battleCpuMoveCountFrames, 0, (u32)&D_80000000, 0, (u32)cpuBackHornManAttackThinkInit, (u32)battleCpuThinkAft, 0, 0 };
