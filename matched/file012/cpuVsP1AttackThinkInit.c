#include "context.h"

struct cpuVsP1AttackThinkInit_Struct {
    u8 pad0[0x92];
    u8 unk92;
    u8 unk93;
    u8 pad94[0x9A - 0x94];
    u16 unk9A;
    u8 pad9C[0xA0 - 0x9C];
    u8 unkA0;
};

extern void gobjSetMidProc(void *, s32);
extern void cpuVsP1AttackThink(void *, s32);

void cpuVsP1AttackThinkInit(struct cpuVsP1AttackThinkInit_Struct *arg0, s32 arg1) {
    arg0->unk92 = 3;
    arg0->unk93 = 0;
    arg0->unk9A = 0;
    arg0->unkA0 = 3;
    gobjSetMidProc(arg0, cpuVsP1AttackThink);
}
