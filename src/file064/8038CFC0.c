#include "common.h"
/* hh-data-storage begin (tools/hh/data_splits.json) */
extern s32 D_80000000;
extern void battleCpuClearPad();
extern void battleCpuMoveCountFrames();
extern void battleCpuThinkAft();
extern void cpuPoisonSacManMoveInit();
extern void cpuPoisonSacManAttackThinkInit();
u32 D_8038DBF0[0xC] = { 0, (u32)&D_80000000, (u32)battleCpuClearPad, (u32)cpuPoisonSacManMoveInit, (u32)battleCpuMoveCountFrames, 0, (u32)&D_80000000, 0, (u32)cpuPoisonSacManAttackThinkInit, (u32)battleCpuThinkAft, 0, 0 };
/* hh-data-storage end */


extern void gobjSetMidProc(void *, s32);
extern s16 battleAngleToOpponent(void *);
extern void battleCpuMoveReset();
extern void cpuPoisonSacManMove();

typedef struct cpuPoisonSacManMoveInit_Arg0 {
    u8 pad0[0x96];
    s16 unk96;
} cpuPoisonSacManMoveInit_Arg0;
void cpuPoisonSacManMoveInit(cpuPoisonSacManMoveInit_Arg0 *arg0, void *arg1) {
    battleCpuMoveReset();
    arg0->unk96 = battleAngleToOpponent(arg0);
    gobjSetMidProc(arg0, cpuPoisonSacManMove);
}

#define gGameWork gGameWork__cpuPoisonSacManMove
#define D_801BBC8C D_801BBC8C__cpuPoisonSacManMove
#define D_801BBCAC D_801BBCAC__cpuPoisonSacManMove
#define D_801BC03C D_801BC03C__cpuPoisonSacManMove
#define D_801BC3D8 D_801BC3D8__cpuPoisonSacManMove
#define mathSinTbl13 mathSinTbl13__cpuPoisonSacManMove
#define mathCosTbl13 mathCosTbl13__cpuPoisonSacManMove
#define mathAtan2Tbl13 mathAtan2Tbl13__cpuPoisonSacManMove
#define colLineTest colLineTest__cpuPoisonSacManMove
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuPoisonSacManMove
#define battleCpuStickSideways battleCpuStickSideways__cpuPoisonSacManMove
#define battleCpuMashRWhenGrabbed battleCpuMashRWhenGrabbed__cpuPoisonSacManMove
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuPoisonSacManMove
#define cpuPoisonSacManAttackThink_StructG cpuPoisonSacManAttackThink_StructG__cpuPoisonSacManMove
typedef struct cpuPoisonSacManAttackThink_StructG {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0xB90 - 0xE0];
    f32 unkB90;
    u8 padB94[0x1031 - 0xB94];
    u8 unk1031;
} cpuPoisonSacManAttackThink_StructG;
extern cpuPoisonSacManAttackThink_StructG gGameWork;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];


typedef struct cpuPoisonSacManMove_StructB {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x98 - 0x10];
    s16 unk98;
} cpuPoisonSacManMove_StructB;

typedef struct cpuPoisonSacManMove_StructA {
    u8 pad0[0xC];
    cpuPoisonSacManMove_StructB *unkC;
    u8 pad1[0x90 - 0x10];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 pad2[2];
    u8 unk95;
    s16 unk96;
    s16 unk98;
    u8 pad9A[0xAC - 0x9A];
    s16 unkAC;
} cpuPoisonSacManMove_StructA;

typedef struct cpuPoisonSacManMove_StructO {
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
    u8 pad34[4];
    struct {
        u32 b31 : 1;
        u32 b29 : 2;
        u32 b28 : 1;
        u32 rest : 28;
    } u38;
    u8 pad3C[0x9E - 0x3C];
    u16 unk9E;
    u8 padA0[0x2FC - 0xA0];
    u8 unk2FC;
    u8 pad2FD[0x312 - 0x2FD];
    s16 unk312;
    u8 pad314[0x328 - 0x314];
    u8 unk328;
    u8 unk329;
    s16 unk32A;
} cpuPoisonSacManMove_StructO;

typedef struct cpuPoisonSacManMove_StructP {
    u8 pad0[0x2C];
    struct cpuPoisonSacManMove_StructV {
        f32 unk0;
        f32 unk4;
        f32 unk8;
        f32 unkC;
    } *unk2C;
} cpuPoisonSacManMove_StructP;

