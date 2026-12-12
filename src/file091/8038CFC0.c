#include "common.h"
/* hh-data-storage begin (tools/hh/data_splits.json) */
extern s32 D_80000000;
extern void battleCpuClearPad();
extern void battleCpuMoveCountFrames();
extern void battleCpuThinkAft();
extern void cpuHornManMoveInit();
extern void cpuHornManAttackThinkInit();
u32 D_8038DAC0[0xC] = { 0, (u32)&D_80000000, (u32)battleCpuClearPad, (u32)cpuHornManMoveInit, (u32)battleCpuMoveCountFrames, 0, (u32)&D_80000000, 0, (u32)cpuHornManAttackThinkInit, (u32)battleCpuThinkAft, 0, 0 };
/* hh-data-storage end */

extern s32 D_801BBCCC;
extern s32 battleCpuLimbBreakChanged();
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern u8 battleCpuThinkCommitAtMain[];
extern void gobjSetMidProc(void *, s32);
extern void D_8038D744();
extern void battleCpuMoveReset();
extern void battleCpuPickEvadeDir();
#define cpuHornManMove cpuHornManMove__decl
extern void cpuHornManMove(void *, void *);
extern void cpuHornManAttackThink();



#undef cpuHornManMove
#define cpuHornManMove cpuHornManMove__cpuHornManMoveInit
#define cpuHornManMove_StructA cpuHornManMove_StructA__cpuHornManMoveInit
#define cpuHornManMove_StructB cpuHornManMove_StructB__cpuHornManMoveInit
#define cpuHornManMove_StructO cpuHornManMove_StructO__cpuHornManMoveInit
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


#undef cpuHornManMove
#undef cpuHornManMove_StructA
#undef cpuHornManMove_StructB
#undef cpuHornManMove_StructO
#define cpuHornManMove cpuHornManMove__cpuHornManMoveInit_d7c6f8d4
#define cpuHornManMove_StructA cpuHornManMove_StructA__cpuHornManMoveInit_d7c6f8d4
#define cpuHornManMove_StructB cpuHornManMove_StructB__cpuHornManMoveInit_d7c6f8d4
#define cpuHornManMove_StructO cpuHornManMove_StructO__cpuHornManMoveInit_d7c6f8d4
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

void cpuHornManMoveInit(void *arg0, s32 arg1)
{
    if (arg0 == NULL) {
        DPRINT((arg0));
    }
    battleCpuMoveReset();
    gobjSetMidProc(arg0, (void *)cpuHornManMove);
}
#undef DPRINT
#undef cpuHornManMove
#undef cpuHornManMove_StructA
#undef cpuHornManMove_StructB
#undef cpuHornManMove_StructO
#define cpuHornManMove cpuHornManMove__cpuHornManMoveInit
#define cpuHornManMove_StructA cpuHornManMove_StructA__cpuHornManMoveInit
#define cpuHornManMove_StructB cpuHornManMove_StructB__cpuHornManMoveInit
#define cpuHornManMove_StructO cpuHornManMove_StructO__cpuHornManMoveInit
#undef cpuHornManMove
#undef cpuHornManMove_StructA
#undef cpuHornManMove_StructB
#undef cpuHornManMove_StructO
#define cpuHornManMove cpuHornManMove__decl

#undef cpuHornManMove
#define B_801BBBF0 B_801BBBF0__cpuHornManMove
#define D_801BBC8C D_801BBC8C__cpuHornManMove
#define D_801BBCAC D_801BBCAC__cpuHornManMove
#define mathSinTbl13 mathSinTbl13__cpuHornManMove
#define mathCosTbl13 mathCosTbl13__cpuHornManMove
#define colLineTest colLineTest__cpuHornManMove
#define battleAngleToOpponent battleAngleToOpponent__cpuHornManMove
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuHornManMove
#define battleCpuStickSideways battleCpuStickSideways__cpuHornManMove
#define battleCpuMashRInGrab battleCpuMashRInGrab__cpuHornManMove
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuHornManMove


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

