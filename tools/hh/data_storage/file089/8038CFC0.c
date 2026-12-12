extern s32 D_80000000;
extern void battleCpuClearPad();
extern void battleCpuMoveCountFrames();
extern void battleCpuThinkAft();
extern void cpuHorseManMoveInit();
extern void cpuHorseManAttackThinkInit();
u32 D_8038DD30[0xC] = { 0, (u32)&D_80000000, (u32)battleCpuClearPad, (u32)cpuHorseManMoveInit, (u32)battleCpuMoveCountFrames, 0, (u32)&D_80000000, 0, (u32)cpuHorseManAttackThinkInit, (u32)battleCpuThinkAft, 0, 0 };