typedef struct cpuPoisonSacManMove_StructG {
    u8 pad0[0xDC];
    s32 unkDC;
    cpuPoisonSacManMove_StructP *unkE0;
    u8 pad1[0xF0 - 0xE4];
    cpuPoisonSacManMove_StructP *unkF0;
    u8 pad2[0x232 - 0xF4];
    s16 unk232;
    u8 pad3[0xB90 - 0x234];
    f32 unkB90;
    u8 pad4[0x1031 - 0xB94];
    u8 unk1031;
} cpuPoisonSacManMove_StructG;

#define G (*(cpuPoisonSacManMove_StructG *)&gGameWork)

extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 mathAtan2Tbl13(f32, f32);
extern s32 colLineTest(f32, f32, f32, f32, f32, f32);
extern s32 battleCpuFacingOpponent(void *);
extern void battleCpuStickSideways(void *, void *, s32);
extern s32 battleCpuMashRWhenGrabbed(void *, void *, void *, s32);
extern void battleCpuPadHoldTechButtons(void *, void *);

#undef gGameWork
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef G
#undef mathSinTbl13
#undef mathCosTbl13
#undef mathAtan2Tbl13
#undef colLineTest
#undef battleCpuFacingOpponent
#undef battleCpuStickSideways
#undef battleCpuMashRWhenGrabbed
#undef battleCpuPadHoldTechButtons
#undef cpuPoisonSacManAttackThink_StructG
#define gGameWork gGameWork__cpuPoisonSacManMove_b61d656a
#define D_801BBC8C D_801BBC8C__cpuPoisonSacManMove_b61d656a
#define D_801BBCAC D_801BBCAC__cpuPoisonSacManMove_b61d656a
#define D_801BC03C D_801BC03C__cpuPoisonSacManMove_b61d656a
#define D_801BC3D8 D_801BC3D8__cpuPoisonSacManMove_b61d656a
#define mathSinTbl13 mathSinTbl13__cpuPoisonSacManMove_b61d656a
#define mathCosTbl13 mathCosTbl13__cpuPoisonSacManMove_b61d656a
#define mathAtan2Tbl13 mathAtan2Tbl13__cpuPoisonSacManMove_b61d656a
#define colLineTest colLineTest__cpuPoisonSacManMove_b61d656a
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuPoisonSacManMove_b61d656a
#define battleCpuStickSideways battleCpuStickSideways__cpuPoisonSacManMove_b61d656a
#define battleCpuMashRWhenGrabbed battleCpuMashRWhenGrabbed__cpuPoisonSacManMove_b61d656a
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuPoisonSacManMove_b61d656a
#define cpuPoisonSacManAttackThink_StructG cpuPoisonSacManAttackThink_StructG__cpuPoisonSacManMove_b61d656a
typedef struct cpuPoisonSacManAttackThink_StructG {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0xB90 - 0xE0];
    f32 unkB90;
    u8 padB94[0x1031 - 0xB94];
    u8 unk1031;
} cpuPoisonSacManAttackThink_StructG;
extern cpuPoisonSacManAttackThink_StructG gGameWork;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];



typedef struct cpuPoisonSacManMove_StructTarget {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x98 - 0x10];
    s16 unk98;
} cpuPoisonSacManMove_StructTarget;

typedef struct cpuPoisonSacManMove_StructActor {
    u8 pad0[0xC];
    cpuPoisonSacManMove_StructTarget *unkC;
    u8 pad1[0x90 - 0x10];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 pad2[2];
    u8 unk95;
    s16 unk96;
    s16 unk98;
    u8 pad9A[0xAC - 0x9A];
    s16 unkAC;
} cpuPoisonSacManMove_StructActor;

typedef struct cpuPoisonSacManMove_StructObj {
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
    u8 pad34[4];
    struct {
        u32 b31 : 1;
        u32 b29 : 2;
        u32 b28 : 1;
        u32 rest : 28;
    } u38;
    u8 pad3C[0x9E - 0x3C];
    u16 unk9E;
    u8 padA0[0x2FC - 0xA0];
    u8 unk2FC;
    u8 pad2FD[0x312 - 0x2FD];
    s16 unk312;
    u8 pad314[0x328 - 0x314];
    u8 unk328;
    u8 unk329;
    s16 unk32A;
} cpuPoisonSacManMove_StructObj;

typedef struct cpuPoisonSacManMove_StructCam {
    u8 pad0[0x2C];
    struct cpuPoisonSacManMove_StructVec {
        f32 unk0;
        f32 unk4;
        f32 unk8;
        f32 unkC;
    } *unk2C;
} cpuPoisonSacManMove_StructCam;

