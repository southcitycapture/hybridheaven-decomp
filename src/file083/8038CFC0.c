#include "common.h"
/* hh-data-storage begin (tools/hh/data_splits.json) */
extern s32 D_80000000;
extern void battleCpuClearPad();
extern void battleCpuMoveCountFrames();
extern void battleCpuThinkAft();
extern void cpuBeastInvisibleMoveInit();
extern void cpuBeastInvisibleAttackThinkInit();
u32 D_8038D8E0[0xC] = { 0, (u32)&D_80000000, (u32)battleCpuClearPad, (u32)cpuBeastInvisibleMoveInit, (u32)battleCpuMoveCountFrames, 0, (u32)&D_80000000, 0, (u32)cpuBeastInvisibleAttackThinkInit, (u32)battleCpuThinkAft, 0, 0 };
/* hh-data-storage end */


extern void gobjSetMidProc(void *, s32);
extern void battleCpuMoveReset();
extern void cpuBeastInvisibleMove();

void cpuBeastInvisibleMoveInit(s32 arg0, s32 arg1) {
    battleCpuMoveReset();
    gobjSetMidProc(arg0, &cpuBeastInvisibleMove);
}

extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];

typedef struct cpuBeastInvisibleMove_StructU {
    u8 pad0[0x1C];
    s32 unk1C;
} cpuBeastInvisibleMove_StructU;

typedef struct cpuBeastInvisibleMove_StructQ {
    u8 pad0[0x9C];
    u8 unk9C;
} cpuBeastInvisibleMove_StructQ;

typedef struct cpuBeastInvisibleMove_StructT {
    u8 pad0[0x5C];
    cpuBeastInvisibleMove_StructU *unk5C;
} cpuBeastInvisibleMove_StructT;

typedef struct cpuBeastInvisibleMove_StructP {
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
    u8 pad34[0x312 - 0x34];
    s16 unk312;
} cpuBeastInvisibleMove_StructP;

typedef struct cpuBeastInvisibleMove_StructC {
    u8 pad0[0x4];
    u16 unk4;
    s16 unk6;
    s16 unk8;
} cpuBeastInvisibleMove_StructC;

typedef struct cpuBeastInvisibleMove_StructG {
    u8 pad0[0xDC];
    cpuBeastInvisibleMove_StructT *unkDC;
    u8 padE0[0xEC - 0xE0];
    cpuBeastInvisibleMove_StructT *unkEC;
    u8 padF0[0x232 - 0xF0];
    s16 unk232;
    u8 pad234[0x44C - 0x234];
    u8 unk44C[0xB90 - 0x44C];
    f32 unkB90;
    u8 padB94[0x1031 - 0xB94];
    u8 unk1031;
} cpuBeastInvisibleMove_StructG;

typedef struct cpuBeastInvisibleMove_StructB {
    u8 pad0[0xC];
    void *unkC;
} cpuBeastInvisibleMove_StructB;

typedef struct cpuBeastInvisibleMove_StructA {
    u8 pad0[0xC];
    cpuBeastInvisibleMove_StructB *unkC;
    u8 pad10[0x91 - 0x10];
    u8 unk91;
    u8 unk92;
    u8 pad93[2];
    u8 unk95;
    u8 pad96[2];
    s16 unk98;
    u8 pad9A[2];
    s32 unk9C;
} cpuBeastInvisibleMove_StructA;

extern cpuBeastInvisibleMove_StructG gGameWork;
extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];

extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 battleMotionIndexOf();
extern s16 battleAngleToOpponent(void *);
extern s32 battleCpuFacingOpponent();
extern void battleCpuStickBackThenForward(void *, void *, s32);
extern void battleCpuStickSideways(void *, void *, s32);
extern void battleCpuPadHoldTechButtons(void *, void *);

