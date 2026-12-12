#include "common.h"
/* hh-data-storage begin (tools/hh/data_splits.json) */
extern s32 D_80000000;
extern void battleCpuClearPad();
extern void battleCpuMoveCountFrames();
extern void battleCpuThinkAft();
extern void cpuGoldfishManMoveInit();
extern void cpuGoldfishManAttackThinkInit();
u32 D_8038D970[0xC] = { 0, (u32)&D_80000000, (u32)battleCpuClearPad, (u32)cpuGoldfishManMoveInit, (u32)battleCpuMoveCountFrames, 0, (u32)&D_80000000, 0, (u32)cpuGoldfishManAttackThinkInit, (u32)battleCpuThinkAft, 0, 0 };
/* hh-data-storage end */


extern void gobjSetMidProc(void *, s32);
extern void battleCpuMoveReset(u8 *);
extern void cpuGoldfishManMove();

void cpuGoldfishManMoveInit(s32 arg0, s32 arg1) {
    battleCpuMoveReset(arg0);
    gobjSetMidProc(arg0, &cpuGoldfishManMove);
}

extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];

typedef struct cpuGoldfishManMove_StructP {
    u8 pad0[0x6];
    s16 unk6;
    u8 pad8[0x30 - 0x8];
    union {
        struct {
            u32 bf0 : 3;
            u32 bf3 : 4;
            u32 bf7 : 2;
            u32 bf9 : 2;
            u32 bf11 : 2;
            u16 bf13 : 3;
            u32 bf16 : 6;
            u32 bf22 : 2;
            u32 bf24 : 3;
            u32 bf27 : 2;
            u32 bf29 : 3;
        } b;
        struct {
            u16 h30;
            u8 unk32;
            u8 unk33;
        } c;
    } u30;
    u8 pad34[0x38 - 0x34];
    u32 bf38 : 1;
    u32 bf38_1 : 31;
    u8 pad3C[0x312 - 0x3C];
    s16 unk312;
} cpuGoldfishManMove_StructP;

typedef struct cpuGoldfishManMove_StructC {
    u8 pad0[0x2];
    s16 unk2;
    u16 unk4;
    s16 unk6;
    s16 unk8;
} cpuGoldfishManMove_StructC;

typedef struct cpuGoldfishManMove_StructG {
    u8 pad0[0xDC];
    void *unkDC;
    u8 padE0[0x232 - 0xE0];
    s16 unk232;
    u8 pad234[0xB90 - 0x234];
    f32 unkB90;
    u8 padB94[0x1031 - 0xB94];
    u8 unk1031;
} cpuGoldfishManMove_StructG;

typedef struct cpuGoldfishManMove_StructB {
    u8 pad0[0xC];
    void *unkC;
    u8 pad10[0x98 - 0x10];
    s16 unk98;
} cpuGoldfishManMove_StructB;

typedef struct cpuGoldfishManMove_StructA {
    u8 pad0[0xC];
    cpuGoldfishManMove_StructB *unkC;
    u8 pad10[0x90 - 0x10];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 pad93[2];
    u8 unk95;
    u8 pad96[2];
    s16 unk98;
    s16 unk9A;
    u32 unk9C;
} cpuGoldfishManMove_StructA;

extern cpuGoldfishManMove_StructG gGameWork;
extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];

extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 battleAngleToOpponent(void *);
extern s32 battleCpuFacingOpponent();
extern s32 battleCpuStickBackThenForward();
extern s32 battleCpuMashRInGrab(void *, void *, void *, s32);
extern void battleCpuPadHoldTechButtons(void *, void *);

