extern s32 D_80000000;
extern void battleCpuClearPad();
extern void battleCpuMoveCountFrames();
extern void battleCpuThinkAft();
extern void cpuMiGoaMoveInit();
extern void cpuMiGoaAttackThinkInit();
u32 D_8038D670[0xC] = { 0, (u32)&D_80000000, (u32)battleCpuClearPad, (u32)cpuMiGoaMoveInit, (u32)battleCpuMoveCountFrames, 0, (u32)&D_80000000, 0, (u32)cpuMiGoaAttackThinkInit, (u32)battleCpuThinkAft, 0, 0 };
