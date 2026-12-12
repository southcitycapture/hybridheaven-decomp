#include "common.h"
/* hh-data-storage begin (tools/hh/data_splits.json) */
extern s32 D_80000000;
extern void battleCpuClearPad();
extern void battleCpuMoveCountFrames();
extern void battleCpuThinkAft();
extern void cpuManInBlackMoveInit();
extern void cpuManInBlackAttackThinkInit();
u32 D_8038DB20[0xC] = { 0, (u32)&D_80000000, (u32)battleCpuClearPad, (u32)cpuManInBlackMoveInit, (u32)battleCpuMoveCountFrames, 0, (u32)&D_80000000, 0, (u32)cpuManInBlackAttackThinkInit, (u32)battleCpuThinkAft, 0, 0 };
/* hh-data-storage end */


extern void gobjSetMidProc(void *, s32);
extern void battleCpuMoveReset(u8 *);
extern void cpuManInBlackMove();

void cpuManInBlackMoveInit(s32 arg0, s32 arg1) {
    battleCpuMoveReset(arg0);
    gobjSetMidProc(arg0, &cpuManInBlackMove);
}

#define gGameWork gGameWork__cpuManInBlackMove
#define D_801BBC8C D_801BBC8C__cpuManInBlackMove
#define D_801BBCAC D_801BBCAC__cpuManInBlackMove
#define D_801BC03C D_801BC03C__cpuManInBlackMove
#define D_801BC3D8 D_801BC3D8__cpuManInBlackMove
#define mathSinTbl13 mathSinTbl13__cpuManInBlackMove
#define mathCosTbl13 mathCosTbl13__cpuManInBlackMove
#define battleAngleToOpponent battleAngleToOpponent__cpuManInBlackMove
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuManInBlackMove
#define battleCpuStickSideways battleCpuStickSideways__cpuManInBlackMove
#define battleCpuMashRWhenGrabbed battleCpuMashRWhenGrabbed__cpuManInBlackMove
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuManInBlackMove
#define cpuManInBlackAttackThink_Struct0 cpuManInBlackAttackThink_Struct0__cpuManInBlackMove
typedef struct cpuManInBlackAttackThink_Struct0 {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0xB90 - 0xE0];
    f32 unkB90;
    u8 padB94[0x1031 - 0xB94];
    u8 unk1031;
} cpuManInBlackAttackThink_Struct0;
extern cpuManInBlackAttackThink_Struct0 gGameWork;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s16 battleAngleToOpponent();
extern s32 battleCpuFacingOpponent();
extern void battleCpuStickSideways();
extern s32 battleCpuMashRWhenGrabbed();
extern void battleCpuPadHoldTechButtons();
extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];

typedef struct cpuManInBlackMove_G {
    u8 pad0[0x232];
    s16 unk232;
} cpuManInBlackMove_G;

typedef struct cpuManInBlackMove_StructC {
    u8 pad0[0xC];
    s32 unkC;
} cpuManInBlackMove_StructC;

typedef struct cpuManInBlackMove_StructA {
    u8 pad0[0xC];
    cpuManInBlackMove_StructC *unkC;
    u8 pad10[0x90 - 0x10];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 pad93[2];
    u8 unk95;
    u8 pad96[0x9A - 0x96];
    s16 unk9A;
    s32 unk9C;
} cpuManInBlackMove_StructA;

typedef struct cpuManInBlackMove_StructO {
    u8 pad0[2];
    s16 unk2;
    u16 unk4;
    s16 unk6;
    s16 unk8;
} cpuManInBlackMove_StructO;

typedef union cpuManInBlackMove_U30 {
    struct {
        u32 p0 : 3;
        u32 m : 4;
        u32 p1 : 2;
        u32 a : 2;
        u32 b : 2;
        u32 rest : 19;
    } bf;
    struct {
        u16 h;
        u8 b2;
        u8 b3;
    } by;
} cpuManInBlackMove_U30;

typedef struct cpuManInBlackMove_StructE {
    u8 pad0[6];
    s16 unk6;
    u8 pad8[0x30 - 8];
    cpuManInBlackMove_U30 u30;
    u32 unk34;
    u32 neg : 1;
    u32 mid : 2;
    u32 rest38 : 29;
    u8 pad3C[0x2D8 - 0x3C];
    u8 unk2D8;
    u8 pad2D9[0x2FC - 0x2D9];
    u8 unk2FC;
    u8 pad2FD[0x312 - 0x2FD];
    s16 unk312;
} cpuManInBlackMove_StructE;