void cpuGoldfishManMove(cpuGoldfishManMove_StructA *arg0, s32 arg1) {
    s16 t;
    s16 sp2C;
    cpuGoldfishManMove_StructC *sp28;
    cpuGoldfishManMove_StructP *a;
    cpuGoldfishManMove_StructP *b;
    f64 d;

    sp2C = (s16)(0x2800 - gGameWork.unk232) & 0x1FFF;
    sp28 = (cpuGoldfishManMove_StructC *)((gGameWork.unkDC == arg0->unkC->unkC) ? D_801BBC8C : D_801BBCAC);
    a = (cpuGoldfishManMove_StructP *)((gGameWork.unkDC == arg0->unkC->unkC) ? D_801BC03C : D_801BC3D8);
    b = (cpuGoldfishManMove_StructP *)((gGameWork.unkDC == arg0->unkC->unkC) ? D_801BC3D8 : D_801BC03C);
    if (arg0->unk91 == 1 && gGameWork.unk1031 == 7) {
        arg0->unk91 = 2;
    }
    if (a->u30.b.bf9 != 0 && a->u30.b.bf3 != 1) {
        if (gGameWork.unk1031 >= 7 && gGameWork.unk1031 != 15) {
            arg0->unk92 = arg0->unk95 = 0;
        }
        if (gGameWork.unk1031 == 5 && a->u30.b.bf13 == 0 && battleCpuMashRInGrab(arg0, a, sp28, 30) == 0) {
            d = gGameWork.unkB90;
            if ((d < 15.0 || arg0->unk95 == 1) && (arg0->unk9C & 0x100)) {
                if (arg0->unk95 == 0) {
                    arg0->unk95 = 1;
                    arg0->unk92 = 1;
                    return;
                }
                if (d > 20.0) {
                    arg0->unk95 = 0;
                    arg0->unk92 = 0;
                    return;
                }
                if ((b->u30.b.bf11 != 0 && b->unk312 >= 11) || b->u30.b.bf3 == 2) {
                    if (a->unk6 >= 100) {
                        sp28->unk4 = 0x8000;
                    }
                } else {
                    if (arg0->unk91 == 2) {
                        arg0->unk92 = 3;
                    }
                    if (arg0->unk92 == 1) {
                        if (a->bf38 != 0) {
                            arg0->unk92 = 3;
                            return;
                        }
                        if (a->unk6 >= 0x47) {
                            battleCpuPadHoldTechButtons(sp28, a);
                            arg0->unk91 = 1;
                            arg0->unk92 = 2;
                            return;
                        }
                        battleCpuStickBackThenForward(arg0, sp28, 7);
                    } else if (arg0->unk92 == 2) {
                        if (a->bf38 != 0) {
                            arg0->unk92 = 3;
                        }
                        if (a->u30.b.bf22 == 2) {
                            arg0->unk92 = 3;
                        }
                        if (a->u30.b.bf22 == 0) {
                            arg0->unk92 = 1;
                        }
                    } else if (arg0->unk92 == 3) {
                        if (a->unk6 >= 100) {
                            if (battleCpuFacingOpponent(arg0, a) != 0) {
                                a->u30.b.bf22 = 0;
                                sp28->unk4 = 0x8000;
                                arg0->unk91 = 0;
                            }
                        }
                    }
                }
            } else {
                if (arg0->unk91 == 1) {
                    arg0->unk91 = 2;
                }
                if (a->u30.b.bf22 == 2) {
                    a->u30.b.bf22 = 0;
                }
                if ((arg0->unk9C & 0xFF) > 160) {
                    t = (s16)(battleAngleToOpponent(arg0) + sp2C) & 0x1FFF;
                    if (gGameWork.unkB90 > 50.0f) {
                        arg0->unk9A = 30;
                    }
                    if (arg0->unk9A-- > 0) {
                        sp28->unk2 = 0x2000;
                    }
                    sp28->unk6 = -mathCosTbl13(t) * 40.0f;
                    sp28->unk8 = mathSinTbl13(t) * 40.0f;
                    if (a->unk6 >= 100) {
                        if (battleCpuFacingOpponent(arg0, a) != 0 && arg0->unkC->unk98 != 0 && gGameWork.unkB90 < 25.0) {
                            a->u30.b.bf22 = 0;
                            sp28->unk4 = 0x8000;
                            arg0->unkC->unk98--;
                        }
                    }
                }
            }
        }
    }
}


struct cpuGoldfishManChooseAttack_Struct0 {
    u8 pad0[0x9A];
    s16 unk9A;
    u8 pad1[5];
    u8 unkA1;
    u8 unkA2;
};

struct cpuGoldfishManChooseAttack_Struct1 {
    u8 pad0[0x38];
    s32 unk38;
    u8 pad1[0x29C];
    u8 unk2D8;
    u8 unk2D9;
};

struct cpuGoldfishManChooseAttack_Struct2 {
    u8 pad0[0x30];
    s32 unk30;
};

extern void battleCpuPickTechByFacing(void *);
extern void battleCpuPickTechnique(void *, void *, s32);
extern s32 battleRand(s32);

