extern s32 D_80000000;
extern void battleCpuClearPad();
extern void battleCpuMoveCountFrames();
extern void battleCpuThinkAft();
extern void cpuBeastIceMoveInit();
extern void cpuBeastIceAttackThinkInit();
u32 D_8038D7F0[0xC] = { 0, (u32)&D_80000000, (u32)battleCpuClearPad, (u32)cpuBeastIceMoveInit, (u32)battleCpuMoveCountFrames, 0, (u32)&D_80000000, 0, (u32)cpuBeastIceAttackThinkInit, (u32)battleCpuThinkAft, 0, 0 };
