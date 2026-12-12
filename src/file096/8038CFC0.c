#include "common.h"
/* hh-data-storage begin (tools/hh/data_splits.json) */
extern s32 D_80000000;
extern void battleCpuClearPad();
extern void battleCpuMoveCountFrames();
extern void battleCpuThinkAft();
extern void cpuJerryMoveInit();
extern void cpuJerryAttackThinkInit();
u32 D_8038DBC0[0xC] = { 0, (u32)&D_80000000, (u32)battleCpuClearPad, (u32)cpuJerryMoveInit, (u32)battleCpuMoveCountFrames, 0, (u32)&D_80000000, 0, (u32)cpuJerryAttackThinkInit, (u32)battleCpuThinkAft, 0, 0 };
/* hh-data-storage end */


extern void gobjSetMidProc(void *, s32);
extern void battleCpuMoveReset();
extern void cpuJerryMove();

void cpuJerryMoveInit(s32 arg0, s32 arg1) {
    battleCpuMoveReset();
    gobjSetMidProc(arg0, &cpuJerryMove);
}

#define D_8001EAD0 D_8001EAD0__cpuJerryMove
#define D_8001EB64 D_8001EB64__cpuJerryMove
#define gGameWork gGameWork__cpuJerryMove
#define D_801BBC8C D_801BBC8C__cpuJerryMove
#define D_801BBCAC D_801BBCAC__cpuJerryMove
#define D_801BC03C D_801BC03C__cpuJerryMove
#define D_801BC3D8 D_801BC3D8__cpuJerryMove
#define mathSinTbl13 mathSinTbl13__cpuJerryMove
#define mathCosTbl13 mathCosTbl13__cpuJerryMove
#define battleMotionIndexOf battleMotionIndexOf__cpuJerryMove
#define battleAngleToOpponent battleAngleToOpponent__cpuJerryMove
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuJerryMove
#define battleCpuStickSidewaysByDist battleCpuStickSidewaysByDist__cpuJerryMove
#define battleCpuMashRWhenGrabbed battleCpuMashRWhenGrabbed__cpuJerryMove
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuJerryMove
extern u8 gGameWork[];
extern u8 D_801BC03C;
extern u8 D_801BC3D8[];


typedef struct cpuJerryMove_StructT {
    u8 pad0[0x1C];
    s32 unk1C;
} cpuJerryMove_StructT;

typedef struct cpuJerryMove_StructU {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x4C];
    cpuJerryMove_StructT *unk5C;
} cpuJerryMove_StructU;

typedef struct cpuJerryMove_StructG {
    u8 padG[0xDC];
    s32 unkDC;
    u8 padE0[0xC];
    cpuJerryMove_StructU *unkEC;
    u8 padF0[0x142];
    s16 unk232;
    u8 pad234[0x218];
    u8 unk44C[0x744];
    f32 unkB90;
    u8 padB94[0x49D];
    u8 unk1031;
} cpuJerryMove_StructG;

typedef struct cpuJerryMove_StructS {
    u8 pad0[4];
    s16 unk4;
    s16 unk6;
    u8 pad8[0x28];
    u32 f30_0:3;
    u32 f30_3:4;
    u32 f30_7:2;
    u32 f30_9:2;
    u32 f30_11:2;
    u32 f30_13:19;
    u8 pad34[4];
    u32 f38_0:1;
    u32 f38_1:31;
    u8 pad3C[0x29C];
    u8 unk2D8;
    u8 unk2D9;
    u8 pad2DA[0x38];
    s16 unk312;
} cpuJerryMove_StructS;

typedef struct cpuJerryMove_StructP {
    u8 pad0[0xC];
    cpuJerryMove_StructU *unkC;
    u8 pad10[0x80];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 pad93[2];
    u8 unk95;
    u8 pad96[2];
    s16 unk98;
    u8 pad9A[2];
    s32 unk9C;
} cpuJerryMove_StructP;