s32 cpuGoldfishManChooseAttack(struct cpuGoldfishManChooseAttack_Struct0 *arg0, struct cpuGoldfishManChooseAttack_Struct1 *arg1, struct cpuGoldfishManChooseAttack_Struct2 *arg2) {
    if ((f64) *(f32 *) &D_801BC3D8[0x3A8] > 15.0) {
        arg1->unk2D8 = 0x13U;
        arg1->unk2D9 = 7U;
    } else if (((u32) (arg2->unk30 << 0xB) >> 0x1E) != 0) {
        battleCpuPickTechByFacing(arg1);
        arg0->unk9A = (s16) (arg0->unk9A | 8);
    } else if (((u32) arg1->unk38 >> 0x1F) != 0) {
        arg1->unk2D8 = 2U;
        arg0->unk9A = (s16) (arg0->unk9A | 2);
        battleCpuPickTechnique(arg0, arg1, battleRand(2) & 0xFF);
    } else if (battleRand(0xA) < 7) {
        arg1->unk2D8 = 0U;
        battleCpuPickTechnique(arg0, arg1, 1);
    } else {
        arg1->unk2D8 = 1U;
        battleCpuPickTechnique(arg0, arg1, battleRand(2) & 0xFF);
    }
    arg0->unkA1 = (u8) arg1->unk2D8;
    arg0->unkA2 = (u8) arg1->unk2D9;
}


struct cpuGoldfishManAttackThinkInit_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x82];
    u8 unk92;
    u8 unk93;
    u8 pad2[4];
    s16 unk98;
};

extern s32 D_801BBCCC;
#define cpuGoldfishManAttackThink cpuGoldfishManAttackThink__decl261
extern void cpuGoldfishManAttackThink(void *, s32);

void cpuGoldfishManAttackThinkInit(struct cpuGoldfishManAttackThinkInit_Struct *arg0, s32 arg1) {
    void *var_a1;
    void *var_a2;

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
    arg0->unk92 = 0;
    arg0->unk93 = 0;
    arg0->unk98 = 5;
    cpuGoldfishManChooseAttack(arg0, var_a1, var_a2);
    gobjSetMidProc(arg0, (void *)cpuGoldfishManAttackThink);
}
#undef cpuGoldfishManAttackThink

#define D_8038D680 D_8038D680__cpuGoldfishManAttackThink
#define battleCpuLimbBreakChanged battleCpuLimbBreakChanged__cpuGoldfishManAttackThink
#define battleCpuThinkCommitAtMain battleCpuThinkCommitAtMain__cpuGoldfishManAttackThink
#define cpuGoldfishManMove_StructP cpuGoldfishManMove_StructP__cpuGoldfishManAttackThink
#define cpuGoldfishManAttackThink D_8038D680
typedef struct cpuGoldfishManMove_StructP {
    u8 pad0[0x6];
    s16 unk6;
    u8 pad8[0x30 - 0x8];
    union {
        struct {
            u32 bf0 : 3;
            u32 bf3 : 4;
            u32 bf7 : 2;
            u32 bf9 : 2;
            u32 bf11 : 2;
            u16 bf13 : 3;
            u32 bf16 : 6;
            u32 bf22 : 2;
            u32 bf24 : 3;
            u32 bf27 : 2;
            u32 bf29 : 3;
        } b;
        struct {
            u16 h30;
            u8 unk32;
            u8 unk33;
        } c;
    } u30;
    u8 pad34[0x38 - 0x34];
    u32 bf38 : 1;
    u32 bf38_1 : 31;
    u8 pad3C[0x312 - 0x3C];
    s16 unk312;
} cpuGoldfishManMove_StructP;
#undef cpuGoldfishManAttackThink

typedef struct cpuGoldfishManAttackThink_StructA {
    u8 pad0[0xC];
    void *unkC;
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
} cpuGoldfishManAttackThink_StructA;

typedef struct cpuGoldfishManAttackThink_StructP {
    u8 pad0[0x30];
    union {
        struct {
            u32 b0 : 3;
            u32 b3 : 4;
            u32 b7 : 4;
            u32 b11 : 2;
            u32 b13 : 19;
        } b;
        struct {
            u16 h30;
        } c;
    } u30;
    u8 pad34[0x38 - 0x34];
    u32 b31 : 1;
    u32 pad38 : 2;
    u32 b28 : 1;
    u32 rest : 28;
} cpuGoldfishManAttackThink_StructP;
extern s32 battleCpuLimbBreakChanged();
extern u8 battleCpuThinkCommitAtMain[];
extern void D_8038D680(void *, s32);