#undef gGameWork
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef mathSinTbl13
#undef mathCosTbl13
#undef battleAngleToOpponent
#undef battleCpuFacingOpponent
#undef battleCpuStickSideways
#undef battleCpuMashRWhenGrabbed
#undef battleCpuPadHoldTechButtons
#define gGameWork gGameWork__cpuManInBlackMove_999f1f88
#define D_801BBC8C D_801BBC8C__cpuManInBlackMove_999f1f88
#define D_801BBCAC D_801BBCAC__cpuManInBlackMove_999f1f88
#define D_801BC03C D_801BC03C__cpuManInBlackMove_999f1f88
#define D_801BC3D8 D_801BC3D8__cpuManInBlackMove_999f1f88
#define mathSinTbl13 mathSinTbl13__cpuManInBlackMove_999f1f88
#define mathCosTbl13 mathCosTbl13__cpuManInBlackMove_999f1f88
#define battleAngleToOpponent battleAngleToOpponent__cpuManInBlackMove_999f1f88
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuManInBlackMove_999f1f88
#define battleCpuStickSideways battleCpuStickSideways__cpuManInBlackMove_999f1f88
#define battleCpuMashRWhenGrabbed battleCpuMashRWhenGrabbed__cpuManInBlackMove_999f1f88
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuManInBlackMove_999f1f88
#define cpuManInBlackMove_G cpuManInBlackMove_G__cpuManInBlackMove_999f1f88
#define cpuManInBlackMove_StructA cpuManInBlackMove_StructA__cpuManInBlackMove_999f1f88
#define cpuManInBlackMove_StructC cpuManInBlackMove_StructC__cpuManInBlackMove_999f1f88
#define cpuManInBlackMove_StructE cpuManInBlackMove_StructE__cpuManInBlackMove_999f1f88
#define cpuManInBlackMove_StructO cpuManInBlackMove_StructO__cpuManInBlackMove_999f1f88
#define cpuManInBlackMove_U30 cpuManInBlackMove_U30__cpuManInBlackMove_999f1f88
extern u8 gGameWork[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s16 battleAngleToOpponent();
extern s32 battleCpuFacingOpponent();
extern void battleCpuStickSideways();
extern s32 battleCpuMashRWhenGrabbed();
extern void battleCpuPadHoldTechButtons();
extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];

typedef struct cpuManInBlackMove_G {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0x232 - 0xE0];
    s16 unk232;
    u8 pad234[0xB90 - 0x234];
    f32 unkB90;
    u8 padB94[0x1031 - 0xB94];
    u8 unk1031;
} cpuManInBlackMove_G;
#define GG (*(cpuManInBlackMove_G *)gGameWork)

typedef struct cpuManInBlackMove_StructC {
    u8 pad0[0xC];
    s32 unkC;
} cpuManInBlackMove_StructC;

typedef struct cpuManInBlackMove_StructA {
    u8 pad0[0xC];
    cpuManInBlackMove_StructC *unkC;
    u8 pad10[0x90 - 0x10];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 pad93[2];
    u8 unk95;
    u8 pad96[0x9A - 0x96];
    s16 unk9A;
    s32 unk9C;
} cpuManInBlackMove_StructA;

typedef struct cpuManInBlackMove_StructO {
    u8 pad0[2];
    s16 unk2;
    u16 unk4;
    s16 unk6;
    s16 unk8;
} cpuManInBlackMove_StructO;

typedef union cpuManInBlackMove_U30 {
    struct {
        u32 p0 : 3;
        u32 m : 4;
        u32 p1 : 2;
        u32 a : 2;
        u32 b : 2;
        u32 rest : 19;
    } bf;
    struct {
        u16 h;
        u8 b2;
        u8 b3;
    } by;
} cpuManInBlackMove_U30;