typedef struct cpuPoisonSacManMove_StructGlobal {
    u8 pad0[0xDC];
    s32 unkDC;
    cpuPoisonSacManMove_StructCam *unkE0;
    u8 pad1[0xF0 - 0xE4];
    cpuPoisonSacManMove_StructCam *unkF0;
    u8 pad2[0x232 - 0xF4];
    s16 unk232;
    u8 pad3[0xB90 - 0x234];
    f32 unkB90;
    u8 pad4[0x1031 - 0xB94];
    u8 unk1031;
} cpuPoisonSacManMove_StructGlobal;

#undef G
#define G (*(cpuPoisonSacManMove_StructGlobal *)&gGameWork)

extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 mathAtan2Tbl13(f32, f32);
extern s32 colLineTest(f32, f32, f32, f32, f32, f32);
extern s32 battleCpuFacingOpponent();
extern void battleCpuStickSideways(void *, void *, s32);
extern s32 battleCpuMashRWhenGrabbed(void *, void *, void *, s32);
extern void battleCpuPadHoldTechButtons(void *, void *);

void cpuPoisonSacManMove(cpuPoisonSacManMove_StructActor *arg0, cpuPoisonSacManMove_StructObj *arg1) {
    s16 sp56;
    s16 sp54;
    s16 *sp50;
    cpuPoisonSacManMove_StructCam *sp4C;
    u8 *a1p;
    u8 *t1p;
#define a1 ((cpuPoisonSacManMove_StructObj *)a1p)
#define t1 ((cpuPoisonSacManMove_StructObj *)t1p)
    f32 sp40;
    s32 v1;
    s32 v0;
    s32 b;
    f32 sp30;
#define q (sp4C->unk2C)
    f32 sp2C;
    f32 sp28;

    sp54 = (s16)(0x2800 - G.unk232) & 0x1FFF;
    v1 = arg0->unkC->unkC;
    v0 = G.unkDC;
    sp50 = (v0 == v1) ? (s16 *)D_801BBC8C : (s16 *)D_801BBCAC;
    sp4C = (v0 == v1) ? G.unkE0 : G.unkF0;
    a1p = (v0 == v1) ? D_801BC03C : D_801BC3D8;
    t1p = (v0 == v1) ? D_801BC3D8 : D_801BC03C;
    if (arg0->unk91 == 1 && G.unk1031 == 7) {
        arg0->unk91 = 2;
    }
    if (a1->u30.bf.b9 != 0 && a1->u30.bf.c3 != 1) {
    if (G.unk1031 >= 7 && G.unk1031 != 0xF) {
        arg0->unk92 = arg0->unk95 = 0;
    }
    if (G.unk1031 == 5 && !(a1->u30.h & 7) && battleCpuMashRWhenGrabbed(arg0, a1, sp50, 10) == 0) {
    if ((G.unkB90 < 15.0 || arg0->unk95 == 1) && arg0->unk98 == 0) {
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
                *(u16 *)&sp50[2] = 0x8000;
            }
            return;
        }
        if (arg0->unk91 == 2) {
            arg0->unk92 = 4;
        }
        if (arg0->unk92 == 1) {
            if (a1->u38.b31) {
                arg0->unk92 = 3;
                arg0->unk90 = 0;
                return;
            }
            if (a1->unk2FC % 4 == 1) {
                sp50[2] = 0x10;
                arg0->unk92 = 4;
                return;
            }
            if (a1->unk2FC % 4 == 3) {
                sp50[2] = 0x10;
                arg0->unk90 = 0;
                arg0->unk92 = 5;
                return;
            }
            if (a1->unk6 >= 0x47) {
                battleCpuPadHoldTechButtons(sp50, a1);
                arg0->unk91 = 1;
                arg0->unk92 = 2;
                return;
            }
            battleCpuStickSideways(arg0, sp50, 8);
            return;
        }
        if (arg0->unk92 == 2) {
            if (a1->u38.b31) {
                arg0->unk92 = 3;
                arg0->unk90 = 0;
            }
            if ((a1->u30.b[2] & 3) == 2U) {
                arg0->unk92 = 4;
            }
            if ((a1->u30.b[2] & 3) == 0) {
                arg0->unk92 = 1;
            }
        } else if (arg0->unk92 == 3) {
            if (a1->u38.b31) {
                b = arg0->unk90++ >= 0x1F;
                if (b) {
                    arg0->unk92 = 4;
                    arg0->unk90 = 0;
                    return;
                }
            }
            if (a1->u38.b29 == 0 && a1->u38.b31 == 0) {
                arg0->unk92 = 1;
            }
        } else if (arg0->unk92 == 4) {
            if (a1->unk6 >= 0x64) {
                if (battleCpuFacingOpponent(arg0, a1) != 0) {
                    a1->u30.b[2] = a1->u30.b[2] & 0xFFFC;
                    *(u16 *)&sp50[2] = 0x8000;
                    arg0->unk91 = 0;
                    arg0->unk96 = battleAngleToOpponent(arg0);
                    arg0->unkAC = 0;
                    return;
                }
            }
            battleCpuStickSideways(arg0, sp50, 4);
        } else if (arg0->unk92 == 5) {
            arg0->unk90 = arg0->unk90 + 1;
            a1->unk328 = 3;
            a1->unk329 = 0;
            sp40 = (mathCosTbl13(battleAngleToOpponent(arg0) + 0x800) * 80.0f) / 20.0;
            sp30 = (mathSinTbl13(battleAngleToOpponent(arg0) + 0x800) * 80.0f) / 20.0;
            a1->unk32A = (s16)(mathAtan2Tbl13(sp40, sp30) - sp54) & 0x1FFF;
            if (a1->u38.b31 && a1->u38.b28) {
                arg0->unk92 = 4;
            }
            if (!a1->u38.b31) {
                arg0->unk92 = 1;
            }
        }
    } else {
        if (arg0->unk91 == 1) {
            arg0->unk91 = 2;
        }
        v0 = a1->u30.b[2];
        if ((v0 & 3) == 2U) {
            a1->u30.b[2] = v0 & 0xFFFC;
        }
        if (arg0->unk98 != 0) {
            if (arg0->unk98 == 10) {
                sp50[2] = 0x4000;
            }
            arg0->unk98 = arg0->unk98 - 1;
            if (arg0->unk98 == 0) {
                arg0->unk96 = battleAngleToOpponent(arg0);
                arg0->unkAC = 0;
            }
            return;
        }
        sp2C = mathCosTbl13(arg0->unk96 & 0x1FFF);
        sp28 = mathSinTbl13(arg0->unk96 & 0x1FFF);
        if (colLineTest(q->unk4, q->unk8, q->unkC, sp2C * 20.0f + q->unk4, q->unk8, sp28 * 20.0f + q->unkC) != 0 || (b = arg0->unkAC++ >= 0x29)) {
            arg0->unk98 = 0x14;
            return;
        }
        if (a1->unk6 >= 0x64) {
            if (battleCpuFacingOpponent(arg0, a1) != 0 && G.unkB90 < 40.0f && G.unkB90 > 20.0f && arg0->unkC->unk98 != 0 && t1->unk9E == 0) {
                a1->u30.b[2] = a1->u30.b[2] & 0xFFFC;
                *(u16 *)&sp50[2] = 0x8000;
                arg0->unkC->unk98 = arg0->unkC->unk98 - 1;
                return;
            }
        }
        sp56 = (s16)(arg0->unk96 + sp54) & 0x1FFF;
        sp50[1] = 0x2000;
        sp50[3] = -mathCosTbl13(sp56) * 40.0f;
        sp50[4] = mathSinTbl13(sp56) * 40.0f;
    }
    }
    }
}
#undef a1
#undef t1
#undef q
#undef gGameWork
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef mathSinTbl13
#undef mathCosTbl13
#undef mathAtan2Tbl13
#undef colLineTest
#undef battleCpuFacingOpponent
#undef battleCpuStickSideways
#undef battleCpuMashRWhenGrabbed
#undef battleCpuPadHoldTechButtons
#undef cpuPoisonSacManAttackThink_StructG
#define gGameWork gGameWork__cpuPoisonSacManMove
#define D_801BBC8C D_801BBC8C__cpuPoisonSacManMove
#define D_801BBCAC D_801BBCAC__cpuPoisonSacManMove
#define D_801BC03C D_801BC03C__cpuPoisonSacManMove
#define D_801BC3D8 D_801BC3D8__cpuPoisonSacManMove
#define G (*(cpuPoisonSacManMove_StructG *)&gGameWork)
#define mathSinTbl13 mathSinTbl13__cpuPoisonSacManMove
#define mathCosTbl13 mathCosTbl13__cpuPoisonSacManMove
#define mathAtan2Tbl13 mathAtan2Tbl13__cpuPoisonSacManMove
#define colLineTest colLineTest__cpuPoisonSacManMove
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuPoisonSacManMove
#define battleCpuStickSideways battleCpuStickSideways__cpuPoisonSacManMove
#define battleCpuMashRWhenGrabbed battleCpuMashRWhenGrabbed__cpuPoisonSacManMove
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuPoisonSacManMove
#define cpuPoisonSacManAttackThink_StructG cpuPoisonSacManAttackThink_StructG__cpuPoisonSacManMove
#undef G
#undef a1
#undef t1
#undef q
#undef gGameWork
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef mathSinTbl13
#undef mathCosTbl13
#undef mathAtan2Tbl13
#undef colLineTest
#undef battleCpuFacingOpponent
#undef battleCpuStickSideways
#undef battleCpuMashRWhenGrabbed
#undef battleCpuPadHoldTechButtons
#undef cpuPoisonSacManAttackThink_StructG