void cpuGoldfishManAttackThink(cpuGoldfishManAttackThink_StructA *arg0, s32 arg1) {
    cpuGoldfishManAttackThink_StructP *p;
    cpuGoldfishManAttackThink_StructP *q;

    p = (gGameWork.unkDC == arg0->unkC) ? (cpuGoldfishManAttackThink_StructP *)D_801BC03C : (cpuGoldfishManAttackThink_StructP *)D_801BC3D8;
    q = (gGameWork.unkDC == arg0->unkC) ? (cpuGoldfishManAttackThink_StructP *)D_801BC3D8 : (cpuGoldfishManAttackThink_StructP *)D_801BC03C;
    if (arg0->unkA8 == 2) {
        cpuGoldfishManChooseAttack((void *)arg0, (void *)p, (void *)q);
        arg0->unkA8 = 0;
        return;
    }
    if ((p->u30.c.h30 & 7) || (gGameWork.unk1031 == 6)) {
        arg0->unkA8 = 1;
        return;
    }
    if (gGameWork.unk1031 == 7) {
        arg0->unkB0 = cpuGoldfishManAttackThink;
        gobjSetMidProc((s32)arg0, battleCpuThinkCommitAtMain);
        return;
    }
    if (battleCpuLimbBreakChanged(arg0, p, q) != 0) {
        arg0->unk91 = 0;
        cpuGoldfishManChooseAttack((void *)arg0, (void *)p, (void *)q);
        return;
    }
    if (gGameWork.unkB90 > 15.0f) {
        if (arg0->unk9A == 0) {
            arg0->unk9A = arg0->unk9A | 0x100;
            cpuGoldfishManChooseAttack((void *)arg0, (void *)p, (void *)q);
            return;
        }
    }
    if (gGameWork.unkB90 <= 15.0f) {
        if (arg0->unk9A & 0x100) {
            arg0->unk9A = arg0->unk9A ^ 0x100;
            cpuGoldfishManChooseAttack((void *)arg0, (void *)p, (void *)q);
            return;
        }
    }
    if (q->u30.b.b11 != 0 || q->u30.b.b3 == 2) {
        cpuGoldfishManChooseAttack((void *)arg0, (void *)p, (void *)q);
        return;
    }
    if (q->u30.b.b11 == 0) {
        if (arg0->unk9A & 8) {
            arg0->unk9A = arg0->unk9A ^ 8;
            arg0->unk92 = arg0->unk93;
            cpuGoldfishManChooseAttack((void *)arg0, (void *)p, (void *)q);
            return;
        }
    }
    if (p->b31 && !p->b28 && !(arg0->unk9A & 2)) {
        cpuGoldfishManChooseAttack((void *)arg0, (void *)p, (void *)q);
        return;
    }
    if (p->b31 && p->b28 && !(arg0->unk9A & 4)) {
        cpuGoldfishManChooseAttack((void *)arg0, (void *)p, (void *)q);
        return;
    }
    if (!p->b31 && (arg0->unk9A & 6)) {
        arg0->unk9A = 0;
        cpuGoldfishManChooseAttack((void *)arg0, (void *)p, (void *)q);
    }
}
#undef D_8038D680
#undef battleCpuLimbBreakChanged
#undef battleCpuThinkCommitAtMain
#undef cpuGoldfishManMove_StructP

/* starting point: func_8038D900 (file061), whose assembly is 91% the same as this function's */

struct cpuGoldfishManChooseDefense_StructA {
    u8 pad0[0xA5];
    u8 unkA5;
};

struct cpuGoldfishManChooseDefense_StructB {
    u8 pad0[6];
    s16 unk6;
    u8 pad1[0x333 - 8];
    u8 unk333;
};

extern void battleCpuPickEvadeDir();

void cpuGoldfishManChooseDefense(struct cpuGoldfishManChooseDefense_StructA *arg0, struct cpuGoldfishManChooseDefense_StructB *arg1)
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


/* Readonly diagnostics, formerly D_8038D9A0.s. */
const u8 D_8038D9A0[0x54] =
    "\243\303\243\320\243\325(\266\342\265\373\303\313:\304\276\271\324\267\277)\244\316\260\334\306\260\244\313\244\317\244\244\244\352\244\336\244\271 by kohira\n\000\000"
    "\243\303\243\320\243\325(\266\342\265\373\303\313)\244\316\271\266\267\342\273\327\271\315\263\253\273\317\n\000\000";
