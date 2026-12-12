#include "common.h"
typedef struct cpuHornManMove_StructB {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x98 - 0x10];
    s16 unk98;
} cpuHornManMove_StructB;
typedef struct cpuHornManMove_StructA {
    u8 pad0[0xC];
    cpuHornManMove_StructB *unkC;
    u8 pad1[0x91 - 0x10];
    u8 unk91;
    u8 unk92;
    u8 pad2[2];
    u8 unk95;
    s16 unk96;
    s16 unk98;
} cpuHornManMove_StructA;
typedef struct cpuHornManMove_StructO {
    u8 pad0[6];
    s16 unk6;
    u8 pad8[0x30 - 0x8];
    union {
        struct {
            u32 x0 : 3;
            u32 c3 : 4;
            u32 x7 : 2;
            u32 b9 : 2;
            u32 b11 : 2;
            u32 rest : 19;
        } bf;
        u16 h;
        u8 b[4];
    } u30;
    u8 pad34[0x2FC - 0x34];
    u8 unk2FC;
    u8 pad2FD[0x312 - 0x2FD];
    s16 unk312;
} cpuHornManMove_StructO;
void cpuHornManMove(cpuHornManMove_StructA *arg0, cpuHornManMove_StructO *arg1);

#define DPRINT(args)
extern void gobjSetMidProc(void *, s32);
extern void battleCpuMoveReset();

void cpuHornManMoveInit(void *arg0, s32 arg1)
{
    if (arg0 == NULL) {
        DPRINT((arg0));
    }
    battleCpuMoveReset();
    gobjSetMidProc(arg0, (void *)cpuHornManMove);
}