extern u8 D_801BC3D8[];

typedef struct cpuPoisonSacManChooseAttack_StructA {
    u8 pad0[0x30];
    u32 unk30;
    u8 pad34[0x6A];
    u16 unk9E;
} cpuPoisonSacManChooseAttack_StructA;
typedef struct cpuPoisonSacManChooseAttack_StructB {
    s16 unk0;
    s16 unk2;
    u8 pad4[0x34];
    u32 unk38;
    u8 pad3C[0x29C];
    u8 unk2D8;
    u8 unk2D9;
} cpuPoisonSacManChooseAttack_StructB;
typedef struct cpuPoisonSacManChooseAttack_StructC {
    u8 pad0[0x9A];
    s16 unk9A;
    u8 pad9C[5];
    u8 unkA1;
    u8 unkA2;
} cpuPoisonSacManChooseAttack_StructC;
extern void battleCpuPickCommand8Tech(void *);
extern void battleCpuPickTechnique(void *, void *, s32);
extern s32 battleRand(s32);

s32 cpuPoisonSacManChooseAttack(cpuPoisonSacManChooseAttack_StructC *arg0, cpuPoisonSacManChooseAttack_StructB *arg1, cpuPoisonSacManChooseAttack_StructA *arg2) {
    if ((*(f32 *)(D_801BC3D8 + 0x3A8) > 20.0f) && (arg2->unk9E == 0)) {
        arg1->unk2D8 = 0x13;
        arg1->unk2D9 = 7;
    } else if (((arg2->unk30 << 11) >> 30) != 0) {
        battleCpuPickCommand8Tech(arg1);
        arg0->unk9A = 8;
    } else if ((arg1->unk38 >> 31) != 0) {
        arg1->unk2D8 = 2;
        arg0->unk9A = 2;
        battleCpuPickTechnique(arg0, arg1, battleRand(2) & 0xFF);
    } else if ((battleRand(2) == 0) && (arg1->unk2 < (arg1->unk0 / 5))) {
        arg1->unk2D8 = 0;
        battleCpuPickTechnique(arg0, arg1, 2);
    } else {
        arg1->unk2D8 = 1;
        battleCpuPickTechnique(arg0, arg1, battleRand(2) & 0xFF);
    }
    arg0->unkA1 = arg1->unk2D8;
    arg0->unkA2 = arg1->unk2D9;
}