#define gGameWork gGameWork__cpuBeastInvisibleMove
#define D_801BC03C D_801BC03C__cpuBeastInvisibleMove
#define D_801BC3D8 D_801BC3D8__cpuBeastInvisibleMove
#define cpuBeastInvisibleMove_StructA cpuBeastInvisibleMove_StructA__cpuBeastInvisibleMove
#define cpuBeastInvisibleMove_StructB cpuBeastInvisibleMove_StructB__cpuBeastInvisibleMove
#define cpuBeastInvisibleMove_StructC cpuBeastInvisibleMove_StructC__cpuBeastInvisibleMove
#define cpuBeastInvisibleMove_StructG cpuBeastInvisibleMove_StructG__cpuBeastInvisibleMove
#define cpuBeastInvisibleMove_StructP cpuBeastInvisibleMove_StructP__cpuBeastInvisibleMove
#define cpuBeastInvisibleMove_StructQ cpuBeastInvisibleMove_StructQ__cpuBeastInvisibleMove
#define cpuBeastInvisibleMove_StructT cpuBeastInvisibleMove_StructT__cpuBeastInvisibleMove
#define cpuBeastInvisibleMove_StructU cpuBeastInvisibleMove_StructU__cpuBeastInvisibleMove
extern u8 gGameWork[];
extern u8 D_801BC03C;
extern u8 D_801BC3D8;


typedef struct cpuBeastInvisibleMove_StructU {
    u8 pad0[0x1C];
    s32 unk1C;
} cpuBeastInvisibleMove_StructU;

typedef struct cpuBeastInvisibleMove_StructQ {
    u8 pad0[0x9C];
    u8 unk9C;
} cpuBeastInvisibleMove_StructQ;

typedef struct cpuBeastInvisibleMove_StructT {
    u8 pad0[0x5C];
    cpuBeastInvisibleMove_StructU *unk5C;
} cpuBeastInvisibleMove_StructT;

typedef struct cpuBeastInvisibleMove_StructP {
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
    u8 pad34[0x312 - 0x34];
    s16 unk312;
} cpuBeastInvisibleMove_StructP;

typedef struct cpuBeastInvisibleMove_StructC {
    u8 pad0[0x4];
    u16 unk4;
    s16 unk6;
    s16 unk8;
} cpuBeastInvisibleMove_StructC;

typedef struct cpuBeastInvisibleMove_StructG {
    u8 pad0[0xDC];
    cpuBeastInvisibleMove_StructT *unkDC;
    u8 padE0[0xEC - 0xE0];
    cpuBeastInvisibleMove_StructT *unkEC;
    u8 padF0[0x232 - 0xF0];
    s16 unk232;
    u8 pad234[0x44C - 0x234];
    u8 unk44C[0xB90 - 0x44C];
    f32 unkB90;
    u8 padB94[0x1031 - 0xB94];
    u8 unk1031;
} cpuBeastInvisibleMove_StructG;

typedef struct cpuBeastInvisibleMove_StructB {
    u8 pad0[0xC];
    void *unkC;
} cpuBeastInvisibleMove_StructB;

typedef struct cpuBeastInvisibleMove_StructA {
    u8 pad0[0xC];
    cpuBeastInvisibleMove_StructB *unkC;
    u8 pad10[0x91 - 0x10];
    u8 unk91;
    u8 unk92;
    u8 pad93[2];
    u8 unk95;
    u8 pad96[2];
    s16 unk98;
    u8 pad9A[2];
    s32 unk9C;
} cpuBeastInvisibleMove_StructA;


