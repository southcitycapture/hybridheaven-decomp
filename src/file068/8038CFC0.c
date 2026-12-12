#include "common.h"
/* hh-data-storage begin (tools/hh/data_splits.json) */
extern s32 D_80000000;
extern void battleCpuClearPad();
extern void battleCpuMoveCountFrames();
extern void battleCpuThinkAft();
extern void cpuCloneFemaleMoveInit();
extern void cpuCloneFemaleAttackThinkInit();
u32 D_8038DCC0[0xC] = { 0, (u32)&D_80000000, (u32)battleCpuClearPad, (u32)cpuCloneFemaleMoveInit, (u32)battleCpuMoveCountFrames, 0, (u32)&D_80000000, 0, (u32)cpuCloneFemaleAttackThinkInit, (u32)battleCpuThinkAft, 0, 0 };
/* hh-data-storage end */

extern s32 D_801BBCCC;
extern s32 battleRand();
extern u8 D_801BC03C;
extern u8 D_801BC3D8;
extern void gobjSetMidProc(void *, void *);
extern void battleCpuPickCommand8Tech();
extern void battleCpuMoveReset(u8 *);
extern void battleCpuPickTechnique();
extern void battleCpuPickEvadeDir();
extern void cpuCloneFemaleMove();
extern void cpuCloneFemaleChooseAttack(void *, void *, void *);
#define cpuCloneFemaleAttackThink cpuCloneFemaleAttackThink__decl
extern void cpuCloneFemaleAttackThink(void *, void *);


struct cpuCloneFemaleMoveInit_Struct {
    u8 pad0[0x98];
    s16 unk98;
};


void cpuCloneFemaleMoveInit(s32 arg0, s32 arg1)
{
  void *new_var;
  extern void battleCpuMoveReset();
  if (1)
  {
    new_var = (void *) arg0;
    battleCpuMoveReset();
    ((struct cpuCloneFemaleMoveInit_Struct *) arg0)->unk98 = 5;
  }
  gobjSetMidProc(new_var, &cpuCloneFemaleMove);
}

#define gGameWork gGameWork__cpuCloneFemaleMove
#define D_801BBC8C D_801BBC8C__cpuCloneFemaleMove
#define D_801BBCAC D_801BBCAC__cpuCloneFemaleMove
#define D_801BC3D8 D_801BC3D8__cpuCloneFemaleMove
#define mathSinTbl13 mathSinTbl13__cpuCloneFemaleMove
#define mathCosTbl13 mathCosTbl13__cpuCloneFemaleMove
#define colLineTest colLineTest__cpuCloneFemaleMove
#define battleAngleToOpponent battleAngleToOpponent__cpuCloneFemaleMove
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuCloneFemaleMove
#define battleCpuMashRInGrab battleCpuMashRInGrab__cpuCloneFemaleMove
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuCloneFemaleMove
#define cpuCloneFemaleAttackThinkInit_Struct cpuCloneFemaleAttackThinkInit_Struct__cpuCloneFemaleMove
#define cpuCloneFemaleAttackThink_StructGlobal cpuCloneFemaleAttackThink_StructGlobal__cpuCloneFemaleMove
struct cpuCloneFemaleAttackThink_StructGlobal {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0xB90 - 0xE0];
    f32 unkB90;
    u8 padB94[0x1031 - 0xB94];
    u8 unk1031;
};
extern struct cpuCloneFemaleAttackThink_StructGlobal gGameWork;
extern u8 D_801BC3D8[];
struct cpuCloneFemaleAttackThinkInit_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x92 - 0x10];
    u8 unk92;
    u8 unk93;
};


struct cpuCloneFemaleMove_StructG {
    u8 pad0[0x30];
    u16 unk30;
    u8 pad32[0xDC - 0x32];
    s32 unkDC;
    void *unkE0;
    u8 padE4[0xF0 - 0xE4];
    void *unkF0;
    u8 padF4[0x232 - 0xF4];
    s16 unk232;
    u8 pad234[0xB90 - 0x234];
    f32 unkB90;
    f32 unkB94;
    u8 padB98[0x1031 - 0xB98];
    u8 unk1031;
};