typedef struct cpuPoisonSacManAttackThinkInit_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x88];
    s16 unk98;
} cpuPoisonSacManAttackThinkInit_Struct;

extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
#define cpuPoisonSacManAttackThink cpuPoisonSacManAttackThink__decl76
extern void cpuPoisonSacManAttackThink(void);

void cpuPoisonSacManAttackThinkInit(cpuPoisonSacManAttackThinkInit_Struct *arg0, void *arg1) {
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
    cpuPoisonSacManChooseAttack(arg0, var_a1, var_a2);
    gobjSetMidProc(arg0, cpuPoisonSacManAttackThink);
}
#undef cpuPoisonSacManAttackThink

#define gGameWork gGameWork__cpuPoisonSacManAttackThink
#define D_8038D948 D_8038D948__cpuPoisonSacManAttackThink
#define battleCpuLimbBreakChanged battleCpuLimbBreakChanged__cpuPoisonSacManAttackThink
#define battleCpuThinkCommitAtMain battleCpuThinkCommitAtMain__cpuPoisonSacManAttackThink
#define cpuPoisonSacManChooseAttack_StructA cpuPoisonSacManChooseAttack_StructA__cpuPoisonSacManAttackThink
#define cpuPoisonSacManChooseAttack_StructB cpuPoisonSacManChooseAttack_StructB__cpuPoisonSacManAttackThink
#define cpuPoisonSacManChooseAttack_StructC cpuPoisonSacManChooseAttack_StructC__cpuPoisonSacManAttackThink
#define cpuPoisonSacManAttackThink D_8038D948
typedef struct cpuPoisonSacManChooseAttack_StructA {
    u8 pad0[0x30];
    u32 unk30;
    u8 pad34[0x6A];
    u16 unk9E;
} cpuPoisonSacManChooseAttack_StructA;
typedef struct cpuPoisonSacManChooseAttack_StructB {
    s16 unk0;
    s16 unk2;
    u8 pad4[0x34];
    u32 unk38;
    u8 pad3C[0x29C];
    u8 unk2D8;
    u8 unk2D9;
} cpuPoisonSacManChooseAttack_StructB;
typedef struct cpuPoisonSacManChooseAttack_StructC {
    u8 pad0[0x9A];
    s16 unk9A;
    u8 pad9C[5];
    u8 unkA1;
    u8 unkA2;
} cpuPoisonSacManChooseAttack_StructC;
#undef cpuPoisonSacManAttackThink
extern void D_8038D948(void);

