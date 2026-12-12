extern s32 D_80000000;
extern void battleCpuClearPad();
extern void battleCpuMoveCountFrames();
extern void battleCpuThinkAft();
extern void cpuMasterMoveInit();
extern void cpuMasterAttackThinkInit();
u32 D_8038D950[0xC] = { 0, (u32)&D_80000000, (u32)battleCpuClearPad, (u32)cpuMasterMoveInit, (u32)battleCpuMoveCountFrames, 0, (u32)&D_80000000, 0, (u32)cpuMasterAttackThinkInit, (u32)battleCpuThinkAft, 0, 0 };
