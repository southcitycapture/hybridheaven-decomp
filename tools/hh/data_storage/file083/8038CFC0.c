extern s32 D_80000000;
extern void battleCpuClearPad();
extern void battleCpuMoveCountFrames();
extern void battleCpuThinkAft();
extern void cpuBeastInvisibleMoveInit();
extern void cpuBeastInvisibleAttackThinkInit();
u32 D_8038D8E0[0xC] = { 0, (u32)&D_80000000, (u32)battleCpuClearPad, (u32)cpuBeastInvisibleMoveInit, (u32)battleCpuMoveCountFrames, 0, (u32)&D_80000000, 0, (u32)cpuBeastInvisibleAttackThinkInit, (u32)battleCpuThinkAft, 0, 0 };