void cpuBeastInvisibleMove(cpuBeastInvisibleMove_StructA *arg0, s32 arg1) {
    s16 t;
    s16 ang;
    cpuBeastInvisibleMove_StructC *c;
    cpuBeastInvisibleMove_StructP *a;
    cpuBeastInvisibleMove_StructP *b;
    s32 var_a0;
    cpuBeastInvisibleMove_StructQ *q;
    cpuBeastInvisibleMove_StructT *dc;
    s16 s;
    f64 d;

    ang = (s16)(0x2800 - ((cpuBeastInvisibleMove_StructG *)gGameWork)->unk232) & 0x1FFF;
    c = (cpuBeastInvisibleMove_StructC *)((arg0->unkC->unkC == ((cpuBeastInvisibleMove_StructG *)gGameWork)->unkDC) ? D_801BBC8C : D_801BBCAC);
    a = (cpuBeastInvisibleMove_StructP *)((arg0->unkC->unkC == ((cpuBeastInvisibleMove_StructG *)gGameWork)->unkDC) ? &D_801BC03C : &D_801BC3D8);
    b = (cpuBeastInvisibleMove_StructP *)((arg0->unkC->unkC == ((cpuBeastInvisibleMove_StructG *)gGameWork)->unkDC) ? &D_801BC3D8 : &D_801BC03C);
    if ((s32)gGameWork + 0x44C == (s32)b) {
        var_a0 = ((cpuBeastInvisibleMove_StructG *)gGameWork)->unkDC->unk5C->unk1C;
    } else {
        var_a0 = ((cpuBeastInvisibleMove_StructG *)gGameWork)->unkEC->unk5C->unk1C;
    }
    battleMotionIndexOf(var_a0, a, gGameWork, arg0);
    dc = ((cpuBeastInvisibleMove_StructG *)gGameWork)->unkDC;
    q = (cpuBeastInvisibleMove_StructQ *)((arg0->unkC->unkC == dc) ? dc->unk5C : ((cpuBeastInvisibleMove_StructG *)gGameWork)->unkEC->unk5C);
    if (arg0->unk91 == 1 && ((cpuBeastInvisibleMove_StructG *)gGameWork)->unk1031 == 7) {
        arg0->unk91 = 2;
    }
    if (a->u30.b.bf9 != 0 && a->u30.b.bf3 != 1) {
        if (((cpuBeastInvisibleMove_StructG *)gGameWork)->unk1031 >= 7 && ((cpuBeastInvisibleMove_StructG *)gGameWork)->unk1031 != 15) {
            arg0->unk92 = arg0->unk95 = 0;
        }
        if (((cpuBeastInvisibleMove_StructG *)gGameWork)->unk1031 == 5 && a->u30.b.bf13 == 0) {
            d = ((cpuBeastInvisibleMove_StructG *)gGameWork)->unkB90;
            if (d < 20.0 || arg0->unk95 == 1) {
                if (arg0->unk95 == 0) {
                    arg0->unk95 = 1;
                    arg0->unk92 = 1;
                    return;
                }
                if (d > 25.0) {
                    arg0->unk95 = 0;
                    arg0->unk92 = 0;
                    return;
                }
                if ((b->u30.b.bf11 != 0 && b->unk312 >= 11) || b->u30.b.bf3 == 2) {
                    if (a->unk6 >= 100) {
                        c->unk4 = 0x8000;
                    }
                } else if (arg0->unk92 == 1) {
                    if (a->unk6 >= 0x47) {
                        battleCpuPadHoldTechButtons(c, a);
                        arg0->unk91 = 1;
                        arg0->unk92 = 2;
                        return;
                    }
                    battleCpuStickBackThenForward(arg0, c, 0x10);
                } else if (arg0->unk92 == 2) {
                    if (a->u30.b.bf22 == 2) {
                        q->unk9C = 3;
                        arg0->unk92 = 3;
                    }
                    if (a->u30.b.bf22 == 0) {
                        arg0->unk92 = 1;
                    }
                } else if (arg0->unk92 == 3) {
                    if (q->unk9C == 0) {
                        arg0->unk92 = 4;
                    }
                } else if (arg0->unk92 == 4) {
                    if (a->unk6 >= 100) {
                        if (battleCpuFacingOpponent(arg0, a) != 0) {
                            a->u30.b.bf22 = 0;
                            c->unk4 = 0x8000;
                            arg0->unk91 = 0;
                            return;
                        }
                    }
                    battleCpuStickSideways(arg0, c, 0x10);
                }
            } else {
                if (arg0->unk91 == 1) {
                    arg0->unk91 = 2;
                }
                if (a->u30.b.bf22 == 2) {
                    a->u30.b.bf22 = 0;
                }
                if (((cpuBeastInvisibleMove_StructG *)gGameWork)->unkB90 > 40.0f) {
                    arg0->unk98 = 0;
                }
                if (arg0->unk98 < 60) {
                    if (arg0->unk98 == 0) {
                        q->unk9C = 1;
                    }
                    if (arg0->unk98 == 50) {
                        q->unk9C = 3;
                    }
                    s = battleAngleToOpponent(arg0);
                    t = (s16)(mathSinTbl13(arg0->unk9C << 7) * 1024.0f + s + ang) & 0x1FFF;
                    c->unk6 = -mathCosTbl13(t) * 80.0f;
                    c->unk8 = mathSinTbl13(t) * 80.0f;
                } else if (arg0->unk98 < 120) {
                    if (arg0->unk98 == 60) {
                        q->unk9C = 1;
                    }
                    if (arg0->unk98 == 110) {
                        q->unk9C = 3;
                    }
                    s = battleAngleToOpponent(arg0);
                    t = (s16)(mathSinTbl13(arg0->unk9C << 7) * 1024.0f + s + 4096.0f + ang) & 0x1FFF;
                    c->unk6 = -mathCosTbl13(t) * 80.0f;
                    c->unk8 = mathSinTbl13(t) * 80.0f;
                }
            }
        }
    }
}
#undef gGameWork
#undef D_801BC03C
#undef D_801BC3D8
#undef cpuBeastInvisibleMove_StructA
#undef cpuBeastInvisibleMove_StructB
#undef cpuBeastInvisibleMove_StructC
#undef cpuBeastInvisibleMove_StructG
#undef cpuBeastInvisibleMove_StructP
#undef cpuBeastInvisibleMove_StructQ
#undef cpuBeastInvisibleMove_StructT
#undef cpuBeastInvisibleMove_StructU