typedef struct cpuPoisonSacManAttackThink_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x81];
    u8 unk91;
    u8 unk92;
    u8 unk93;
    u8 pad94[4];
    s16 unk98;
    s16 unk9A;
    u8 pad9C[0xC];
    u8 unkA8;
    u8 padA9[7];
    void *unkB0;
} cpuPoisonSacManAttackThink_Struct;

typedef struct cpuPoisonSacManAttackThink_StructP {
    u8 pad0[0x30];
    union {
        u16 h;
        struct {
            u32 pad0 : 11;
            u32 b11 : 2;
            u32 pad13 : 19;
        } bf;
    } u30;
    u8 pad34[4];
    struct {
        u32 b31 : 1;
        u32 pad : 2;
        u32 b28 : 1;
        u32 rest : 28;
    } u38;
    u8 pad3C[0x62];
    u16 unk9E;
} cpuPoisonSacManAttackThink_StructP;

typedef struct cpuPoisonSacManAttackThink_StructG {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0xB90 - 0xE0];
    f32 unkB90;
    u8 padB94[0x1031 - 0xB94];
    u8 unk1031;
} cpuPoisonSacManAttackThink_StructG;

extern cpuPoisonSacManAttackThink_StructG gGameWork;
extern s32 battleCpuLimbBreakChanged();
extern void battleCpuThinkCommitAtMain();

#undef gGameWork
#undef battleCpuLimbBreakChanged
#undef battleCpuThinkCommitAtMain
#undef cpuPoisonSacManChooseAttack_StructA
#undef cpuPoisonSacManChooseAttack_StructB
#undef cpuPoisonSacManChooseAttack_StructC
#define gGameWork gGameWork__cpuPoisonSacManAttackThink_8ee758c1
#define battleCpuLimbBreakChanged battleCpuLimbBreakChanged__cpuPoisonSacManAttackThink_8ee758c1
#define battleCpuThinkCommitAtMain battleCpuThinkCommitAtMain__cpuPoisonSacManAttackThink_8ee758c1
#define cpuPoisonSacManChooseAttack cpuPoisonSacManChooseAttack__cpuPoisonSacManAttackThink_8ee758c1
#define cpuPoisonSacManChooseAttack_StructA cpuPoisonSacManChooseAttack_StructA__cpuPoisonSacManAttackThink_8ee758c1
#define cpuPoisonSacManChooseAttack_StructB cpuPoisonSacManChooseAttack_StructB__cpuPoisonSacManAttackThink_8ee758c1
#define cpuPoisonSacManChooseAttack_StructC cpuPoisonSacManChooseAttack_StructC__cpuPoisonSacManAttackThink_8ee758c1
#define cpuPoisonSacManAttackThink_Struct cpuPoisonSacManAttackThink_Struct__cpuPoisonSacManAttackThink_8ee758c1
#define cpuPoisonSacManAttackThink_StructG cpuPoisonSacManAttackThink_StructG__cpuPoisonSacManAttackThink_8ee758c1
#define cpuPoisonSacManAttackThink_StructP cpuPoisonSacManAttackThink_StructP__cpuPoisonSacManAttackThink_8ee758c1
typedef struct cpuPoisonSacManAttackThink_StructG {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0xB90 - 0xE0];
    f32 unkB90;
    u8 padB94[0x1031 - 0xB94];
    u8 unk1031;
} cpuPoisonSacManAttackThink_StructG;
extern cpuPoisonSacManAttackThink_StructG gGameWork;
typedef struct cpuPoisonSacManChooseAttack_StructA {
    u8 pad0[0x30];
    u32 unk30;
    u8 pad34[0x6A];
    u16 unk9E;
} cpuPoisonSacManChooseAttack_StructA;
typedef struct cpuPoisonSacManChooseAttack_StructB {
    s16 unk0;
    s16 unk2;
    u8 pad4[0x34];
    u32 unk38;
    u8 pad3C[0x29C];
    u8 unk2D8;
    u8 unk2D9;
} cpuPoisonSacManChooseAttack_StructB;
typedef struct cpuPoisonSacManChooseAttack_StructC {
    u8 pad0[0x9A];
    s16 unk9A;
    u8 pad9C[5];
    u8 unkA1;
    u8 unkA2;
} cpuPoisonSacManChooseAttack_StructC;
s32 cpuPoisonSacManChooseAttack(cpuPoisonSacManChooseAttack_StructC *arg0, cpuPoisonSacManChooseAttack_StructB *arg1, cpuPoisonSacManChooseAttack_StructA *arg2);