typedef struct cpuManInBlackMove_StructE {
    u8 pad0[6];
    s16 unk6;
    u8 pad8[0x30 - 8];
    cpuManInBlackMove_U30 u30;
    u32 unk34;
    u32 neg : 1;
    u32 mid : 2;
    u32 rest38 : 29;
    u8 pad3C[0x2D8 - 0x3C];
    u8 unk2D8;
    u8 pad2D9[0x2FC - 0x2D9];
    u8 unk2FC;
    u8 pad2FD[0x312 - 0x2FD];
    s16 unk312;
} cpuManInBlackMove_StructE;

void cpuManInBlackMove(cpuManInBlackMove_StructA *arg0, s32 arg1) {
    s16 sp36;
    s16 sp34;
    cpuManInBlackMove_StructO *sp30;
    cpuManInBlackMove_StructE *a1;
    cpuManInBlackMove_StructE *v1;
    s16 sp26;
    u32 v;
    s32 q;
    s32 padC;
    f64 fv;
    s32 bb;

    sp34 = (s16)(0x2800 - GG.unk232) & 0x1FFF;
    q = GG.unkDC;
    padC = arg0->unkC->unkC;
    sp30 = (q == padC) ? (cpuManInBlackMove_StructO *)D_801BBC8C : (cpuManInBlackMove_StructO *)D_801BBCAC;
    if (q == padC) {
        a1 = (cpuManInBlackMove_StructE *)D_801BC03C;
    } else {
        a1 = (cpuManInBlackMove_StructE *)D_801BC3D8;
    }
    if (q != padC) {
        v1 = (cpuManInBlackMove_StructE *)D_801BC03C;
    } else {
        v1 = (cpuManInBlackMove_StructE *)D_801BC3D8;
    }
    if (arg0->unk91 == 1 && GG.unk1031 == 7) {
        arg0->unk91 = 2;
    }
    if (a1->u30.bf.a != 0 && a1->u30.bf.m != 1) {
        if (GG.unk1031 >= 7 && GG.unk1031 != 0xF) {
            arg0->unk92 = arg0->unk95 = 0;
        }
        if (GG.unk1031 == 5 && (a1->u30.by.h & 7) == 0 && battleCpuMashRWhenGrabbed(arg0, a1, sp30, 0xA) == 0) {
            fv = GG.unkB90;
            if ((fv < 20.0 || arg0->unk95 == 1) && a1->unk2D8 != 0xC) {
                if (arg0->unk95 == 0) {
                    arg0->unk95 = arg0->unk92 = 1;
                    return;
                }
                if (fv > 25.0) {
                    arg0->unk95 = arg0->unk92 = 0;
                    return;
                }
                if ((v1->u30.bf.b != 0 && (v1->unk312 >= 0xB || v1->u30.bf.m == 1U)) || v1->u30.bf.m == 2U) {
                    if (a1->unk6 >= 0x64) {
                        sp30->unk4 = 0x8000;
                    }
                } else {
                    if (arg0->unk91 == 2) {
                        arg0->unk92 = 4;
                    }
                    if (arg0->unk92 == 1) {
                        if (a1->neg != 0) {
                            arg0->unk90 = 0;
                            arg0->unk92 = 3;
                            return;
                        }
                        if (1 == a1->unk2FC % 3) {
                            if (a1->unk6 >= 0x50) {
                                sp30->unk4 = 0x10;
                                arg0->unk90 = 0;
                                arg0->unk92 = 4;
                                return;
                            }
                            battleCpuStickSideways(arg0, sp30, 7);
                            return;
                        }
                        if (a1->unk6 >= 0x47) {
                            battleCpuPadHoldTechButtons(sp30, a1);
                            arg0->unk91 = 1;
                            arg0->unk92 = 2;
                            return;
                        }
                        sp26 = battleAngleToOpponent(arg0, a1);
                        sp36 = (s16)(s32)((mathSinTbl13(arg0->unk9C << 7) * 1024.0f) + (f32)(sp26 + 0x1000) + (f32)sp34) & 0x1FFF;
                        sp30->unk6 = (s16)(s32)(-mathCosTbl13(sp36) * 40.0f);
                        sp30->unk8 = (s16)(s32)(mathSinTbl13(sp36) * 40.0f);
                        return;
                    }
                    if (arg0->unk92 == 2) {
                        if (a1->neg != 0) {
                            arg0->unk90 = 0;
                            arg0->unk92 = 3;
                        }
                        if ((a1->u30.by.b2 & 3) == 2U) {
                            arg0->unk92 = 4;
                        }
                        v = a1->u30.by.b2 & 3;
                        if (v == 0) {
                            arg0->unk92 = 1;
                        }
                    } else if (arg0->unk92 == 3) {
                        if (a1->neg != 0) {
                            bb = arg0->unk90++ >= 0x15;
                            if (bb) {
                                arg0->unk92 = 4;
                                arg0->unk90 = 0;
                                return;
                            }
                        }
                        if (a1->mid == 0 && a1->neg == 0) {
                            arg0->unk92 = 1;
                        }
                    } else if (arg0->unk92 == 4) {
                        if (a1->unk6 >= 0x64) {
                            if (battleCpuFacingOpponent(arg0, a1) != 0) {
                                a1->u30.by.b2 = a1->u30.by.b2 & 0xFFFC;
                                sp30->unk4 = 0x8000;
                                arg0->unk91 = 0;
                                return;
                            }
                        }
                        battleCpuStickSideways(arg0, sp30, 4);
                    }
                }
            } else {
                if (arg0->unk91 == 1) {
                    arg0->unk91 = 2;
                }
                if ((a1->u30.by.b2 & 3) == 2U) {
                    a1->u30.by.b2 = a1->u30.by.b2 & 0xFFFC;
                }
                if (a1->unk6 >= 0x64 && a1->unk2D8 == 0xC && battleCpuFacingOpponent(arg0) != 0) {
                    sp30->unk4 = 0x8000;
                    arg0->unk91 = 0;
                    return;
                }
                sp36 = (s16)(battleAngleToOpponent(arg0) + sp34) & 0x1FFF;
                if (GG.unkB90 > 60.0f) {
                    arg0->unk9A = 0x1E;
                }
                if (arg0->unk9A-- > 0) {
                    sp30->unk2 = 0x2000;
                    sp30->unk6 = (s16)(s32)(-mathCosTbl13(sp36) * 40.0f);
                    sp30->unk8 = (s16)(s32)(mathSinTbl13(sp36) * 40.0f);
                } else {
                    sp30->unk6 = (s16)(s32)(-mathCosTbl13(sp36) * 80.0f);
                    sp30->unk8 = (s16)(s32)(mathSinTbl13(sp36) * 80.0f);
                }
            }
        }
    }
}
#undef GG
#undef gGameWork
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef mathSinTbl13
#undef mathCosTbl13
#undef battleAngleToOpponent
#undef battleCpuFacingOpponent
#undef battleCpuStickSideways
#undef battleCpuMashRWhenGrabbed
#undef battleCpuPadHoldTechButtons
#undef cpuManInBlackMove_G
#undef cpuManInBlackMove_StructA
#undef cpuManInBlackMove_StructC
#undef cpuManInBlackMove_StructE
#undef cpuManInBlackMove_StructO
#undef cpuManInBlackMove_U30
#define gGameWork gGameWork__cpuManInBlackMove
#define D_801BBC8C D_801BBC8C__cpuManInBlackMove
#define D_801BBCAC D_801BBCAC__cpuManInBlackMove
#define D_801BC03C D_801BC03C__cpuManInBlackMove
#define D_801BC3D8 D_801BC3D8__cpuManInBlackMove
#define mathSinTbl13 mathSinTbl13__cpuManInBlackMove
#define mathCosTbl13 mathCosTbl13__cpuManInBlackMove
#define battleAngleToOpponent battleAngleToOpponent__cpuManInBlackMove
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuManInBlackMove
#define battleCpuStickSideways battleCpuStickSideways__cpuManInBlackMove
#define battleCpuMashRWhenGrabbed battleCpuMashRWhenGrabbed__cpuManInBlackMove
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuManInBlackMove
#undef gGameWork
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef mathSinTbl13
#undef mathCosTbl13
#undef battleAngleToOpponent
#undef battleCpuFacingOpponent
#undef battleCpuStickSideways
#undef battleCpuMashRWhenGrabbed
#undef battleCpuPadHoldTechButtons
#undef cpuManInBlackAttackThink_Struct0

