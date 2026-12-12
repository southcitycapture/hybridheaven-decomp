extern s32 D_80000000;
extern void battleCpuClearPad();
extern void battleCpuMoveCountFrames();
extern void battleCpuThinkAft();
extern void cpuRedEyeMoveInit();
extern void cpuRedEyeAttackThinkInit();
u32 D_8038D980[0xC] = { 0, (u32)&D_80000000, (u32)battleCpuClearPad, (u32)cpuRedEyeMoveInit, (u32)battleCpuMoveCountFrames, 0, (u32)&D_80000000, 0, (u32)cpuRedEyeAttackThinkInit, (u32)battleCpuThinkAft, 0, 0 };
