extern s32 D_80000000;
extern void battleCpuClearPad();
extern void battleCpuMoveCountFrames();
extern void battleCpuThinkAft();
extern void cpuCloneFemaleMoveInit();
extern void cpuCloneFemaleAttackThinkInit();
u32 D_8038DCC0[0xC] = { 0, (u32)&D_80000000, (u32)battleCpuClearPad, (u32)cpuCloneFemaleMoveInit, (u32)battleCpuMoveCountFrames, 0, (u32)&D_80000000, 0, (u32)cpuCloneFemaleAttackThinkInit, (u32)battleCpuThinkAft, 0, 0 };