typedef struct cpuJerryMove_StructO {
    u8 pad0[2];
    s16 unk2;
    u16 unk4;
    s16 unk6;
    s16 unk8;
} cpuJerryMove_StructO;

extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern f32 D_8001EAD0(s16);
extern f32 D_8001EB64(s16);
extern s32 battleMotionIndexOf();
extern s16 battleAngleToOpponent();
extern s32 battleCpuFacingOpponent();
extern void battleCpuStickSidewaysByDist(void *, void *, u8, f32);
extern s32 battleCpuMashRWhenGrabbed();
extern void battleCpuPadHoldTechButtons();

#define GG (*(cpuJerryMove_StructG *)gGameWork)
#define B32(p) (*((u8 *)(p) + 0x32))
#define H30(p) (*(u16 *)((u8 *)(p) + 0x30))

void cpuJerryMove(cpuJerryMove_StructP *arg0, s32 arg1) {
    s16 a1s;
    s16 sp3C;
    cpuJerryMove_StructO *sp38;
    s32 activeEntity;
    cpuJerryMove_StructS *a1;
    cpuJerryMove_StructS *t1;
    u8 sp2B;
    s32 v;
    s16 ang;
    s16 sp20;
    f64 fv;

    sp3C = (s16)(0x2800 - GG.unk232) & 0x1FFF;
    activeEntity = GG.unkDC;
    if (arg0->unkC->unkC == activeEntity) {
        sp38 = (cpuJerryMove_StructO *)D_801BBC8C;
    } else {
        sp38 = (cpuJerryMove_StructO *)D_801BBCAC;
    }
    if (arg0->unkC->unkC == activeEntity) {
        a1 = (cpuJerryMove_StructS *)&D_801BC03C;
    } else {
        a1 = (cpuJerryMove_StructS *)D_801BC3D8;
    }
    if (arg0->unkC->unkC == activeEntity) {
        t1 = (cpuJerryMove_StructS *)D_801BC3D8;
    } else {
        t1 = (cpuJerryMove_StructS *)&D_801BC03C;
    }
    if ((s32)t1 == (s32)gGameWork + 0x44C) {
        arg1 = ((cpuJerryMove_StructU *)activeEntity)->unk5C->unk1C;
    } else {
        arg1 = GG.unkEC->unk5C->unk1C;
    }
    sp2B = battleMotionIndexOf(arg1, a1);
    if ((arg0->unk91 == 1) && (GG.unk1031 == 7)) {
        arg0->unk91 = 2;
    }
    if ((a1->f30_9 != 0) && (a1->f30_3 != 1)) {
        if ((GG.unk1031 >= 7) && (GG.unk1031 != 0xF)) {
            arg0->unk98 = 0;
            arg0->unk92 = arg0->unk95 = arg0->unk98;
        }
        if (!(H30(a1) & 7) && (GG.unk1031 == 5) && (battleCpuMashRWhenGrabbed(arg0, a1, sp38, 10) == 0)) {
            if (((fv = GG.unkB90) < 15.0) || (arg0->unk95 == 1)) {
                if (arg0->unk95 == 0) {
                    arg0->unk95 = arg0->unk92 = 1;
                    return;
                }
                if (fv > 20.0) {
                    arg0->unk95 = 0;
                    arg0->unk92 = 0;
                    return;
                }
                if (((t1->f30_11 != 0) && ((t1->unk312 >= 0xB) || (t1->f30_3 == 1))) || (t1->f30_3 == 2U)) {
                    if (a1->unk6 >= 0x64) {
                        sp38->unk4 = 0x8000;
                    }
                } else {
                    if (arg0->unk91 == 2) {
                        arg0->unk92 = 4;
                    }
                    if (arg0->unk92 == 1) {
                        if (a1->f38_0 != 0) {
                            arg0->unk92 = 3;
                            arg0->unk90 = 0;
                            return;
                        }
                        if (a1->unk6 >= 0x47) {
                            battleCpuPadHoldTechButtons(sp38, a1);
                            arg0->unk91 = 1;
                            arg0->unk92 = 2;
                            return;
                        }
                        battleCpuStickSidewaysByDist(arg0, sp38, 4, 15.0f);
                        return;
                    }
                    if (arg0->unk92 == 2) {
                        if (a1->f38_0 != 0) {
                            arg0->unk92 = 3;
                            arg0->unk90 = 0;
                        }
                        if ((B32(a1) & 3) == 2U) {
                            arg0->unk92 = 4;
                        }
                        v = B32(a1) & 3;
                        if (v == 0) {
                            arg0->unk92 = 1;
                        }
                    } else if (arg0->unk92 == 3) {
                        if (a1->f38_0 != 0) {
                            arg1 = arg0->unk90++ >= 0x1F;
                            if (arg1) {
                                arg0->unk92 = 4;
                                arg0->unk90 = 0;
                                return;
                            }
                        }
                        if (a1->f38_0 == 0) {
                            arg0->unk90 = 1;
                        }
                    } else if (arg0->unk92 == 4) {
                        if ((a1->unk6 >= 0x64) && (battleCpuFacingOpponent(arg0, a1) != 0)) {
                            B32(a1) = B32(a1) & 0xFFFC;
                            sp38->unk4 = 0x8000;
                            arg0->unk91 = 0;
                            if ((a1->unk6 == a1->unk4) && (a1->f38_0 == 0)) {
                                a1->unk2D8 = 0xA;
                                a1->unk2D9 = 3;
                            }
                            return;
                        }
                        battleCpuStickSidewaysByDist(arg0, sp38, 4, 15.0f);
                        return;
                    }
                }
            } else {
                if (arg0->unk91 == 1) {
                    arg0->unk91 = 2;
                }
                if ((B32(a1) & 3) == 2U) {
                    B32(a1) = B32(a1) & 0xFFFC;
                }
                if ((a1->unk6 >= 0x64) && (a1->unk2D8 == 0xC) && (battleCpuFacingOpponent(arg0) != 0)) {
                    sp38->unk4 = 0x8000;
                    arg0->unk91 = 0;
                    return;
                }
                sp20 = battleAngleToOpponent(arg0);
                ang = (arg0->unk9C & 0xFF) << 6;
                a1s = (s16)(D_8001EAD0(ang) * 1024.0f + sp20 + sp3C) & 0x1FFF;
                if (GG.unkB90 > 60.0f) {
                    arg0->unk98 = 0x14;
                }
                arg1 = arg0->unk98-- > 0;
                if (arg1) {
                    sp38->unk2 = 0x2000;
                    sp38->unk6 = -D_8001EB64(a1s) * 40.0f;
                    sp38->unk8 = D_8001EAD0(a1s) * 40.0f;
                    return;
                }
                if ((sp2B >= 0x15) || (GG.unkB90 > 20.0f)) {
                    sp38->unk6 = -D_8001EB64(a1s) * 80.0f;
                    sp38->unk8 = D_8001EAD0(a1s) * 80.0f;
                    return;
                }
                sp38->unk6 = -D_8001EB64(a1s) * 40.0f;
                sp38->unk8 = D_8001EAD0(a1s) * 40.0f;
            }
        }
    }
}
#undef GG
#undef B32
#undef H30
#undef D_8001EAD0
#undef D_8001EB64
#undef gGameWork
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef mathSinTbl13
#undef mathCosTbl13
#undef battleMotionIndexOf
#undef battleAngleToOpponent
#undef battleCpuFacingOpponent
#undef battleCpuStickSidewaysByDist
#undef battleCpuMashRWhenGrabbed
#undef battleCpuPadHoldTechButtons

