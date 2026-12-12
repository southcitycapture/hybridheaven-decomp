extern s32 D_80000000;
extern void battleCpuClearPad();
extern void battleCpuMoveCountFrames();
extern void battleCpuThinkAft();
extern void cpuItemManMoveInit();
extern void cpuItemManAttackThinkInit();
u32 D_8038DC30[0xC] = { 0, (u32)&D_80000000, (u32)battleCpuClearPad, (u32)cpuItemManMoveInit, (u32)battleCpuMoveCountFrames, 0, (u32)&D_80000000, 0, (u32)cpuItemManAttackThinkInit, (u32)battleCpuThinkAft, 0, 0 };
