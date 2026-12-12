extern s32 D_80000000;
extern void battleCpuClearPad();
extern void battleCpuMoveCountFrames();
extern void battleCpuThinkAft();
extern void cpuHunterMoveInit();
extern void cpuHunterAttackThinkInit();
u32 D_8038E120[0xC] = { 0, (u32)&D_80000000, (u32)battleCpuClearPad, (u32)cpuHunterMoveInit, (u32)battleCpuMoveCountFrames, 0, (u32)&D_80000000, 0, (u32)cpuHunterAttackThinkInit, (u32)battleCpuThinkAft, 0, 0 };