struct cpuCloneFemaleMove_StructP {
    u8 pad0[4];
    u16 unk4;
    s16 unk6;
    s16 unk8;
    u8 padA[0x30 - 0xA];
    u32 ba:3;
    u32 bb:4;
    u32 bc:2;
    u32 bd:2;
    u32 be:2;
    u32 bf:3;
    u32 bg:6;
    u32 bh:2;
    u32 bi:8;
    u8 pad34[0x38 - 0x34];
    u32 c31:1;
    u32 c30:1;
    u32 c29:1;
    u32 c28:1;
    u32 crest:28;
    u8 pad3C[0x9E - 0x3C];
    u16 unk9E;
};

struct cpuCloneFemaleMove_StructO {
    u8 pad0[0xC];
    struct cpuCloneFemaleAttackThinkInit_Struct *unkC;
    u8 pad10[0x90 - 0x10];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 pad93[2];
    u8 unk95;
    u8 pad96[2];
    s16 unk98;
};

struct cpuCloneFemaleMove_StructF {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
};

struct cpuCloneFemaleMove_StructE {
    u8 pad0[0x2C];
    struct cpuCloneFemaleMove_StructF *unk2C;
};

#define G (*(struct cpuCloneFemaleMove_StructG *)&gGameWork)
extern u8 D_801BBC8C;
extern u8 D_801BBCAC;
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 colLineTest(f32, f32, f32, f32, f32, f32);
extern s32 battleAngleToOpponent(void *);
extern s32 battleCpuFacingOpponent();
extern s32 battleCpuMashRInGrab(void *, void *, void *, s32);
extern void battleCpuPadHoldTechButtons(void *, void *);

