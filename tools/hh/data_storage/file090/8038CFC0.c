extern s32 D_80000000;
extern void battleCpuClearPad();
extern void battleCpuMoveCountFrames();
extern void battleCpuThinkAft();
extern void cpuGoldfishManMoveInit();
extern void cpuGoldfishManAttackThinkInit();
u32 D_8038D970[0xC] = { 0, (u32)&D_80000000, (u32)battleCpuClearPad, (u32)cpuGoldfishManMoveInit, (u32)battleCpuMoveCountFrames, 0, (u32)&D_80000000, 0, (u32)cpuGoldfishManAttackThinkInit, (u32)battleCpuThinkAft, 0, 0 };
