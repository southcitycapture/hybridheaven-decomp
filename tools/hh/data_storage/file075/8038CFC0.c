extern s32 D_80000000;
extern void battleCpuClearPad();
extern void battleCpuMoveCountFrames();
extern void battleCpuThinkAft();
extern void cpuMookManMoveInit();
extern void cpuMookManAttackThinkInit();
u32 D_8038D9F0[0xC] = { 0, (u32)&D_80000000, (u32)battleCpuClearPad, (u32)cpuMookManMoveInit, (u32)battleCpuMoveCountFrames, 0, (u32)&D_80000000, 0, (u32)cpuMookManAttackThinkInit, (u32)battleCpuThinkAft, 0, 0 };