void cpuCloneFemaleMove(struct cpuCloneFemaleMove_StructO *arg0, s32 arg1) {
    s16 sp5E;
    f32 sp58;
    s16 sp56;
    struct cpuCloneFemaleMove_StructP *sp50;
    struct cpuCloneFemaleMove_StructP *a1;
    struct cpuCloneFemaleMove_StructP *t1;
    struct cpuCloneFemaleMove_StructE *sp44;
    s32 hi;
#define t hi

    sp56 = (s16)(0x2800 - G.unk232) & 0x1FFF;
    sp50 = (arg0->unkC->unkC == gGameWork.unkDC) ? (void *)&D_801BBC8C : (void *)&D_801BBCAC;
    if (arg0->unkC->unkC == gGameWork.unkDC) {
        a1 = (void *)&D_801BC03C;
    } else {
        a1 = (void *)&D_801BC3D8;
    }
    if (arg0->unkC->unkC != gGameWork.unkDC) {
        t1 = (void *)&D_801BC03C;
    } else {
        t1 = (void *)&D_801BC3D8;
    }
    if (arg0->unkC->unkC == gGameWork.unkDC) {
        sp44 = G.unkE0;
    } else {
        sp44 = G.unkF0;
    }
    if ((arg0->unk91 == 1) && (G.unk1031 == 7)) {
        arg0->unk91 = 2;
    }
    if ((a1->bd != 0) && (a1->bb != 1)) {
        if ((G.unk1031 >= 7) && (G.unk1031 != 0xF)) {
            arg0->unk98 = 0;
            arg0->unk95 = *((u8 *)arg0 + 0x99);
            arg0->unk92 = *((u8 *)arg0 + 0x99);
        }
        if ((G.unk1031 == 5) && !a1->bf && (battleCpuMashRInGrab(arg0, a1, sp50, 0xA) == 0)) {
            if (arg0->unk92 == 0) {
                if (arg0->unk91 == 1) {
                    arg0->unk91 = 2;
                }
                if (a1->bh == 2) {
                    a1->bh = 0;
                }
                if (a1->c31 != 0) {
                    arg0->unk90 = 0x14;
                    arg0->unk92 = 3;
                    return;
                }
                if ((a1->unk6 >= 0x46) && ((f64)G.unkB94 < 12.0)) {
                    if (battleCpuFacingOpponent(arg0, a1) != 0) {
                        arg0->unk92 = 1;
                        arg0->unk90 = 0;
                        return;
                    }
                }
                if (G.unkB94 > 60.0f) {
                    sp5E = (s16)(battleAngleToOpponent(arg0) + sp56) & 0x1FFF;
                    sp50->unk6 = (s32)(-mathCosTbl13(sp5E) * 80.0f);
                    sp50->unk8 = (s32)(mathSinTbl13(sp5E) * 80.0f);
                    return;
                }
                if ((t1->unk9E == 0) && (G.unkB90 > 35.0f) && (arg0->unk98 != 0) && (a1->unk6 >= 0x64)) {
                    if (battleCpuFacingOpponent(arg0, a1) != 0) {
                        sp50->unk4 = 0x8000;
                        arg0->unk98 = arg0->unk98 - 1;
                        return;
                    }
                }
                if ((a1->unk6 >= 0x46) && ((f64)G.unkB94 > 14.0)) {
                    sp58 = 0.0f;
                } else {
                    sp58 = 1.0f;
                }
                hi = G.unk30 % 160;
                if (hi < 0x30) {
                    if (colLineTest(sp44->unk2C->unk4, sp44->unk2C->unk8, sp44->unk2C->unkC, (mathCosTbl13((s16)((s16)(s32)((f32)battleAngleToOpponent(arg0) + 2048.0f * sp58) & 0x1FFF)) * 20.0f) + sp44->unk2C->unk4, sp44->unk2C->unk8, (mathSinTbl13((s16)((s16)(s32)((f32)battleAngleToOpponent(arg0) + 2048.0f * sp58) & 0x1FFF)) * 20.0f) + sp44->unk2C->unkC) == 0) {
                        sp5E = (s16)(s32)((f32)battleAngleToOpponent(arg0) + 2048.0f * sp58 + (f32)sp56) & 0x1FFF;
                        sp50->unk6 = (s32)(-mathCosTbl13(sp5E) * 80.0f);
                        sp50->unk8 = (s32)(mathSinTbl13(sp5E) * 80.0f);
                    }
                } else if ((hi >= 0x50) && (hi < 0x80)) {
                    if (colLineTest(sp44->unk2C->unk4, sp44->unk2C->unk8, sp44->unk2C->unkC, (mathCosTbl13((s16)((s16)(s32)((f32)battleAngleToOpponent(arg0) - 2048.0f * sp58) & 0x1FFF)) * 20.0f) + sp44->unk2C->unk4, sp44->unk2C->unk8, (mathSinTbl13((s16)((s16)(s32)((f32)battleAngleToOpponent(arg0) - 2048.0f * sp58) & 0x1FFF)) * 20.0f) + sp44->unk2C->unkC) == 0) {
                        sp5E = (s16)(s32)((f32)battleAngleToOpponent(arg0) + (-2048.0f * sp58) + (f32)sp56) & 0x1FFF;
                    }
                    sp50->unk6 = (s32)(-mathCosTbl13(sp5E) * 80.0f);
                    sp50->unk8 = (s32)(mathSinTbl13(sp5E) * 80.0f);
                }
            } else {
                t = arg0->unk92;
                if (arg0->unk92 == 1) {
                    if (t1->be != 0) {
                        if (a1->unk6 >= 0x64) {
                            sp50->unk4 = 0x8000;
                        }
                    } else if ((f64)G.unkB94 > 18.0) {
                        arg0->unk92 = 0;
                        return;
                    }
                    if (a1->c31 != 0) {
                        arg0->unk90 = 0x14;
                        arg0->unk92 = 3;
                        return;
                    }
                    if (arg0->unk91 != 2) {
                        battleCpuPadHoldTechButtons(sp50, a1);
                        arg0->unk91 = 1;
                        arg0->unk92 = 2;
                        return;
                    }
                    arg0->unk92 = 3;
                    return;
                } else if (t == 2) {
                    if (a1->c31 != 0) {
                        arg0->unk90 = 0x14;
                        arg0->unk92 = 3;
                        return;
                    }
                    if ((f64)G.unkB94 > 18.0) {
                        arg0->unk92 = 0;
                        return;
                    }
                    if (a1->bh == 2) {
                        arg0->unk92 = 3;
                    }
                    if (a1->bh == 0) {
                        arg0->unk92 = 1;
                    }
                } else if (t == 3) {
                    if ((f64)G.unkB94 > 18.0) {
                        arg0->unk92 = 0;
                        return;
                    }
                    if (((a1->c31 == 0) || ((a1->c31 != 0) && !a1->c28)) && (a1->unk6 >= 0x64) && (arg0->unk90 == 0)) {
                        if (battleCpuFacingOpponent(arg0, a1) != 0) {
                            a1->bh = 0;
                            sp50->unk4 = 0x8000;
                            arg0->unk91 = 0;
                            arg0->unk92 = 4;
                        }
                    }
                    if (arg0->unk90 != 0) {
                        arg0->unk90 = arg0->unk90 - 1;
                    }
                } else if ((t == 4) && (G.unk1031 == 5)) {
                    arg0->unk92 = 0;
                }
            }
        }
    }
}
#undef G
#undef t
#undef gGameWork
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC3D8
#undef mathSinTbl13
#undef mathCosTbl13
#undef colLineTest
#undef battleAngleToOpponent
#undef battleCpuFacingOpponent
#undef battleCpuMashRInGrab
#undef battleCpuPadHoldTechButtons
#undef cpuCloneFemaleAttackThinkInit_Struct
#undef cpuCloneFemaleAttackThink_StructGlobal