typedef struct cpuPoisonSacManAttackThink_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x81];
    u8 unk91;
    u8 unk92;
    u8 unk93;
    u8 pad94[4];
    s16 unk98;
    s16 unk9A;
    u8 pad9C[0xC];
    u8 unkA8;
    u8 padA9[7];
    void *unkB0;
} cpuPoisonSacManAttackThink_Struct;

typedef struct cpuPoisonSacManAttackThink_StructP {
    u8 pad0[0x30];
    union {
        u16 h;
        struct {
            u32 pad0 : 11;
            u32 b11 : 2;
            u32 pad13 : 19;
        } bf;
    } u30;
    u8 pad34[4];
    struct {
        u32 b31 : 1;
        u32 pad : 2;
        u32 b28 : 1;
        u32 rest : 28;
    } u38;
    u8 pad3C[0x62];
    u16 unk9E;
} cpuPoisonSacManAttackThink_StructP;
extern s32 battleCpuLimbBreakChanged();
extern void battleCpuThinkCommitAtMain();

void cpuPoisonSacManAttackThink(arg0, arg1)
    cpuPoisonSacManAttackThink_Struct *arg0;
    s32 arg1;
{
    cpuPoisonSacManAttackThink_StructP *a1;
    cpuPoisonSacManAttackThink_StructP *a2;

    a1 = (gGameWork.unkDC == arg0->unkC) ? (cpuPoisonSacManAttackThink_StructP *)D_801BC03C : (cpuPoisonSacManAttackThink_StructP *)D_801BC3D8;
    a2 = (gGameWork.unkDC == arg0->unkC) ? (cpuPoisonSacManAttackThink_StructP *)D_801BC3D8 : (cpuPoisonSacManAttackThink_StructP *)D_801BC03C;
    if (arg0->unkA8 == 2) {
        cpuPoisonSacManChooseAttack((cpuPoisonSacManChooseAttack_StructC *)arg0, (cpuPoisonSacManChooseAttack_StructB *)a1, (cpuPoisonSacManChooseAttack_StructA *)a2);
        arg0->unkA8 = 0;
        return;
    }
    if ((a1->u30.h & 7) || gGameWork.unk1031 == 6) {
        arg0->unkA8 = 1;
        return;
    }
    if (gGameWork.unk1031 == 7) {
        arg0->unkB0 = cpuPoisonSacManAttackThink;
        gobjSetMidProc(arg0, battleCpuThinkCommitAtMain);
        return;
    }
    if (battleCpuLimbBreakChanged(arg0, a1, a2) != 0) {
        arg0->unk91 = 0;
        cpuPoisonSacManChooseAttack((cpuPoisonSacManChooseAttack_StructC *)arg0, (cpuPoisonSacManChooseAttack_StructB *)a1, (cpuPoisonSacManChooseAttack_StructA *)a2);
        return;
    }
    if (gGameWork.unkB90 > 20.0f && arg0->unk9A == 0 && a2->unk9E == 0 && arg0->unk98 != 0) {
        arg0->unk9A |= 0x100;
        cpuPoisonSacManChooseAttack((cpuPoisonSacManChooseAttack_StructC *)arg0, (cpuPoisonSacManChooseAttack_StructB *)a1, (cpuPoisonSacManChooseAttack_StructA *)a2);
        return;
    }
    if (gGameWork.unkB90 <= 20.0f && (arg0->unk9A & 0x100)) {
        arg0->unk9A ^= 0x100;
        cpuPoisonSacManChooseAttack((cpuPoisonSacManChooseAttack_StructC *)arg0, (cpuPoisonSacManChooseAttack_StructB *)a1, (cpuPoisonSacManChooseAttack_StructA *)a2);
        return;
    }
    if (a2->u30.bf.b11 != 0 && !(arg0->unk9A & 8)) {
        cpuPoisonSacManChooseAttack((cpuPoisonSacManChooseAttack_StructC *)arg0, (cpuPoisonSacManChooseAttack_StructB *)a1, (cpuPoisonSacManChooseAttack_StructA *)a2);
        return;
    }
    if (a2->u30.bf.b11 == 0 && (arg0->unk9A & 8)) {
        arg0->unk9A ^= 8;
        cpuPoisonSacManChooseAttack((cpuPoisonSacManChooseAttack_StructC *)arg0, (cpuPoisonSacManChooseAttack_StructB *)a1, (cpuPoisonSacManChooseAttack_StructA *)a2);
        return;
    }
    if (a1->u38.b31 && !a1->u38.b28 && !(arg0->unk9A & 2)) {
        cpuPoisonSacManChooseAttack((cpuPoisonSacManChooseAttack_StructC *)arg0, (cpuPoisonSacManChooseAttack_StructB *)a1, (cpuPoisonSacManChooseAttack_StructA *)a2);
        return;
    }
    if (a1->u38.b31 && a1->u38.b28 && !(arg0->unk9A & 4)) {
        cpuPoisonSacManChooseAttack((cpuPoisonSacManChooseAttack_StructC *)arg0, (cpuPoisonSacManChooseAttack_StructB *)a1, (cpuPoisonSacManChooseAttack_StructA *)a2);
        return;
    }
    if (!a1->u38.b31 && (arg0->unk9A & 6)) {
        arg0->unk92 = arg0->unk93;
        arg0->unk9A = 0;
        cpuPoisonSacManChooseAttack((cpuPoisonSacManChooseAttack_StructC *)arg0, (cpuPoisonSacManChooseAttack_StructB *)a1, (cpuPoisonSacManChooseAttack_StructA *)a2);
    }
}
#undef gGameWork
#undef battleCpuLimbBreakChanged
#undef battleCpuThinkCommitAtMain
#undef cpuPoisonSacManChooseAttack
#undef cpuPoisonSacManChooseAttack_StructA
#undef cpuPoisonSacManChooseAttack_StructB
#undef cpuPoisonSacManChooseAttack_StructC
#undef cpuPoisonSacManAttackThink_Struct
#undef cpuPoisonSacManAttackThink_StructG
#undef cpuPoisonSacManAttackThink_StructP
#define gGameWork gGameWork__cpuPoisonSacManAttackThink
#define battleCpuLimbBreakChanged battleCpuLimbBreakChanged__cpuPoisonSacManAttackThink
#define battleCpuThinkCommitAtMain battleCpuThinkCommitAtMain__cpuPoisonSacManAttackThink
#define cpuPoisonSacManChooseAttack_StructA cpuPoisonSacManChooseAttack_StructA__cpuPoisonSacManAttackThink
#define cpuPoisonSacManChooseAttack_StructB cpuPoisonSacManChooseAttack_StructB__cpuPoisonSacManAttackThink
#define cpuPoisonSacManChooseAttack_StructC cpuPoisonSacManChooseAttack_StructC__cpuPoisonSacManAttackThink
#undef gGameWork
#undef D_8038D948
#undef battleCpuLimbBreakChanged
#undef battleCpuThinkCommitAtMain
#undef cpuPoisonSacManChooseAttack_StructA
#undef cpuPoisonSacManChooseAttack_StructB
#undef cpuPoisonSacManChooseAttack_StructC

extern void battleCpuPickEvadeDir(void *, void *);

void cpuPoisonSacManChooseDefense(s32 arg0, struct battleCpuPickEvadeDir_Struct *arg1) {
    battleCpuPickEvadeDir(arg0, arg1);
}


/* Readonly diagnostics, formerly D_8038DC20.s. */
const u8 D_8038DC20[0x58] =
    "\243\303\243\320\243\325(\306\307\302\336\303\313:\244\246\244\355\244\246\244\355)\244\316\260\334\306\260\244\313\244\317\244\244\244\352\244\336\244\271 by kohira\n\000\000\000\000"
    "\243\303\243\320\243\325(\306\307\302\336\303\313)\244\316\271\266\267\342\273\327\271\315\263\253\273\317\n\000\000";
