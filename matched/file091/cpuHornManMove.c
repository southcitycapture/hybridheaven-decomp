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

extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];


typedef struct cpuHornManMove_StructP {
    u8 pad0[0x2C];
    struct cpuHornManMove_StructVec {
        f32 unk0;
        f32 unk4;
        f32 unk8;
        f32 unkC;
    } *unk2C;
} cpuHornManMove_StructP;

typedef struct cpuHornManMove_StructG {
    u8 pad0[0xDC];
    s32 unkDC;
    cpuHornManMove_StructP *unkE0;
    u8 pad1[0xF0 - 0xE4];
    cpuHornManMove_StructP *unkF0;
    u8 pad2[0x232 - 0xF4];
    s16 unk232;
    u8 pad3[0xB90 - 0x234];
    f32 unkB90;
    u8 pad4[0x1031 - 0xB94];
    u8 unk1031;
} cpuHornManMove_StructG;

extern cpuHornManMove_StructG B_801BBBF0;
#define G B_801BBBF0

extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];

f32 mathSinTbl13(s16);
f32 mathCosTbl13(s16);
s32 colLineTest(f32, f32, f32, f32, f32, f32);
s32 battleAngleToOpponent(void *);
extern s32 battleCpuFacingOpponent();
void battleCpuStickSideways(void *, void *, s32);
s32 battleCpuMashRInGrab(void *, void *, void *, s32);
void battleCpuPadHoldTechButtons(void *, void *);