struct cpuCloneFemaleChooseAttack_StructA { u8 pad[0x30]; u32 pre:11; u32 f:2; u32 rest:19; };
struct cpuCloneFemaleChooseAttack_StructB { u8 pad[0x9A]; s16 unk9A; u8 pad2[5]; u8 unkA1; u8 unkA2; };
struct cpuCloneFemaleChooseAttack_StructC { u8 pad[0x2D8]; u8 unk2D8; u8 unk2D9; };

void cpuCloneFemaleChooseAttack(void *a0, void *a1, void *a2) {
    struct cpuCloneFemaleChooseAttack_StructB *arg0 = a0;
    struct cpuCloneFemaleChooseAttack_StructC *arg1 = a1;
    struct cpuCloneFemaleChooseAttack_StructA *arg2 = a2;
    if (arg2->f != 0) {
        battleCpuPickCommand8Tech(arg1);
        arg0->unk9A |= 8;
    } else if (*(f32 *)(&D_801BC3D8 + 0x3A8) > 35.0f) {
        arg1->unk2D8 = 0xC;
        arg1->unk2D9 = 0x18;
    } else {
        if (battleRand(2) == 0) {
            arg1->unk2D8 = 0;
        } else {
            arg1->unk2D8 = 1;
        }
        battleCpuPickTechnique(arg0, arg1, 1);
    }
    arg0->unkA1 = arg1->unk2D8;
    arg0->unkA2 = arg1->unk2D9;
}


struct cpuCloneFemaleAttackThinkInit_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x92 - 0x10];
    u8 unk92;
    u8 unk93;
};


void cpuCloneFemaleAttackThinkInit(struct cpuCloneFemaleAttackThinkInit_Struct *arg0, s32 arg1) {
    u8 *var_a1;
    u8 *var_a2;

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
    arg0->unk92 = 0;
    arg0->unk93 = 0;
    cpuCloneFemaleChooseAttack(arg0, var_a1, var_a2);
    gobjSetMidProc(arg0, (void *)cpuCloneFemaleAttackThink);
}

#undef cpuCloneFemaleAttackThink
#define gGameWork gGameWork__cpuCloneFemaleAttackThink
#define D_8038DA4C D_8038DA4C__cpuCloneFemaleAttackThink
#define battleCpuLimbBreakChanged battleCpuLimbBreakChanged__cpuCloneFemaleAttackThink
#define battleCpuThinkCommitAtMain battleCpuThinkCommitAtMain__cpuCloneFemaleAttackThink

struct cpuCloneFemaleAttackThink_StructObj {
    u8 pad0[0x0C];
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
};

struct cpuCloneFemaleAttackThink_StructA {
    u8 pad0[0x30];
    u16 unk30;
};

struct cpuCloneFemaleAttackThink_StructB {
    u8 pad0[0x30];
    s32 unk30;
};

struct cpuCloneFemaleAttackThink_StructGlobal {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0xB90 - 0xE0];
    f32 unkB90;
    u8 padB94[0x1031 - 0xB94];
    u8 unk1031;
};
extern s32 battleCpuLimbBreakChanged();
extern struct cpuCloneFemaleAttackThink_StructGlobal gGameWork;
extern u8 battleCpuThinkCommitAtMain[];
extern u8 D_8038DA4C[];