typedef struct cpuHornManMove_StructP {
    u8 pad0[0x2C];
    struct cpuHornManMove_StructV {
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
extern s32 battleCpuFacingOpponent(void *);
void battleCpuStickSideways(void *, void *, s32);
s32 battleCpuMashRInGrab(void *, void *, void *, s32);
void battleCpuPadHoldTechButtons(void *, void *);

#undef B_801BBBF0
#undef D_801BBC8C
#undef D_801BBCAC
#undef G
#undef mathSinTbl13
#undef mathCosTbl13
#undef colLineTest
#undef battleAngleToOpponent
#undef battleCpuFacingOpponent
#undef battleCpuStickSideways
#undef battleCpuMashRInGrab
#undef battleCpuPadHoldTechButtons
#define B_801BBBF0 B_801BBBF0__cpuHornManMove_fa6528d7
#define D_801BBC8C D_801BBC8C__cpuHornManMove_fa6528d7
#define D_801BBCAC D_801BBCAC__cpuHornManMove_fa6528d7
#define mathSinTbl13 mathSinTbl13__cpuHornManMove_fa6528d7
#define mathCosTbl13 mathCosTbl13__cpuHornManMove_fa6528d7
#define colLineTest colLineTest__cpuHornManMove_fa6528d7
#define battleAngleToOpponent battleAngleToOpponent__cpuHornManMove_fa6528d7
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuHornManMove_fa6528d7
#define battleCpuStickSideways battleCpuStickSideways__cpuHornManMove_fa6528d7
#define battleCpuMashRInGrab battleCpuMashRInGrab__cpuHornManMove_fa6528d7
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuHornManMove_fa6528d7
#define cpuHornManMove_StructA cpuHornManMove_StructA__cpuHornManMove_fa6528d7
#define cpuHornManMove_StructB cpuHornManMove_StructB__cpuHornManMove_fa6528d7
#define cpuHornManMove_StructG cpuHornManMove_StructG__cpuHornManMove_fa6528d7
#define cpuHornManMove_StructO cpuHornManMove_StructO__cpuHornManMove_fa6528d7
#define cpuHornManMove_StructP cpuHornManMove_StructP__cpuHornManMove_fa6528d7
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
#undef B_801BBBF0
#undef D_801BBC8C
#undef D_801BBCAC
#undef mathSinTbl13
#undef mathCosTbl13
#undef colLineTest
#undef battleAngleToOpponent
#undef battleCpuFacingOpponent
#undef battleCpuStickSideways
#undef battleCpuMashRInGrab
#undef battleCpuPadHoldTechButtons
#undef cpuHornManMove_StructA
#undef cpuHornManMove_StructB
#undef cpuHornManMove_StructG
#undef cpuHornManMove_StructO
#undef cpuHornManMove_StructP
#define B_801BBBF0 B_801BBBF0__cpuHornManMove
#define D_801BBC8C D_801BBC8C__cpuHornManMove
#define D_801BBCAC D_801BBCAC__cpuHornManMove
#define G B_801BBBF0
#define mathSinTbl13 mathSinTbl13__cpuHornManMove
#define mathCosTbl13 mathCosTbl13__cpuHornManMove
#define colLineTest colLineTest__cpuHornManMove
#define battleAngleToOpponent battleAngleToOpponent__cpuHornManMove
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuHornManMove
#define battleCpuStickSideways battleCpuStickSideways__cpuHornManMove
#define battleCpuMashRInGrab battleCpuMashRInGrab__cpuHornManMove
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuHornManMove
#undef G
#undef a1
#undef t1
#undef q
#undef B_801BBBF0
#undef D_801BBC8C
#undef D_801BBCAC
#undef mathSinTbl13
#undef mathCosTbl13
#undef colLineTest
#undef battleAngleToOpponent
#undef battleCpuFacingOpponent
#undef battleCpuStickSideways
#undef battleCpuMashRInGrab
#undef battleCpuPadHoldTechButtons
#define cpuHornManMove cpuHornManMove__decl


typedef struct cpuHornManChooseAttack_Struct {
    u8 pad0[0x98];
    s16 unk98;
    s16 unk9A;
    u8 pad1[0x5];
    u8 unkA1;
    u8 unkA2;
} cpuHornManChooseAttack_Struct;

typedef struct cpuHornManChooseAttack_Arg1 {
    u8 pad0[0x2D8];
    u8 unk2D8;
    u8 unk2D9;
} cpuHornManChooseAttack_Arg1;

extern void battleCpuPickCommand8Tech(void *a);
extern void battleCpuPickTechnique(void *a, void *b, s32 c);

void cpuHornManChooseAttack(void *arg0, void *arg1, void *arg2) {
    if (((u32) (((u32 *) arg2)[12] << 0xB) >> 0x1E) != 0) {
        battleCpuPickCommand8Tech(arg1);
        ((cpuHornManChooseAttack_Struct *) arg0)->unk9A = (s16) (((cpuHornManChooseAttack_Struct *) arg0)->unk9A | 8);
    } else if ((*(f32 *) (D_801BC3D8 + 0x3A8) > 25.0) && (((cpuHornManChooseAttack_Struct *) arg0)->unk98 != 0)) {
        ((cpuHornManChooseAttack_Arg1 *) arg1)->unk2D8 = 0x13;
        ((cpuHornManChooseAttack_Arg1 *) arg1)->unk2D9 = 3;
    } else {
        ((cpuHornManChooseAttack_Arg1 *) arg1)->unk2D8 = 0;
        battleCpuPickTechnique(arg0, arg1, 1);
    }
    ((cpuHornManChooseAttack_Struct *) arg0)->unkA1 = ((cpuHornManChooseAttack_Arg1 *) arg1)->unk2D8;
    ((cpuHornManChooseAttack_Struct *) arg0)->unkA2 = ((cpuHornManChooseAttack_Arg1 *) arg1)->unk2D9;
}


typedef struct cpuHornManAttackThinkInit_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x88];
    s16 unk98;
} cpuHornManAttackThinkInit_Struct;