void cpuHornManMove(cpuHornManMove_StructA *arg0, cpuHornManMove_StructO *arg1) {
    s16 sp4E;
    s16 sp4C;
    s16 *sp48;
    s32 v1;
    cpuHornManMove_StructO *a1;
    cpuHornManMove_StructO *t1;
    cpuHornManMove_StructP *sp38;
    s32 v0;
    s16 s0;
    f32 sp2C;
#define q (sp38->unk2C)

    sp4C = (s16)(0x2800 - G.unk232) & 0x1FFF;
    v1 = arg0->unkC->unkC;
    v0 = G.unkDC;
    sp48 = (v0 == v1) ? (s16 *)D_801BBC8C : (s16 *)D_801BBCAC;
    a1 = (cpuHornManMove_StructO *)((v0 == v1) ? D_801BC03C : D_801BC3D8);
    t1 = (cpuHornManMove_StructO *)((v0 == v1) ? D_801BC3D8 : D_801BC03C);
    sp38 = (v0 == v1) ? G.unkE0 : G.unkF0;
    if (arg0->unk91 == 1 && G.unk1031 == 7) {
        arg0->unk91 = 2;
    }
    if (a1->u30.bf.b9 != 0 && a1->u30.bf.c3 != 1) {
    if (G.unk1031 >= 7 && G.unk1031 != 0xF) {
        arg0->unk92 = arg0->unk95 = 0;
    }
    if (G.unk1031 == 5 && !(a1->u30.h & 7) && battleCpuMashRInGrab(arg0, a1, sp48, 10) == 0) {
    if ((G.unkB90 < 15.0 || arg0->unk95 == 1) && a1->unk6 >= 0x64) {
        if (arg0->unk95 == 0) {
            arg0->unk95 = 1;
            arg0->unk92 = 1;
            return;
        }
        if (G.unkB90 > 20.0) {
            arg0->unk95 = 0;
            arg0->unk92 = 0;
            return;
        }
        if ((t1->u30.bf.b11 != 0 && t1->unk312 >= 0xB) || t1->u30.bf.c3 == 2) {
            if (a1->unk6 >= 0x64) {
                *(u16 *)&sp48[2] = 0x8000;
            }
            return;
        }
        if (arg0->unk91 == 2) {
            arg0->unk92 = 3;
        }
        if (arg0->unk92 == 1) {
            if (a1->unk6 >= 0x46) {
                battleCpuPadHoldTechButtons(sp48, a1);
                arg0->unk91 = 1;
                arg0->unk92 = 2;
                return;
            }
            battleCpuStickSideways(arg0, sp48, 4);
            return;
        }
        if (arg0->unk92 == 2) {
            if ((a1->u30.b[2] & 3) == 2U) {
                arg0->unk92 = 3;
            }
            if ((a1->u30.b[2] & 3) == 0) {
                arg0->unk92 = 1;
            }
        } else if (arg0->unk92 == 3) {
            if (a1->unk6 >= 0x64) {
                if (battleCpuFacingOpponent(arg0, a1) != 0) {
                    a1->u30.b[2] = a1->u30.b[2] & 0xFFFC;
                    *(u16 *)&sp48[2] = 0x8000;
                    arg0->unk91 = 0;
                    return;
                }
            }
            battleCpuStickSideways(arg0, sp48, 4);
        }
    } else {
    if (arg0->unk91 == 1) {
        arg0->unk91 = 2;
    }
    v0 = a1->u30.b[2];
    if ((v0 & 3) == 2U) {
        a1->u30.b[2] = v0 & 0xFFFC;
    }
    if (a1->unk6 < 0x64) {
        if (G.unkB90 < 50.0f && arg0->unk98 == 0) {
            sp2C = mathCosTbl13((s16)(battleAngleToOpponent(arg0) + 0x1000) & 0x1FFF);
            if (colLineTest(q->unk4, q->unk8, q->unkC, sp2C * 50.0f + q->unk4, q->unk8, q->unkC + mathSinTbl13((s16)(battleAngleToOpponent(arg0) + 0x1000) & 0x1FFF) * 50.0f) == 0) {
                sp4E = (s16)(battleAngleToOpponent(arg0) + sp4C + 0x1000) & 0x1FFF;
            } else {
                sp2C = mathCosTbl13((s16)(battleAngleToOpponent(arg0) + 0x1800) & 0x1FFF);
                if (colLineTest(q->unk4, q->unk8, q->unkC, sp2C * 50.0f + q->unk4, q->unk8, q->unkC + mathSinTbl13((s16)(battleAngleToOpponent(arg0) + 0x1800) & 0x1FFF) * 50.0f) == 0) {
                    sp4E = (s16)(battleAngleToOpponent(arg0) + sp4C + 0x1800) & 0x1FFF;
                } else {
                    sp2C = mathCosTbl13((s16)(battleAngleToOpponent(arg0) + 0x800) & 0x1FFF);
                    if (colLineTest(q->unk4, q->unk8, q->unkC, sp2C * 50.0f + q->unk4, q->unk8, q->unkC + mathSinTbl13((s16)(battleAngleToOpponent(arg0) + 0x800) & 0x1FFF) * 50.0f) == 0) {
                        sp4E = (s16)(battleAngleToOpponent(arg0) + sp4C + 0x800) & 0x1FFF;
                    }
                }
            }
            arg0->unk96 = sp4E;
            arg0->unk98 = 0x32;
            return;
        }
        if (arg0->unk98 != 0) {
            arg0->unk98 = arg0->unk98 - 1;
            sp48[1] = 0x2000;
            sp48[3] = -mathCosTbl13(arg0->unk96) * 40.0f;
            sp48[4] = mathSinTbl13(arg0->unk96) * 40.0f;
        }
    } else {
    if (G.unkB90 > 40.0f) {
        if (battleCpuFacingOpponent(arg0, a1) != 0 && arg0->unkC->unk98 != 0 && (a1->unk2FC % 4) == 3) {
            *(u16 *)&sp48[2] = 0x8000;
            arg0->unkC->unk98 = arg0->unkC->unk98 - 1;
            return;
        }
    }
    s0 = (s16)(battleAngleToOpponent(arg0) + sp4C) & 0x1FFF;
    sp48[1] = 0x2000;
    sp48[3] = -mathCosTbl13(s0) * 40.0f;
    sp48[4] = mathSinTbl13(s0) * 40.0f;
    }
    }
    }
    }
}
#undef q
#undef G