extern u8 D_801BC3D8[];

typedef struct cpuJerryChooseAttack_StructA {
    u8 pad0[0x92];
    u8 unk92;
    u8 unk93;
    u8 pad94[6];
    s16 unk9A;
    u8 pad9C[4];
    u8 unkA0;
    u8 unkA1;
    u8 unkA2;
} cpuJerryChooseAttack_StructA;

typedef struct cpuJerryChooseAttack_StructB {
    s16 unk0;
    s16 unk2;
    u8 pad4[0x34];
    u32 unk38;
    u8 pad3C[0x29C];
    u8 unk2D8;
    u8 unk2D9;
} cpuJerryChooseAttack_StructB;

typedef struct cpuJerryChooseAttack_StructC {
    u8 pad0[0x30];
    u32 unk30;
} cpuJerryChooseAttack_StructC;

extern void battleCpuPickCommand8Tech(void *);
extern void battleCpuPickTechnique(void *, void *, s32);
extern s32 battleRand(s32);

s32 cpuJerryChooseAttack(cpuJerryChooseAttack_StructA *x0, cpuJerryChooseAttack_StructB *x1, cpuJerryChooseAttack_StructC *arg2) {
    cpuJerryChooseAttack_StructA *arg0 = x0;
    cpuJerryChooseAttack_StructB *arg1 = x1;

    if ((arg1->unk2 < (arg1->unk0 / 5)) && (arg0->unkA0 != 0)) {
        arg1->unk2D8 = 0xB;
        if (arg0->unkA0 == 5) {
            arg1->unk2D9 = 4;
        } else {
            arg1->unk2D9 = 1;
        }
        arg0->unkA0 = arg0->unkA0 - 1;
        arg0->unk9A = arg0->unk9A | 0x20;
    } else if (((arg2->unk30 << 0xB) >> 0x1E) != 0) {
        battleCpuPickCommand8Tech(arg1);
        arg0->unk9A = 8;
    } else if ((arg1->unk38 >> 0x1F) != 0) {
        arg1->unk2D8 = 2;
        arg0->unk9A = arg0->unk9A | 2;
        battleCpuPickTechnique(arg0, arg1, 0);
    } else if (20.0f < *(f32 *)((u8 *)&D_801BC3D8 + 0x3A8)) {
        arg1->unk2D8 = 0xC;
        if (battleRand(5) != 0) {
            arg1->unk2D9 = 0x1A;
        } else {
            arg1->unk2D9 = 0x1B;
        }
    } else if (battleRand(2) == 0) {
        arg1->unk2D8 = 0;
        battleCpuPickTechnique(arg0, arg1, 1);
        arg0->unk93 = arg0->unk92 = 0;
    } else {
        arg1->unk2D8 = 1;
        battleCpuPickTechnique(arg0, arg1, 1);
        arg0->unk93 = arg0->unk92 = 1;
    }
    arg0->unkA1 = arg1->unk2D8;
    arg0->unkA2 = arg1->unk2D9;
}