extern u8 D_801BC3D8[];

typedef struct cpuManInBlackChooseAttack_Struct0 {
    u8 pad0[0x9A];
    s16 unk9A;
    u8 pad9C[0xA1 - 0x9C];
    u8 unkA1;
    u8 unkA2;
} cpuManInBlackChooseAttack_Struct0;

typedef struct cpuManInBlackChooseAttack_Struct1 {
    u8 pad0[0x38];
    s32 unk38;
    u8 pad3C[0x2D8 - 0x3C];
    u8 unk2D8;
    u8 unk2D9;
} cpuManInBlackChooseAttack_Struct1;

typedef struct cpuManInBlackChooseAttack_Struct2 {
    u8 pad0[0x30];
    u32 unk30;
} cpuManInBlackChooseAttack_Struct2;

extern void battleCpuPickTechByFacing(void *);
extern void battleCpuPickTechnique(void *, void *, s32);
extern s32 battleRand();

s32 cpuManInBlackChooseAttack(cpuManInBlackChooseAttack_Struct0 *arg0, cpuManInBlackChooseAttack_Struct1 *arg1, cpuManInBlackChooseAttack_Struct2 *arg2) {
    if (((arg2->unk30 << 0xB) >> 0x1E) != 0) {
        battleCpuPickTechByFacing(arg1);
        arg0->unk9A = 8;
    } else if (((u32) arg1->unk38 >> 0x1F) != 0) {
        arg1->unk2D8 = 2;
        arg0->unk9A = arg0->unk9A | 2;
        battleCpuPickTechnique(arg0, arg1, battleRand(2) & 0xFF);
    } else if (*(f32 *) (D_801BC3D8 + 0x3A8) > 25.0f) {
        arg1->unk2D8 = 0xC;
        arg1->unk2D9 = 0x14;
    } else {
        if (battleRand(2) == 0) {
            arg1->unk2D8 = 1;
        } else {
            arg1->unk2D8 = 0;
        }
        battleCpuPickTechnique(arg0, arg1, battleRand(2) & 0xFF);
    }
    arg0->unkA1 = arg1->unk2D8;
    arg0->unkA2 = arg1->unk2D9;
}


