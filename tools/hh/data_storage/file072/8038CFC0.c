extern s32 D_80000000;
extern void battleCpuClearPad();
extern void battleCpuMoveCountFrames();
extern void battleCpuThinkAft();
extern void cpuMuscleManMoveInit();
extern void cpuMuscleManAttackThinkInit();
u32 D_8038DA30[0xC] = { 0, (u32)&D_80000000, (u32)battleCpuClearPad, (u32)cpuMuscleManMoveInit, (u32)battleCpuMoveCountFrames, 0, (u32)&D_80000000, 0, (u32)cpuMuscleManAttackThinkInit, (u32)battleCpuThinkAft, 0, 0 };
