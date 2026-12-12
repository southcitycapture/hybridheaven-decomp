extern s32 D_80000000;
extern void battleCpuClearPad();
extern void battleCpuMoveCountFrames();
extern void battleCpuThinkAft();
extern void cpuSickleManMoveInit();
extern void cpuSickleManAttackThinkInit();
u32 D_8038D960[0xC] = { 0, (u32)&D_80000000, (u32)battleCpuClearPad, (u32)cpuSickleManMoveInit, (u32)battleCpuMoveCountFrames, 0, (u32)&D_80000000, 0, (u32)cpuSickleManAttackThinkInit, (u32)battleCpuThinkAft, 0, 0 };