typedef struct cpuManInBlackAttackThinkInit_Struct {
    u8 pad0[0x0C];
    s32 unkC;
    u8 pad10[0x92 - 0x10];
    u8 unk92;
    u8 unk93;
    u8 pad94[0xA8 - 0x94];
    u8 unkA8;
} cpuManInBlackAttackThinkInit_Struct;

extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern void cpuManInBlackAttackThink();

void cpuManInBlackAttackThinkInit(cpuManInBlackAttackThinkInit_Struct *arg0, s32 arg1) {
    u8 *var_a1;
    u8 *var_a2;

    var_a1 = (D_801BBCCC == arg0->unkC) ? D_801BC03C : D_801BC3D8;
    var_a2 = (D_801BBCCC == arg0->unkC) ? D_801BC3D8 : D_801BC03C;
    arg0->unk92 = 0;
    arg0->unk93 = 0;
    arg0->unkA8 = 0;
    cpuManInBlackChooseAttack(arg0, var_a1, var_a2);
    gobjSetMidProc(arg0, cpuManInBlackAttackThink);
}


typedef struct cpuManInBlackAttackThink_Struct0 {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0xB90 - 0xE0];
    f32 unkB90;
    u8 padB94[0x1031 - 0xB94];
    u8 unk1031;
} cpuManInBlackAttackThink_Struct0;

typedef struct cpuManInBlackAttackThink_Struct1 {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x91 - 0x10];
    u8 unk91;
    u8 unk92;
    u8 unk93;
    u8 pad94[0x9A - 0x94];
    s16 unk9A;
    u8 pad9C[0xA8 - 0x9C];
    u8 unkA8;
    u8 padA9[0xB0 - 0xA9];
    void *unkB0;
} cpuManInBlackAttackThink_Struct1;

typedef struct cpuManInBlackAttackThink_Struct2 {
    u8 pad0[0x30];
    u32 unk30;
    u32 unk34;
    u32 b38_0 : 1;
    u32 b38_1 : 2;
    u32 b38_3 : 1;
    u32 b38_4 : 28;
}cpuManInBlackAttackThink_Struct2;

extern cpuManInBlackAttackThink_Struct0 gGameWork;
extern s32 battleCpuLimbBreakChanged();
extern u8 battleCpuThinkCommitAtMain[];