typedef struct cpuJerryAttackThinkInit_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x90];
    u8 unkA0;
} cpuJerryAttackThinkInit_Struct;

extern s32 D_801BBCCC;
extern u8 D_801BC03C;
extern void cpuJerryAttackThink();

void cpuJerryAttackThinkInit(cpuJerryAttackThinkInit_Struct *arg0, void *arg1) {
    void *var_a1;
    void *var_a2;

    if (D_801BBCCC == arg0->unkC) {
        var_a1 = &D_801BC03C;
    } else {
        var_a1 = &D_801BC3D8;
    }
    if (D_801BBCCC == arg0->unkC) {
        var_a2 = &D_801BC3D8;
    } else {
        var_a2 = &D_801BC03C;
    }
    battleCpuMoveReset(arg0, var_a1, var_a2);
    arg0->unkA0 = 5;
    cpuJerryChooseAttack(arg0, var_a1, var_a2);
    gobjSetMidProc(arg0, cpuJerryAttackThink);
}

#define gGameWork gGameWork__cpuJerryAttackThink
#define gobjSetMidProc gobjSetMidProc__cpuJerryAttackThink
#define battleCpuLimbBreakChanged battleCpuLimbBreakChanged__cpuJerryAttackThink
#define battleCpuThinkCommitAtMain battleCpuThinkCommitAtMain__cpuJerryAttackThink
#define cpuJerryChooseAttack cpuJerryChooseAttack__cpuJerryAttackThink

