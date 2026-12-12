#include "common.h"

#define cpuFile063Move cpuFile063Move__cpuFile063MoveInit

extern void gobjSetMidProc(void *, s32);
extern void battleCpuMoveReset(u8 *);
extern void cpuFile063Move();

void cpuFile063MoveInit(s32 arg0, s32 arg1) {
    battleCpuMoveReset(arg0);
    gobjSetMidProc(arg0, &cpuFile063Move);
}
#undef cpuFile063Move

/* Readonly diagnostics, formerly D_8038DA50.s. */
const u8 D_8038DA50[0x8] =
    "\271\315\263\253\273\317\n";

extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];

typedef struct cpuFile063Move_StructP {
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
    u8 pad3C[0x2FC - 0x3C];
    u8 unk2FC;
} cpuFile063Move_StructP;

typedef struct cpuFile063Move_StructC {
    u8 pad0[0x2];
    s16 unk2;
    u16 unk4;
    s16 unk6;
    s16 unk8;
} cpuFile063Move_StructC;

typedef struct cpuFile063Move_StructG {
    u8 pad0[0xDC];
    void *unkDC;
    u8 padE0[0x232 - 0xE0];
    s16 unk232;
    u8 pad234[0xB90 - 0x234];
    f32 unkB90;
    u8 padB94[0x1031 - 0xB94];
    u8 unk1031;
} cpuFile063Move_StructG;

typedef struct cpuFile063Move_StructB {
    u8 pad0[0xC];
    void *unkC;
} cpuFile063Move_StructB;

typedef struct cpuFile063Move_StructA {
    u8 pad0[0xC];
    cpuFile063Move_StructB *unkC;
    u8 pad10[0x90 - 0x10];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 pad93[2];
    u8 unk95;
    u8 pad96[2];
    s16 unk98;
    s16 unk9A;
} cpuFile063Move_StructA;

extern cpuFile063Move_StructG gGameWork;
extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];

extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 battleAngleToOpponent(void *);
extern s32 battleCpuFacingOpponent();
extern s32 battleCpuStickBackThenForward();
extern s32 battleCpuMashRWhenGrabbed(void *, void *, void *, s32);
extern void battleCpuPadHoldTechButtons(void *, void *);
void cpuFile063Move(cpuFile063Move_StructA *arg0, s32 arg1) {
    s16 t;
    s16 sp34;
    cpuFile063Move_StructC *sp30;
    s32 var_a0;
    cpuFile063Move_StructP *a;
    cpuFile063Move_StructP *b;
    f64 d;

    sp34 = (s16)(0x2800 - gGameWork.unk232) & 0x1FFF;
    sp30 = (cpuFile063Move_StructC *)((gGameWork.unkDC == arg0->unkC->unkC) ? D_801BBC8C : D_801BBCAC);
    a = (cpuFile063Move_StructP *)((gGameWork.unkDC == arg0->unkC->unkC) ? D_801BC03C : D_801BC3D8);
    b = (cpuFile063Move_StructP *)((gGameWork.unkDC == arg0->unkC->unkC) ? D_801BC3D8 : D_801BC03C);
    if (arg0->unk91 == 1 && gGameWork.unk1031 == 7) {
        arg0->unk91 = 2;
    }
    if (a->u30.b.bf9 != 0 && a->u30.b.bf3 != 1) {
        if (gGameWork.unk1031 >= 7 && gGameWork.unk1031 != 15) {
            arg0->unk92 = arg0->unk95 = 0;
        }
        if (gGameWork.unk1031 == 5 && a->u30.b.bf13 == 0 && battleCpuMashRWhenGrabbed(arg0, a, sp30, 10) == 0) {
            d = gGameWork.unkB90;
            if (d < 15.0 || arg0->unk95 == 1) {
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
                if (b->u30.b.bf11 != 0 || b->u30.b.bf3 == 2) {
                    if (a->unk6 >= 100) {
                        sp30->unk4 = 0x8000;
                    }
                } else {
                    if (arg0->unk91 == 2) {
                        arg0->unk92 = 4;
                    }
                    if (arg0->unk92 == 1) {
                        if (a->bf38 != 0) {
                            arg0->unk92 = 3;
                            arg0->unk90 = 0;
                            return;
                        }
                        if (a->unk2FC % 3 != 0) {
                            if (a->unk6 >= 80) {
                                sp30->unk4 = 0x10;
                                arg0->unk92 = 4;
                                return;
                            }
                            battleCpuStickBackThenForward(arg0, sp30, 7);
                            return;
                        }
                        if (a->unk6 >= 0x47 && a->bf38 == 0) {
                            battleCpuPadHoldTechButtons(sp30, a);
                            arg0->unk91 = 1;
                            arg0->unk92 = 4;
                            return;
                        }
                        battleCpuStickBackThenForward(arg0, sp30, 7);
                    } else if (arg0->unk92 == 2) {
                        if (a->bf38 != 0) {
                            arg0->unk92 = 3;
                        }
                        if (a->u30.b.bf22 == 2) {
                            arg0->unk92 = 4;
                        }
                        if (a->u30.b.bf22 == 0) {
                            arg0->unk92 = 1;
                        }
                    } else if (arg0->unk92 == 3) {
                        if (a->bf38 != 0) {
                            var_a0 = arg0->unk90 >= 31;
                            arg0->unk90++;
                            if (var_a0) {
                                arg0->unk90 = 0;
                                arg0->unk92 = 4;
                                return;
                            }
                        }
                        if (a->bf38 == 0) {
                            arg0->unk92 = 1;
                        }
                    } else if (arg0->unk92 == 4) {
                        if (a->unk6 >= 100) {
                            if (battleCpuFacingOpponent(arg0, a) != 0) {
                                a->u30.b.bf22 = 0;
                                sp30->unk4 = 0x8000;
                                arg0->unk91 = 0;
                                arg0->unk98++;
                                return;
                            }
                        }
                        battleCpuStickBackThenForward(arg0, sp30, 7);
                    }
                }
            } else {
                if (arg0->unk91 == 1) {
                    arg0->unk91 = 2;
                }
                if (a->u30.b.bf22 == 2) {
                    a->u30.b.bf22 = 0;
                }
                t = (s16)(battleAngleToOpponent(arg0) + sp34) & 0x1FFF;
                if (gGameWork.unkB90 > (35.0)) {
                    arg0->unk9A = 30;
                }
                if (arg0->unk9A-- > 0) {
                    sp30->unk2 = 0x2000;
                    sp30->unk6 = -mathCosTbl13(t) * 40.0f;
                    sp30->unk8 = mathSinTbl13(t) * 40.0f;
                    return;
                }
                sp30->unk6 = -mathCosTbl13(t) * 80.0f;
                sp30->unk8 = mathSinTbl13(t) * 80.0f;
            }
        }
    }
}