void cpuCloneFemaleAttackThink(struct cpuCloneFemaleAttackThink_StructObj *arg0, void *arg1) {
    struct cpuCloneFemaleAttackThink_StructA *var_a1;
    struct cpuCloneFemaleAttackThink_StructB *var_a2;
    s16 temp_v0;
    s16 temp_v0_2;
    u32 temp_v0_3;

    if (gGameWork.unkDC == arg0->unkC) {
        var_a1 = (struct cpuCloneFemaleAttackThink_StructA *) &D_801BC03C;
    } else {
        var_a1 = (struct cpuCloneFemaleAttackThink_StructA *) &D_801BC3D8;
    }
    if (gGameWork.unkDC == arg0->unkC) {
        var_a2 = (struct cpuCloneFemaleAttackThink_StructB *) &D_801BC3D8;
    } else {
        var_a2 = (struct cpuCloneFemaleAttackThink_StructB *) &D_801BC03C;
    }
    if (arg0->unkA8 == 2) {
        cpuCloneFemaleChooseAttack(arg0, var_a1, var_a2);
        arg0->unkA8 = 0;
        return;
    }
    if ((var_a1->unk30 & 7) || (gGameWork.unk1031 == 6)) {
        arg0->unkA8 = 1;
        return;
    }
    if (gGameWork.unk1031 == 7) {
        arg0->unkB0 = D_8038DA4C;
        gobjSetMidProc(arg0, battleCpuThinkCommitAtMain);
        return;
    }
    if (battleCpuLimbBreakChanged(arg0, var_a1, var_a2) != 0) {
        arg0->unk91 = 0;
        cpuCloneFemaleChooseAttack(arg0, var_a1, var_a2);
        return;
    }
    if (gGameWork.unkB90 > 35.0f) {
        temp_v0 = arg0->unk9A;
        if (temp_v0 == 0) {
            arg0->unk9A = (s16) (temp_v0 | 0x100);
            cpuCloneFemaleChooseAttack(arg0, var_a1, var_a2);
            return;
        }
    }
    if (gGameWork.unkB90 <= 30.0f) {
        temp_v0_2 = arg0->unk9A;
        if (temp_v0_2 & 0x100) {
            arg0->unk9A = (s16) (temp_v0_2 ^ 0x100);
            cpuCloneFemaleChooseAttack(arg0, var_a1, var_a2);
            return;
        }
    }
    temp_v0_3 = (u32) (var_a2->unk30 << 0xB) >> 0x1E;
    if ((temp_v0_3 != 0) && !(arg0->unk9A & 8)) {
        cpuCloneFemaleChooseAttack(arg0, var_a1, var_a2);
        return;
    }
    if ((temp_v0_3 == 0) && (arg0->unk9A & 8)) {
        arg0->unk9A = 0;
        arg0->unk92 = arg0->unk93;
        cpuCloneFemaleChooseAttack(arg0, var_a1, var_a2);
    }
}
#undef gGameWork
#undef D_8038DA4C
#undef battleCpuLimbBreakChanged
#undef battleCpuThinkCommitAtMain
#define cpuCloneFemaleAttackThink cpuCloneFemaleAttackThink__decl

/* starting point: cpuCloneFemaleChooseAttack (file061), whose assembly is 91% the same as this function's */

struct cpuCloneFemaleChooseDefense_StructA {
    u8 pad0[0xA5];
    u8 unkA5;
};

struct cpuCloneFemaleChooseDefense_StructB {
    u8 pad0[6];
    s16 unk6;
    u8 pad1[0x333 - 8];
    u8 unk333;
};


void cpuCloneFemaleChooseDefense(struct cpuCloneFemaleChooseDefense_StructA *arg0, struct cpuCloneFemaleChooseDefense_StructB *arg1)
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


/* Readonly diagnostics, formerly D_8038DCF0.s. */
const u8 D_8038DCF0[0x60] =
    "\243\303\243\320\243\325(\245\257\245\355\241\274\245\363\275\367:\262\363\244\352\271\376\244\337\267\277)\244\316\260\334\306\260\244\313\244\317\244\244\244\352\244\336\244\271 by kohira\n\000\000"
    "\243\303\243\320\243\325(\245\257\245\355\241\274\245\363\275\367)\244\316\271\266\267\342\273\327\271\315\263\253\273\317\n\000\000";