#define gGameWork gGameWork__cpuManInBlackAttackThink
#define cpuManInBlackAttackThink_Struct0 cpuManInBlackAttackThink_Struct0__cpuManInBlackAttackThink
#define cpuManInBlackAttackThink_Struct1 cpuManInBlackAttackThink_Struct1__cpuManInBlackAttackThink
#define cpuManInBlackAttackThink_Struct2 cpuManInBlackAttackThink_Struct2__cpuManInBlackAttackThink

typedef struct cpuManInBlackAttackThink_Struct0 {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0xB90 - 0xE0];
    f32 unkB90;
    u8 padB94[0x1031 - 0xB94];
    u8 unk1031;
} cpuManInBlackAttackThink_Struct0;

typedef struct cpuManInBlackAttackThink_Struct1 {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x91 - 0x10];
    u8 unk91;
    u8 unk92;
    u8 unk93;
    u8 pad94[0x9A - 0x94];
    s16 unk9A;
    u8 pad9C[0xA8 - 0x9C];
    u8 unkA8;
    u8 padA9[0xB0 - 0xA9];
    void *unkB0;
} cpuManInBlackAttackThink_Struct1;

typedef struct cpuManInBlackAttackThink_Struct2 {
    u8 pad0[0x30];
    u32 unk30;
    u32 unk34;
    u32 b38_0 : 1;
    u32 b38_1 : 2;
    u32 b38_3 : 1;
    u32 b38_4 : 28;
}cpuManInBlackAttackThink_Struct2;

extern cpuManInBlackAttackThink_Struct0 gGameWork;

#undef gGameWork
#undef cpuManInBlackAttackThink_Struct0
#undef cpuManInBlackAttackThink_Struct1
#undef cpuManInBlackAttackThink_Struct2
#define gGameWork gGameWork__cpuManInBlackAttackThink_9126c0ec
#define cpuManInBlackChooseAttack cpuManInBlackChooseAttack__cpuManInBlackAttackThink_9126c0ec
#define cpuManInBlackChooseAttack_Struct0 cpuManInBlackChooseAttack_Struct0__cpuManInBlackAttackThink_9126c0ec
#define cpuManInBlackChooseAttack_Struct1 cpuManInBlackChooseAttack_Struct1__cpuManInBlackAttackThink_9126c0ec
#define cpuManInBlackChooseAttack_Struct2 cpuManInBlackChooseAttack_Struct2__cpuManInBlackAttackThink_9126c0ec
#define cpuManInBlackAttackThink_Struct0 cpuManInBlackAttackThink_Struct0__cpuManInBlackAttackThink_9126c0ec
#define cpuManInBlackAttackThink_Struct1 cpuManInBlackAttackThink_Struct1__cpuManInBlackAttackThink_9126c0ec
#define cpuManInBlackAttackThink_Struct2 cpuManInBlackAttackThink_Struct2__cpuManInBlackAttackThink_9126c0ec
extern u8 gGameWork[];
typedef struct cpuManInBlackChooseAttack_Struct0 {
    u8 pad0[0x9A];
    s16 unk9A;
    u8 pad9C[0xA1 - 0x9C];
    u8 unkA1;
    u8 unkA2;
} cpuManInBlackChooseAttack_Struct0;
typedef struct cpuManInBlackChooseAttack_Struct1 {
    u8 pad0[0x38];
    s32 unk38;
    u8 pad3C[0x2D8 - 0x3C];
    u8 unk2D8;
    u8 unk2D9;
} cpuManInBlackChooseAttack_Struct1;
typedef struct cpuManInBlackChooseAttack_Struct2 {
    u8 pad0[0x30];
    u32 unk30;
} cpuManInBlackChooseAttack_Struct2;
s32 cpuManInBlackChooseAttack(cpuManInBlackChooseAttack_Struct0 *arg0, cpuManInBlackChooseAttack_Struct1 *arg1, cpuManInBlackChooseAttack_Struct2 *arg2);


typedef struct cpuManInBlackAttackThink_Struct0 {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0xB90 - 0xE0];
    f32 unkB90;
    u8 padB94[0x1031 - 0xB94];
    u8 unk1031;
} cpuManInBlackAttackThink_Struct0;

