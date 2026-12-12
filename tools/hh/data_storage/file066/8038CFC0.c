extern s32 D_80000000;
extern void battleCpuClearPad();
extern void battleCpuMoveCountFrames();
extern void battleCpuThinkAft();
extern void cpuManInBlackMoveInit();
extern void cpuManInBlackAttackThinkInit();
u32 D_8038DB20[0xC] = { 0, (u32)&D_80000000, (u32)battleCpuClearPad, (u32)cpuManInBlackMoveInit, (u32)battleCpuMoveCountFrames, 0, (u32)&D_80000000, 0, (u32)cpuManInBlackAttackThinkInit, (u32)battleCpuThinkAft, 0, 0 };
