extern s32 D_80000000;
extern void battleCpuClearPad();
extern void battleCpuMoveCountFrames();
extern void battleCpuThinkAft();
extern void cpuPineconeManMoveInit(s32 arg0, f32 arg1);
extern void cpuPineconeManAttackThinkInit();
u32 D_8038D800[0xC] = { 0, (u32)&D_80000000, (u32)battleCpuClearPad, (u32)cpuPineconeManMoveInit, (u32)battleCpuMoveCountFrames, 0, (u32)&D_80000000, 0, (u32)cpuPineconeManAttackThinkInit, (u32)battleCpuThinkAft, 0, 0 };