struct cpuFile063ChooseAttack_Struct0 {
    u8 pad0[0x9A];
    s16 unk9A;
    u8 unk9C[0xA0 - 0x9C];
    u8 unkA0;
    u8 unkA1;
    u8 unkA2;
};

struct cpuFile063ChooseAttack_Struct1 {
    s16 unk0;
    s16 unk2;
    u8 pad4[0x38 - 0x4];
    s32 unk38;
    u8 pad3C[0x2D8 - 0x3C];
    u8 unk2D8;
    u8 unk2D9;
};

struct cpuFile063ChooseAttack_Struct2 {
    u8 pad0[0x30];
    s32 unk30;
};

void battleCpuPickTechByFacing(void *arg0);
void battleCpuPickTechnique(void *arg0, void *arg1, s32 arg2);
s32 battleRand(s32 arg0);

void cpuFile063ChooseAttack(struct cpuFile063ChooseAttack_Struct0 *arg0, struct cpuFile063ChooseAttack_Struct1 *arg1, struct cpuFile063ChooseAttack_Struct2 *arg2) {
    if ((arg1->unk2 < ((s16) arg1->unk0 / 5)) && (arg0->unkA0 != 0)) {
        arg1->unk2D8 = 0xBU;
        arg1->unk2D9 = 1U;
        arg0->unkA0 = (u8) (arg0->unkA0 - 1);
        arg0->unk9A = (s16) (arg0->unk9A | 0x20);
    } else if (((u32) (arg2->unk30 << 0xB) >> 0x1E) != 0) {
        battleCpuPickTechByFacing(arg1);
        arg0->unk9A = (s16) (arg0->unk9A | 8);
    } else if (((u32) arg1->unk38 >> 0x1F) != 0) {
        arg0->unk9A = (s16) (arg0->unk9A | 2);
        arg1->unk2D8 = 2U;
        battleCpuPickTechnique(arg0, arg1, battleRand(2) & 0xFF);
    } else if (battleRand(2) != 0) {
        arg1->unk2D8 = 0U;
        battleCpuPickTechnique(arg0, arg1, battleRand(2) & 0xFF);
    } else {
        arg1->unk2D8 = 1U;
        battleCpuPickTechnique(arg0, arg1, 1);
    }
    arg0->unkA1 = (u8) arg1->unk2D8;
    arg0->unkA2 = (u8) arg1->unk2D9;
}

#define gobjSetMidProc gobjSetMidProc__cpuFile063AttackThinkInit
#define cpuFile063ChooseAttack cpuFile063ChooseAttack__cpuFile063AttackThinkInit
#define cpuFile063AttackThink cpuFile063AttackThink__cpuFile063AttackThinkInit

struct cpuFile063AttackThinkInit_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x92 - 0x10];
    u8 unk92;
    u8 unk93;
    u8 pad2[0xA0 - 0x94];
    u8 unkA0;
};

