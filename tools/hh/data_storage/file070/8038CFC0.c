extern s32 D_80000000;
extern void battleCpuClearPad();
extern void battleCpuMoveCountFrames();
extern void battleCpuThinkAft();
extern void cpuApeFrogManMoveInit();
extern void cpuApeFrogManAttackThinkInit();
u32 D_8038DC70[0xC] = { 0, (u32)&D_80000000, (u32)battleCpuClearPad, (u32)cpuApeFrogManMoveInit, (u32)battleCpuMoveCountFrames, 0, (u32)&D_80000000, 0, (u32)cpuApeFrogManAttackThinkInit, (u32)battleCpuThinkAft, 0, 0 };
