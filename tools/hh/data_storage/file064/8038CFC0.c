extern s32 D_80000000;
extern void battleCpuClearPad();
extern void battleCpuMoveCountFrames();
extern void battleCpuThinkAft();
extern void cpuPoisonSacManMoveInit();
extern void cpuPoisonSacManAttackThinkInit();
u32 D_8038DBF0[0xC] = { 0, (u32)&D_80000000, (u32)battleCpuClearPad, (u32)cpuPoisonSacManMoveInit, (u32)battleCpuMoveCountFrames, 0, (u32)&D_80000000, 0, (u32)cpuPoisonSacManAttackThinkInit, (u32)battleCpuThinkAft, 0, 0 };
