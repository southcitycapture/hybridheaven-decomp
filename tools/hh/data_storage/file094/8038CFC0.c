extern s32 D_80000000;
extern void battleCpuClearPad();
extern void battleCpuMoveCountFrames();
extern void battleCpuThinkAft();
extern void cpuBrosMoveInit();
extern void cpuBrosAttackThinkInit();
u32 D_8038E090[0xC] = { 0, (u32)&D_80000000, (u32)battleCpuClearPad, (u32)cpuBrosMoveInit, (u32)battleCpuMoveCountFrames, 0, (u32)&D_80000000, 0, (u32)cpuBrosAttackThinkInit, (u32)battleCpuThinkAft, 0, 0 };
