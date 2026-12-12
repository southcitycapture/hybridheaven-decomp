extern s32 D_80000000;
extern void battleCpuClearPad();
extern void battleCpuMoveCountFrames();
extern void battleCpuThinkAft();
extern void cpuMachineMan1MoveInit();
extern void cpuMachineMan1AttackThinkInit();
u32 D_8038DA90[0xC] = { 0, (u32)&D_80000000, (u32)battleCpuClearPad, (u32)cpuMachineMan1MoveInit, (u32)battleCpuMoveCountFrames, 0, (u32)&D_80000000, 0, (u32)cpuMachineMan1AttackThinkInit, (u32)battleCpuThinkAft, 0, 0 };
