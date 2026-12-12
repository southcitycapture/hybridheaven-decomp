extern s32 D_80000000;
extern void battleCpuClearPad();
extern void battleCpuMoveCountFrames();
extern void battleCpuThinkAft();
extern void cpuBoneSkinManMoveInit();
extern void cpuBoneSkinManAttackThinkInit();
u32 D_8038DA20[0xC] = { 0, (u32)&D_80000000, (u32)battleCpuClearPad, (u32)cpuBoneSkinManMoveInit, (u32)battleCpuMoveCountFrames, 0, (u32)&D_80000000, 0, (u32)cpuBoneSkinManAttackThinkInit, (u32)battleCpuThinkAft, 0, 0 };
