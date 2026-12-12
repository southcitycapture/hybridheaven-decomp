extern s32 D_80000000;
extern void battleCpuClearPad();
extern void battleCpuMoveCountFrames();
extern void battleCpuThinkAft();
extern void cpuOrtegaMoveInit();
extern void cpuOrtegaAttackThinkInit();
u32 D_8038DC20[0xC] = { 0, (u32)&D_80000000, (u32)battleCpuClearPad, (u32)cpuOrtegaMoveInit, (u32)battleCpuMoveCountFrames, 0, (u32)&D_80000000, 0, (u32)cpuOrtegaAttackThinkInit, (u32)battleCpuThinkAft, 0, 0 };
