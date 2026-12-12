extern s32 D_80000000;
extern void battleCpuClearPad();
extern void battleCpuMoveCountFrames();
extern void battleCpuThinkAft();
extern void cpuArmoredBossMoveInit();
extern void cpuArmoredBossAttackThinkInit();
u32 D_8038DE20[0xC] = { 0, (u32)&D_80000000, (u32)battleCpuClearPad, (u32)cpuArmoredBossMoveInit, (u32)battleCpuMoveCountFrames, 0, (u32)&D_80000000, 0, (u32)cpuArmoredBossAttackThinkInit, (u32)battleCpuThinkAft, 0, 0 };