void cpuHornManAttackThinkInit(cpuHornManAttackThinkInit_Struct *arg0, void *arg1) {
    void *var_a1;
    void *var_a2;

    extern void battleCpuMoveReset();

    if (D_801BBCCC == arg0->unkC) {
        var_a1 = D_801BC03C;
    } else {
        var_a1 = D_801BC3D8;
    }
    if (D_801BBCCC == arg0->unkC) {
        var_a2 = D_801BC3D8;
    } else {
        var_a2 = D_801BC03C;
    }
    battleCpuMoveReset(arg0, var_a1, var_a2);
    arg0->unk98 = 3;
    cpuHornManChooseAttack(arg0, var_a1, var_a2);
    gobjSetMidProc(arg0, cpuHornManAttackThink);
}


typedef struct cpuHornManAttackThink_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x4];
    u8 unk14[0x7D];
    u8 unk91;
    u8 pad92[0x6];
    s16 unk98;
    s16 unk9A;
    u8 pad9C[0xC];
    u8 unkA8;
    u8 padA9[0x7];
    void *unkB0;
} cpuHornManAttackThink_Struct;
typedef struct cpuHornManAttackThink_Glob {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0xB90 - 0xE0];
    f32 unkB90;
    u8 padB94[0x1031 - 0xB94];
    u8 unk1031;
} cpuHornManAttackThink_Glob;
extern cpuHornManAttackThink_Glob gGameWork;

void cpuHornManAttackThink(cpuHornManAttackThink_Struct *arg0, s32 arg1) {
    u8 *a1;
    u8 *a2;
    u32 v;

    a1 = (gGameWork.unkDC == arg0->unkC) ? D_801BC03C : D_801BC3D8;
    a2 = (gGameWork.unkDC == arg0->unkC) ? D_801BC3D8 : D_801BC03C;
    if (arg0->unkA8 == 2) {
        D_8038D744(arg0, a1, a2, &gGameWork);
        arg0->unkA8 = 0;
        return;
    }
    if ((*(u16 *)(a1 + 0x30) & 7) || gGameWork.unk1031 == 6) {
        arg0->unkA8 = 1;
        return;
    }
    if (gGameWork.unk1031 == 7) {
        arg0->unkB0 = (void *)cpuHornManAttackThink;
        gobjSetMidProc(arg0, battleCpuThinkCommitAtMain);
        return;
    }
    if (battleCpuLimbBreakChanged(arg0, a1, a2, &gGameWork) != 0) {
        arg0->unk91 = 0;
        D_8038D744(arg0, a1, a2, &gGameWork);
        return;
    }
    v = (*(u32 *)(a2 + 0x30) << 11) >> 30;
    if (v != 0 && !(arg0->unk9A & 8)) {
        D_8038D744(arg0, a1, a2, &gGameWork);
        return;
    }
    if (v == 0) {
        if (arg0->unk9A & 8) {
            arg0->unk9A ^= 8;
            D_8038D744(arg0, a1, a2, &gGameWork);
            return;
        }
    }
    if (gGameWork.unkB90 > 25.0f && arg0->unk9A == 0 && arg0->unk98 != 0) {
        arg0->unk9A |= 0x100;
        D_8038D744(arg0, a1, a2, &gGameWork);
        return;
    }
    if (gGameWork.unkB90 <= 20.0f) {
        if (arg0->unk9A & 0x100) {
            arg0->unk9A ^= 0x100;
            D_8038D744(arg0, a1, a2, &gGameWork);
        }
    }
}


struct cpuHornManChooseDefense_Arg0 {
    u8 pad[0xA5];
    u8 unkA5;
};

struct cpuHornManChooseDefense_Arg1 {
    u8 pad[6];
    s16 unk6;
};


void cpuHornManChooseDefense(struct cpuHornManChooseDefense_Arg0 *arg0, struct cpuHornManChooseDefense_Arg1 *arg1) {
    if (arg1->unk6 >= 0x64) {
        arg0->unkA5 = 1;
        return;
    }
    battleCpuPickEvadeDir();
}


/* Readonly diagnostics, formerly D_8038DAF0.s. */
const u8 D_8038DAF0[0x64] =
    "\243\303\243\320\243\325(\263\321\303\313:\304\276\271\324\267\277)\244\316\260\334\306\260\244\313\244\317\244\244\244\352\244\336\244\271 by kohira\n\000\000\000\000"
    "\243\303\243\320\243\325(\263\321\303\313)\244\316\271\266\267\342\273\327\271\315\263\253\273\317\n\000"
    "\263\321\303\313\273\327\271\315\245\271\245\306\245\303\245\327%d\n";
