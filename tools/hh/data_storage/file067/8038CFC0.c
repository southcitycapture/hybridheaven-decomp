extern s32 D_80000000;
extern void battleCpuClearPad();
extern void battleCpuMoveCountFrames();
extern void battleCpuThinkAft();
extern void cpuCloneMaleMoveInit();
extern void cpuCloneMaleAttackThinkInit();
u32 D_8038DCB0[0xC] = { 0, (u32)&D_80000000, (u32)battleCpuClearPad, (u32)cpuCloneMaleMoveInit, (u32)battleCpuMoveCountFrames, 0, (u32)&D_80000000, 0, (u32)cpuCloneMaleAttackThinkInit, (u32)battleCpuThinkAft, 0, 0 };