typedef struct {
    u8 pad0[0x9A];
    s16 unk9A;
    u8 pad9C[4];
    u8 unkA0;
    u8 unkA1;
    u8 unkA2;
} cpuBeastInvisibleChooseAttack_Struct0;

typedef struct {
    s16 unk0;
    s16 unk2;
    u8 pad4[0x2D8 - 4];
    u8 unk2D8;
    u8 unk2D9;
} cpuBeastInvisibleChooseAttack_Struct1;

typedef struct {
    u8 pad0[0x30];
    s32 unk30;
} cpuBeastInvisibleChooseAttack_Struct2;

void battleCpuPickCommand8Tech(void *);
void battleCpuPickTechnique(void *, void *, s32);
s32 battleRand(s32);

void cpuBeastInvisibleChooseAttack(cpuBeastInvisibleChooseAttack_Struct0 *arg0, cpuBeastInvisibleChooseAttack_Struct1 *arg1, cpuBeastInvisibleChooseAttack_Struct2 *arg2) {
    if ((arg1->unk2 < (arg1->unk0 / 5)) && (arg0->unkA0 != 0)) {
        arg1->unk2D8 = 0xBU;
        arg1->unk2D9 = 3U;
        arg0->unkA0 = arg0->unkA0 - 1;
        arg0->unk9A = arg0->unk9A | 0x20;
    } else if (((u32) arg2->unk30 << 0xB) >> 0x1E != 0) {
        battleCpuPickCommand8Tech(arg1);
        arg0->unk9A = 8;
    } else {
        if (battleRand(2) == 0) {
            arg1->unk2D8 = 0U;
        } else {
            arg1->unk2D8 = 1U;
        }
        battleCpuPickTechnique(arg0, arg1, battleRand(2) & 0xFF);
    }
    arg0->unkA1 = arg1->unk2D8;
    arg0->unkA2 = arg1->unk2D9;
}


typedef struct cpuBeastInvisibleAttackThinkInit_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x90];
    u8 unkA0;
} cpuBeastInvisibleAttackThinkInit_Struct;

extern s32 D_801BBCCC;
extern void cpuBeastInvisibleAttackThink();

void cpuBeastInvisibleAttackThinkInit(cpuBeastInvisibleAttackThinkInit_Struct *arg0, void *arg1) {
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
    arg0->unkA0 = 1;
    cpuBeastInvisibleChooseAttack(arg0, var_a1, var_a2);
    gobjSetMidProc(arg0, cpuBeastInvisibleAttackThink);
}