extern s32 D_801BBCCC;
extern u8 cpuFile063AttackThink[];

void cpuFile063ChooseAttack();
void gobjSetMidProc();

void cpuFile063AttackThinkInit(struct cpuFile063AttackThinkInit_Struct *arg0, s32 arg1) {
    u8 *var_a1;
    u8 *var_a2;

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
    arg0->unkA0 = 3;
    cpuFile063ChooseAttack(arg0, var_a1, var_a2);
    gobjSetMidProc(arg0, cpuFile063AttackThink);
}
#undef gobjSetMidProc
#undef cpuFile063ChooseAttack
#undef cpuFile063AttackThink

extern s32 battleCpuLimbBreakChanged();
extern void battleCpuThinkCommitAtMain();
typedef struct cpuFile063AttackThink_StructA {
    u8 pad0[0xC];
    void *unkC;
    u8 pad10[0x91 - 0x10];
    u8 unk91;
    u8 pad92[0x9A - 0x92];
    s16 unk9A;
    u8 pad9C[0xA0 - 0x9C];
    u8 unkA0;
    u8 padA1[0xA8 - 0xA1];
    u8 unkA8;
    u8 padA9[0xB0 - 0xA9];
    void *unkB0;
} cpuFile063AttackThink_StructA;
typedef struct cpuFile063AttackThink_StructB {
    s16 unk0;
    s16 unk2;
    u8 pad4[0x30 - 0x4];
    union {
        struct {
            u32 b0 : 3;
            u32 b3 : 4;
            u32 b7 : 4;
            u32 b11 : 2;
            u32 rest : 19;
        } b;
        struct {
            u16 h30;
        } c;
    } u30;
    u8 pad34[0x38 - 0x34];
    u32 b31 : 1;
    u32 pad38 : 2;
    u32 b28 : 1;
    u32 rest38 : 28;
} cpuFile063AttackThink_StructB;

#define CALL(x, y, z) cpuFile063ChooseAttack((void *)(x), (void *)(y), (void *)(z))

void cpuFile063AttackThink(cpuFile063AttackThink_StructA *arg0, s32 arg1) {
    cpuFile063AttackThink_StructB *a1;
    cpuFile063AttackThink_StructB *a2;

    a1 = gGameWork.unkDC == arg0->unkC ? (cpuFile063AttackThink_StructB *)D_801BC03C : (cpuFile063AttackThink_StructB *)D_801BC3D8;
    a2 = gGameWork.unkDC == arg0->unkC ? (cpuFile063AttackThink_StructB *)D_801BC3D8 : (cpuFile063AttackThink_StructB *)D_801BC03C;
    if (arg0->unkA8 == 2) {
        CALL(arg0, a1, a2);
        arg0->unkA8 = 0;
        return;
    }
    if ((a1->u30.c.h30 & 7) || gGameWork.unk1031 == 6) {
        arg0->unkA8 = 1;
        return;
    }
    if (gGameWork.unk1031 == 7) {
        arg0->unkB0 = cpuFile063AttackThink;
        gobjSetMidProc((s32)arg0, battleCpuThinkCommitAtMain);
        return;
    }
    if (a1->unk2 < a1->unk0 / 5 && arg0->unkA0 != 0 && !(arg0->unk9A & 0x20)) {
        CALL(arg0, a1, a2);
        return;
    }
    if (battleCpuLimbBreakChanged(arg0, a1, a2) != 0) {
        arg0->unk91 = 0;
        CALL(arg0, a1, a2);
        return;
    }
    if (a2->u30.b.b11 != 0 || a2->u30.b.b3 == 2) {
        CALL(arg0, a1, a2);
        return;
    }
    if (a1->b31 && !a1->b28 && !(arg0->unk9A & 2)) {
        CALL(arg0, a1, a2);
        return;
    }
    if (a1->b31 && a1->b28 && !(arg0->unk9A & 4)) {
        CALL(arg0, a1, a2);
        return;
    }
    if (!a1->b31 && (arg0->unk9A & 6)) {
        arg0->unk9A = 0;
        CALL(arg0, a1, a2);
        return;
    }
    if (a2->u30.b.b11 == 0 && a2->u30.b.b3 != 2 && (arg0->unk9A & 8)) {
        arg0->unk9A = 0;
        CALL(arg0, a1, a2);
    }
}

/* starting point: func_8038D900 (file061), whose assembly is 91% the same as this function's */

struct cpuFile063ChooseDefense_StructA {
    u8 pad0[0xA5];
    u8 unkA5;
};

struct cpuFile063ChooseDefense_StructB {
    u8 pad0[6];
    s16 unk6;
    u8 pad1[0x333 - 8];
    u8 unk333;
};

extern void battleCpuPickEvadeDir();

void cpuFile063ChooseDefense(struct cpuFile063ChooseDefense_StructA *arg0, struct cpuFile063ChooseDefense_StructB *arg1)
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