typedef struct cpuJerryAttackThink_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x81];
    u8 unk91;
    u8 pad1c[8];
    s16 unk9A;
    u8 pad2[4];
    u8 unkA0;
    u8 pad3[7];
    u8 unkA8;
    u8 pad4[7];
    s32 unkB0;
} cpuJerryAttackThink_Struct;
typedef struct cpuJerryAttackThink_A {
    s16 unk0;
    s16 unk2;
    u8 pad4[0x2C];
    u16 unk30;
    u8 pad5[6];
    u32 a38 : 1;
    u32 : 2;
    u32 b38 : 1;
} cpuJerryAttackThink_A;
typedef struct cpuJerryAttackThink_B {
    u8 pad4[0x30];
    u32 : 11;
    u32 f30 : 2;
} cpuJerryAttackThink_B;
typedef struct cpuJerryAttackThink_G {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0xAB0];
    f32 unkB90;
} cpuJerryAttackThink_G;
extern u8 gGameWork[];
extern u8 battleCpuThinkCommitAtMain[];
extern s32 battleCpuLimbBreakChanged();

#undef gGameWork
#undef battleCpuLimbBreakChanged
#undef battleCpuThinkCommitAtMain
#define gGameWork gGameWork__cpuJerryAttackThink_c88d5c24
#define battleCpuLimbBreakChanged battleCpuLimbBreakChanged__cpuJerryAttackThink_c88d5c24
#define battleCpuThinkCommitAtMain battleCpuThinkCommitAtMain__cpuJerryAttackThink_c88d5c24
#define cpuJerryAttackThink_A cpuJerryAttackThink_A__cpuJerryAttackThink_c88d5c24
#define cpuJerryAttackThink_B cpuJerryAttackThink_B__cpuJerryAttackThink_c88d5c24
#define cpuJerryAttackThink_G cpuJerryAttackThink_G__cpuJerryAttackThink_c88d5c24
#define cpuJerryAttackThink_Struct cpuJerryAttackThink_Struct__cpuJerryAttackThink_c88d5c24

typedef struct cpuJerryAttackThink_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x81];
    u8 unk91;
    u8 pad1c[8];
    s16 unk9A;
    u8 pad2[4];
    u8 unkA0;
    u8 pad3[7];
    u8 unkA8;
    u8 pad4[7];
    s32 unkB0;
} cpuJerryAttackThink_Struct;
typedef struct cpuJerryAttackThink_A {
    s16 unk0;
    s16 unk2;
    u8 pad4[0x2C];
    u16 unk30;
    u8 pad5[6];
    u32 a38 : 1;
    u32 : 2;
    u32 b38 : 1;
} cpuJerryAttackThink_A;
typedef struct cpuJerryAttackThink_B {
    u8 pad4[0x30];
    u32 : 11;
    u32 f30 : 2;
} cpuJerryAttackThink_B;
typedef struct cpuJerryAttackThink_G {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0xAB0];
    f32 unkB90;
} cpuJerryAttackThink_G;
extern u8 gGameWork[];
extern u8 battleCpuThinkCommitAtMain[];
extern s32 battleCpuLimbBreakChanged();

