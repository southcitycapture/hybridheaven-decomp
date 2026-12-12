extern s32 D_80000000;
extern void battleCpuClearPad();
extern void battleCpuMoveCountFrames();
extern void battleCpuThinkAft();
extern void cpuBeastFireMoveInit();
extern void cpuBeastFireAttackThinkInit();
u32 D_8038D7D0[0xC] = { 0, (u32)&D_80000000, (u32)battleCpuClearPad, (u32)cpuBeastFireMoveInit, (u32)battleCpuMoveCountFrames, 0, (u32)&D_80000000, 0, (u32)cpuBeastFireAttackThinkInit, (u32)battleCpuThinkAft, 0, 0 };