typedef struct cpuManInBlackAttackThink_Struct1 {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x91 - 0x10];
    u8 unk91;
    u8 unk92;
    u8 unk93;
    u8 pad94[0x9A - 0x94];
    s16 unk9A;
    u8 pad9C[0xA8 - 0x9C];
    u8 unkA8;
    u8 padA9[0xB0 - 0xA9];
    void *unkB0;
} cpuManInBlackAttackThink_Struct1;

typedef struct cpuManInBlackAttackThink_Struct2 {
    u8 pad0[0x30];
    u32 unk30;
    u32 unk34;
    u32 b38_0 : 1;
    u32 b38_1 : 2;
    u32 b38_3 : 1;
    u32 b38_4 : 28;
} cpuManInBlackAttackThink_Struct2;

void cpuManInBlackAttackThink(cpuManInBlackAttackThink_Struct1 *arg0, s32 arg1) {
    cpuManInBlackAttackThink_Struct2 *a3;
    cpuManInBlackAttackThink_Struct2 *a2;
    s32 v0;
    u32 v1;
    s32 owner;

    owner = arg0->unkC;
    v0 = ((cpuManInBlackAttackThink_Struct0 *)gGameWork)->unkDC;
    a3 = (cpuManInBlackAttackThink_Struct2 *)((v0 == owner) ? D_801BC03C : D_801BC3D8);
    a2 = (cpuManInBlackAttackThink_Struct2 *)((v0 == owner) ? D_801BC3D8 : D_801BC03C);
    if (arg0->unkA8 == 2) {
        cpuManInBlackChooseAttack((cpuManInBlackChooseAttack_Struct0 *)arg0, (cpuManInBlackChooseAttack_Struct1 *)a3, (cpuManInBlackChooseAttack_Struct2 *)a2);
        arg0->unkA8 = 0;
        return;
    }
    if ((((u16 *)a3)[0x18] & 7) || (((cpuManInBlackAttackThink_Struct0 *)gGameWork)->unk1031 == 6)) {
        arg0->unkA8 = 1;
        return;
    }
    if (((cpuManInBlackAttackThink_Struct0 *)gGameWork)->unk1031 == 7) {
        arg0->unkB0 = cpuManInBlackAttackThink;
        gobjSetMidProc((s32)arg0, battleCpuThinkCommitAtMain);
        return;
    }
    if (battleCpuLimbBreakChanged(arg0, a3) != 0) {
        arg0->unk91 = 0;
        cpuManInBlackChooseAttack((cpuManInBlackChooseAttack_Struct0 *)arg0, (cpuManInBlackChooseAttack_Struct1 *)a3, (cpuManInBlackChooseAttack_Struct2 *)a2);
        return;
    }
    v0 = a2->unk30;
    v1 = (u32)(v0 << 11) >> 30;
    if (v1 != 0 || ((u32)(v0 << 3) >> 28) == 2) {
        cpuManInBlackChooseAttack((cpuManInBlackChooseAttack_Struct0 *)arg0, (cpuManInBlackChooseAttack_Struct1 *)a3, (cpuManInBlackChooseAttack_Struct2 *)a2);
        return;
    }
    if (v1 == 0 && ((u32)(v0 << 3) >> 28) != 2 && (arg0->unk9A & 8)) {
        arg0->unk9A = 0;
        arg0->unk92 = arg0->unk93;
        cpuManInBlackChooseAttack((cpuManInBlackChooseAttack_Struct0 *)arg0, (cpuManInBlackChooseAttack_Struct1 *)a3, (cpuManInBlackChooseAttack_Struct2 *)a2);
        return;
    }
    if (((cpuManInBlackAttackThink_Struct0 *)gGameWork)->unkB90 > 25.0f) {
        if (arg0->unk9A == 0) {
            arg0->unk9A |= 0x100;
            cpuManInBlackChooseAttack((cpuManInBlackChooseAttack_Struct0 *)arg0, (cpuManInBlackChooseAttack_Struct1 *)a3, (cpuManInBlackChooseAttack_Struct2 *)a2);
            return;
        }
    }
    if (((cpuManInBlackAttackThink_Struct0 *)gGameWork)->unkB90 < 20.0f) {
        if (arg0->unk9A & 0x100) {
            arg0->unk9A ^= 0x100;
            cpuManInBlackChooseAttack((cpuManInBlackChooseAttack_Struct0 *)arg0, (cpuManInBlackChooseAttack_Struct1 *)a3, (cpuManInBlackChooseAttack_Struct2 *)a2);
            return;
        }
    }
    v1 = a3->b38_0;
    if (v1 != 0 && !a3->b38_3 && !(arg0->unk9A & 2)) {
        cpuManInBlackChooseAttack((cpuManInBlackChooseAttack_Struct0 *)arg0, (cpuManInBlackChooseAttack_Struct1 *)a3, (cpuManInBlackChooseAttack_Struct2 *)a2);
        return;
    }
    if (v1 != 0 && a3->b38_3 && !(arg0->unk9A & 4)) {
        cpuManInBlackChooseAttack((cpuManInBlackChooseAttack_Struct0 *)arg0, (cpuManInBlackChooseAttack_Struct1 *)a3, (cpuManInBlackChooseAttack_Struct2 *)a2);
        return;
    }
    if (v1 == 0 && (arg0->unk9A & 6)) {
        arg0->unk9A = 0;
        arg0->unk92 = arg0->unk93;
        cpuManInBlackChooseAttack((cpuManInBlackChooseAttack_Struct0 *)arg0, (cpuManInBlackChooseAttack_Struct1 *)a3, (cpuManInBlackChooseAttack_Struct2 *)a2);
    }
}
#undef gGameWork
#undef cpuManInBlackChooseAttack
#undef cpuManInBlackChooseAttack_Struct0
#undef cpuManInBlackChooseAttack_Struct1
#undef cpuManInBlackChooseAttack_Struct2
#undef cpuManInBlackAttackThink_Struct0
#undef cpuManInBlackAttackThink_Struct1
#undef cpuManInBlackAttackThink_Struct2
#define gGameWork gGameWork__cpuManInBlackAttackThink
#define cpuManInBlackAttackThink_Struct0 cpuManInBlackAttackThink_Struct0__cpuManInBlackAttackThink
#define cpuManInBlackAttackThink_Struct1 cpuManInBlackAttackThink_Struct1__cpuManInBlackAttackThink
#define cpuManInBlackAttackThink_Struct2 cpuManInBlackAttackThink_Struct2__cpuManInBlackAttackThink
#undef gGameWork
#undef cpuManInBlackAttackThink_Struct0
#undef cpuManInBlackAttackThink_Struct1
#undef cpuManInBlackAttackThink_Struct2