typedef struct cpuBeastInvisibleAttackThink_StructA {
    u8 pad0[0xC];
    void *unkC;
    u8 pad10[0x91 - 0x10];
    u8 unk91;
    u8 pad92[0x9A - 0x92];
    s16 unk9A;
    u8 pad9C[4];
    u8 unkA0;
    u8 padA1[7];
    u8 unkA8;
    u8 padA9[7];
    void *unkB0;
} cpuBeastInvisibleAttackThink_StructA;
typedef struct cpuBeastInvisibleAttackThink_StructB {
    s16 unk0;
    s16 unk2;
    u8 pad4[0x30 - 4];
    u16 unk30;
} cpuBeastInvisibleAttackThink_StructB;
typedef struct cpuBeastInvisibleAttackThink_StructC {
    u8 pad0[0x30];
    u32 : 11;
    u32 f11 : 2;
    u32 : 19;
} cpuBeastInvisibleAttackThink_StructC;
extern s32 battleCpuLimbBreakChanged();
extern u8 battleCpuThinkCommitAtMain[];
extern u8 D_8038D718[];

void cpuBeastInvisibleAttackThink(cpuBeastInvisibleAttackThink_StructA *arg0, s32 arg1) {
    cpuBeastInvisibleAttackThink_StructB *a1;
    cpuBeastInvisibleAttackThink_StructC *a2;

    a1 = (arg0->unkC == (void *)gGameWork.unkDC) ? (cpuBeastInvisibleAttackThink_StructB *)D_801BC03C : (cpuBeastInvisibleAttackThink_StructB *)D_801BC3D8;
    a2 = (arg0->unkC == (void *)gGameWork.unkDC) ? (cpuBeastInvisibleAttackThink_StructC *)D_801BC3D8 : (cpuBeastInvisibleAttackThink_StructC *)D_801BC03C;
    if (arg0->unkA8 == 2) {
        cpuBeastInvisibleChooseAttack((void *)arg0, (void *)a1, (void *)a2);
        arg0->unkA8 = 0;
        return;
    }
    if ((a1->unk30 & 7) || (gGameWork.unk1031 == 6)) {
        arg0->unkA8 = 1;
        return;
    }
    if (gGameWork.unk1031 == 7) {
        arg0->unkB0 = D_8038D718;
        gobjSetMidProc((s32)arg0, battleCpuThinkCommitAtMain);
        return;
    }
    if ((a1->unk2 < (a1->unk0 / 5)) && (arg0->unkA0 != 0) && !(arg0->unk9A & 0x20)) {
        cpuBeastInvisibleChooseAttack((void *)arg0, (void *)a1, (void *)a2);
        return;
    }
    if (battleCpuLimbBreakChanged(arg0, a1, a2) != 0) {
        arg0->unk91 = 0;
        cpuBeastInvisibleChooseAttack((void *)arg0, (void *)a1, (void *)a2);
        return;
    }
    if (a2->f11 != 0 && !(arg0->unk9A & 8)) {
        cpuBeastInvisibleChooseAttack((void *)arg0, (void *)a1, (void *)a2);
        return;
    }
    if (a2->f11 == 0) {
        if (arg0->unk9A & 8) {
            arg0->unk9A ^= 8;
            cpuBeastInvisibleChooseAttack((void *)arg0, (void *)a1, (void *)a2);
        }
    }
}

extern void battleCpuPickEvadeDir(void *, void *);

void cpuBeastInvisibleChooseDefense(s32 arg0, struct battleCpuPickEvadeDir_Struct *arg1) {
    battleCpuPickEvadeDir(arg0, arg1);
}


/* Readonly diagnostics, formerly D_8038D910.s. */
const u8 D_8038D910[0x60] =
    "\243\303\243\320\243\325(\273\315\300\273\275\303(\306\251\314\300):\304\276\271\324\267\277)\244\316\260\334\306\260\244\313\244\317\244\244\244\352\244\336\244\271 by kohira\n\000\000\000\000"
    "\243\303\243\320\243\325(\273\315\300\273\275\303(\306\251\314\300))\244\316\271\266\267\342\273\327\271\315\263\253\273\317\n";