extern s32 cpuJerryChooseAttack();
extern void gobjSetMidProc(void *, s32);
void cpuJerryAttackThink(cpuJerryAttackThink_Struct *arg0, s32 arg1)
{
  cpuJerryAttackThink_A *a1;
  cpuJerryAttackThink_B *a2;
  u32 t;
  u32 f;
  ;
  if (arg0->unkC == ((cpuJerryAttackThink_G *) gGameWork)->unkDC)
  {
    a1 = (cpuJerryAttackThink_A *) (&D_801BC03C);
  }
  else
  {
    a1 = (cpuJerryAttackThink_A *) (&D_801BC3D8);
  }
  if (arg0->unkC == ((cpuJerryAttackThink_G *) gGameWork)->unkDC)
  {
    a2 = (cpuJerryAttackThink_B *) (&D_801BC3D8);
  }
  else
  {
    a2 = (cpuJerryAttackThink_B *) (&D_801BC03C);
  }
  if (arg0->unkA8 == 2)
  {
    cpuJerryChooseAttack();
    arg0->unkA8 = 0;
    return;
  }
  if (((a1->unk30 & 7) != 0) || (gGameWork[0x1031] == 6))
  {
    arg0->unkA8 = 1;
    return;
  }
  if (gGameWork[0x1031] == 7)
  {
    arg0->unkB0 = (s32) cpuJerryAttackThink;
    gobjSetMidProc((s32) arg0, battleCpuThinkCommitAtMain);
    return;
  }
  if (((a1->unk2 < (a1->unk0 / 5)) && (arg0->unkA0 != 0)) && (!(arg0->unk9A & 0x20)))
  {
    cpuJerryChooseAttack();
    return;
  }
  if (battleCpuLimbBreakChanged(arg0, a1, a2) != 0)
  {
    arg0->unk91 = 0;
    cpuJerryChooseAttack();
    return;
  }
  t = a2->f30;
  if ((t != 0) && (!(arg0->unk9A & 8)))
  {
    cpuJerryChooseAttack();
    return;
  }
  if (((cpuJerryAttackThink_G *) gGameWork)->unkB90 > 20.0f)
  {
    if (arg0->unk9A == 0)
    {
      arg0->unk9A |= 0x100;
      cpuJerryChooseAttack();
      return;
    }
  }
  if (((cpuJerryAttackThink_G *) gGameWork)->unkB90 <= 15.0f)
  {
    if (arg0->unk9A & 0x100)
    {
      arg0->unk9A ^= 0x100;
      cpuJerryChooseAttack();
      return;
    }
  }
  f = a1->a38;
  if (((f != 0) && (!a1->b38)) && (!(arg0->unk9A & 2)))
  {
    cpuJerryChooseAttack();
    return;
  }
  if (((f != 0) && a1->b38) && (!(arg0->unk9A & 4)))
  {
    cpuJerryChooseAttack();
    return;
  }
  if ((f == 0) && (arg0->unk9A & 6))
  {
    arg0->unk9A = 0;
    cpuJerryChooseAttack();
    return;
  }
  if ((t == 0) && (arg0->unk9A & 8))
  {
    arg0->unk9A = 0;
    cpuJerryChooseAttack();
  }
}
#undef gGameWork
#undef battleCpuLimbBreakChanged
#undef battleCpuThinkCommitAtMain
#undef cpuJerryAttackThink_A
#undef cpuJerryAttackThink_B
#undef cpuJerryAttackThink_G
#undef cpuJerryAttackThink_Struct
#define gGameWork gGameWork__cpuJerryAttackThink
#define battleCpuLimbBreakChanged battleCpuLimbBreakChanged__cpuJerryAttackThink
#define battleCpuThinkCommitAtMain battleCpuThinkCommitAtMain__cpuJerryAttackThink
#undef gGameWork
#undef gobjSetMidProc
#undef battleCpuLimbBreakChanged
#undef battleCpuThinkCommitAtMain
#undef cpuJerryChooseAttack

extern void battleCpuPickEvadeDir(void *, void *);

void cpuJerryChooseDefense(s32 arg0, struct battleCpuPickEvadeDir_Struct *arg1) {
    battleCpuPickEvadeDir(arg0, arg1);
}


/* Readonly diagnostics, formerly D_8038DBF0.s. */
const u8 D_8038DBF0[0x58] =
    "\243\303\243\320\243\325(\245\270\245\247\245\352\241\274:\304\276\271\324\267\277)\244\316\260\334\306\260\244\313\244\317\244\244\244\352\244\336\244\271 by kohira\n\000\000\000\000"
    "\243\303\243\320\243\325(\245\270\245\247\245\352\241\274)\244\316\271\266\267\342\273\327\271\315\263\253\273\317\n";