/* starting point: func_8038D900 (file061), whose assembly is 91% the same as this function's */

struct cpuManInBlackChooseDefense_StructA {
    u8 pad0[0xA5];
    u8 unkA5;
};

struct cpuManInBlackChooseDefense_StructB {
    u8 pad0[6];
    s16 unk6;
    u8 pad1[0x333 - 8];
    u8 unk333;
};

extern void battleCpuPickEvadeDir();

void cpuManInBlackChooseDefense(struct cpuManInBlackChooseDefense_StructA *arg0, struct cpuManInBlackChooseDefense_StructB *arg1)
{
  s32 temp_v0;
  s32 k;
  temp_v0 = arg1->unk333;
  k = 2;
  if (temp_v0 == 0)
  {
    goto case0;
  }
  if (1 == temp_v0)
  {
    goto case1;
  }
  if (temp_v0 == k)
  {
    goto case2;
    done:
    return;

  }
  goto done;
  case0:
  arg0->unkA5 = 0;

  arg1->unk333 = (u8) (arg1->unk333 + 1);
  return;
  case1:
  battleCpuPickEvadeDir();

  arg1->unk333 = (u8) (arg1->unk333 + 1);
  return;
  case2:
  if (arg1->unk6 >= 0x64)
  {
    arg0->unkA5 = k;
  }
  else
  {
    arg0->unkA5 = 0;
  }

  arg1->unk333 = 0;
  return;
}


/* Readonly diagnostics, formerly D_8038DB50.s. */
const u8 D_8038DB50[0x50] =
    "\243\303\243\320\243\325(\271\365\311\376:\304\276\271\324\267\277)\244\316\260\334\306\260\244\313\244\317\244\244\244\352\244\336\244\271 by kohira\n\000\000\000\000"
    "\243\303\243\320\243\325(\271\365\311\376)\244\316\271\266\267\342\273\327\271\315\263\253\273\317\n";
