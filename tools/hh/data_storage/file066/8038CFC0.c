extern s32 D_80000000;
extern void battleCpuClearPad();
extern void func_8022B394();
extern void func_8022B4A4();
extern void cpuManInBlackMoveInit();
extern void cpuManInBlackAttackThinkInit();
u32 D_8038DB20[0xC] = { 0, (u32)&D_80000000, (u32)battleCpuClearPad, (u32)cpuManInBlackMoveInit, (u32)func_8022B394, 0, (u32)&D_80000000, 0, (u32)cpuManInBlackAttackThinkInit, (u32)func_8022B4A4, 0, 0 };
