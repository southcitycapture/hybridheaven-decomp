#include "common.h"
/* hh-data-storage begin (tools/hh/data_splits.json) */
extern s32 D_80000000;
extern void battleCpuClearPad();
extern void battleCpuMoveCountFrames();
extern void battleCpuThinkAft();
extern void cpuBackHornManMoveInit();
extern void cpuBackHornManAttackThinkInit();
u32 D_8038D9B0[0xC] = { 0, (u32)&D_80000000, (u32)battleCpuClearPad, (u32)cpuBackHornManMoveInit, (u32)battleCpuMoveCountFrames, 0, (u32)&D_80000000, 0, (u32)cpuBackHornManAttackThinkInit, (u32)battleCpuThinkAft, 0, 0 };
/* hh-data-storage end */

extern s32 D_801BBCCC;
extern s32 battleRand(s32);
extern s32 cpuBackHornManChooseAttack();
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern void gobjSetMidProc();
extern void battleCpuMoveReset();
extern void battleCpuPickTechnique(void *, void *, s32);
extern void battleCpuPickEvadeDir();
extern void battleCpuThinkCommitAtMain();
extern void cpuBackHornManMove();
extern void cpuBackHornManAttackThink();



void cpuBackHornManMoveInit(s32 arg0, s32 arg1) {
    battleCpuMoveReset();
    gobjSetMidProc(arg0, &cpuBackHornManMove);
}


typedef struct cpuBackHornManMove_StructE {
    u8 pad0[4];
    s16 unk4;
    s16 unk6;
    u8 pad8[2];
    s16 unkA;
    u8 padC[0x30 - 0xC];
    u32 a : 3;
    u32 f3 : 4;
    u8 b24 : 1;         /* read as a byte */
    u32 b23 : 1;
    u32 b : 2;
    u32 f11 : 2;
    u16 request : 3;    /* read as a halfword */
    u16 rest;
    u32 pad34;
    u32 g0 : 1;
    u32 g1 : 2;
    u32 grest : 29;
    u8 pad3C[0x312 - 0x3C];
    s16 unk312;
    u8 pad314[0x38B - 0x314];
    u8 unk38B;
} cpuBackHornManMove_StructE;

typedef struct cpuBackHornManMove_StructO {
    u8 pad0[2];
    s16 unk2;
    u16 unk4;
    s16 unk6;
    s16 unk8;
} cpuBackHornManMove_StructO;

typedef struct cpuBackHornManMove_StructP {
    u8 pad0[0xC];
    struct cpuBackHornManMove_StructQ *unkC;
    u8 pad10[0x92 - 0x10];
    u8 unk92;
    u8 pad93[2];
    u8 unk95;
    u8 pad96[2];
    s16 unk98;
    u8 pad9A[2];
    u32 unk9C;
} cpuBackHornManMove_StructP;

typedef struct cpuBackHornManMove_StructQ {
    u8 pad0[0xC];
    s32 unkC;
} cpuBackHornManMove_StructQ;

typedef struct cpuBackHornManMove_StructG {
    u8 pad0[0xDC];
    s32 unkDC;
    void *unkE0;
    u8 padE4[0xF0 - 0xE4];
    void *unkF0;
    u8 padF4[0x232 - 0xF4];
    s16 unk232;
    u8 pad234[0xB90 - 0x234];
    f32 unkB90;
    u8 padB94[0x1031 - 0xB94];
    u8 unk1031;
} cpuBackHornManMove_StructG;

typedef struct cpuBackHornManMove_StructW {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} cpuBackHornManMove_StructW;

typedef struct cpuBackHornManMove_StructV {
    u8 pad0[0x2C];
    struct cpuBackHornManMove_StructW *unk2C;
} cpuBackHornManMove_StructV;

extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 colLineTest(f32, f32, f32, f32, f32, f32);
extern s32 battleAngleToOpponent();
extern s32 battleCpuFacingOpponent();
extern void battleCpuStickSideways();
extern s32 battleCpuMashRWhenGrabbed();
extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];

extern u8 gGameWork__cpuBackHornManMove[];

#define GLOB ((cpuBackHornManMove_StructG *)gGameWork__cpuBackHornManMove)

#undef GLOB
#define cpuBackHornManMove_StructE cpuBackHornManMove_StructE__cpuBackHornManMove
#define cpuBackHornManMove_StructG cpuBackHornManMove_StructG__cpuBackHornManMove
#define cpuBackHornManMove_StructO cpuBackHornManMove_StructO__cpuBackHornManMove
#define cpuBackHornManMove_StructP cpuBackHornManMove_StructP__cpuBackHornManMove
#define cpuBackHornManMove_StructQ cpuBackHornManMove_StructQ__cpuBackHornManMove
#define cpuBackHornManMove_StructV cpuBackHornManMove_StructV__cpuBackHornManMove
#define cpuBackHornManMove_StructW cpuBackHornManMove_StructW__cpuBackHornManMove


typedef struct cpuBackHornManMove_StructE {
    u8 pad0[4];
    s16 unk4;
    s16 unk6;
    u8 pad8[2];
    s16 unkA;
    u8 padC[0x30 - 0xC];
    u32 a : 3;
    u32 f3 : 4;
    u8 b24 : 1;         /* read as a byte */
    u32 b23 : 1;
    u32 b : 2;
    u32 f11 : 2;
    u16 request : 3;    /* read as a halfword */
    u16 rest;
    u32 pad34;
    u32 g0 : 1;
    u32 g1 : 2;
    u32 grest : 29;
    u8 pad3C[0x312 - 0x3C];
    s16 unk312;
    u8 pad314[0x38B - 0x314];
    u8 unk38B;
} cpuBackHornManMove_StructE;

typedef struct cpuBackHornManMove_StructO {
    u8 pad0[2];
    s16 unk2;
    u16 unk4;
    s16 unk6;
    s16 unk8;
} cpuBackHornManMove_StructO;

typedef struct cpuBackHornManMove_StructP {
    u8 pad0[0xC];
    struct cpuBackHornManMove_StructQ *unkC;
    u8 pad10[0x92 - 0x10];
    u8 unk92;
    u8 pad93[2];
    u8 unk95;
    u8 pad96[2];
    s16 unk98;
    u8 pad9A[2];
    u32 unk9C;
} cpuBackHornManMove_StructP;

typedef struct cpuBackHornManMove_StructQ {
    u8 pad0[0xC];
    s32 unkC;
} cpuBackHornManMove_StructQ;

typedef struct cpuBackHornManMove_StructG {
    u8 pad0[0xDC];
    s32 unkDC;
    void *unkE0;
    u8 padE4[0xF0 - 0xE4];
    void *unkF0;
    u8 padF4[0x232 - 0xF4];
    s16 unk232;
    u8 pad234[0xB90 - 0x234];
    f32 unkB90;
    u8 padB94[0x1031 - 0xB94];
    u8 unk1031;
} cpuBackHornManMove_StructG;

typedef struct cpuBackHornManMove_StructW {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} cpuBackHornManMove_StructW;

typedef struct cpuBackHornManMove_StructV {
    u8 pad0[0x2C];
    struct cpuBackHornManMove_StructW *unk2C;
} cpuBackHornManMove_StructV;


#define GLOB ((cpuBackHornManMove_StructG *)gGameWork__cpuBackHornManMove)

void cpuBackHornManMove(cpuBackHornManMove_StructP *arg0, s32 arg1) {
    s16 sp4E;
    s16 sp4C;
    cpuBackHornManMove_StructO *o;
    cpuBackHornManMove_StructE *e1;
    cpuBackHornManMove_StructE *e2;
    void *v;
    f32 x;
    f32 y;
    f32 z;
    f32 f;
    f32 g;

    sp4C = (s16)(0x2800 - GLOB->unk232) & 0x1FFF;
    o = (arg0->unkC->unkC == GLOB->unkDC) ? (void *)D_801BBC8C : (void *)D_801BBCAC;
    e1 = (arg0->unkC->unkC == GLOB->unkDC) ? (void *)D_801BC03C : (void *)D_801BC3D8;
    e2 = (arg0->unkC->unkC == GLOB->unkDC) ? (void *)D_801BC3D8 : (void *)D_801BC03C;
    v = (arg0->unkC->unkC == GLOB->unkDC) ? GLOB->unkE0 : GLOB->unkF0;
    if (e1->b != 0 && e1->f3 != 1) {
        if (GLOB->unk1031 >= 7 && GLOB->unk1031 != 0xF) {
            arg0->unk98 = 0;
            arg0->unk92 = arg0->unk95 = arg0->unk98;
        }
        if (GLOB->unk1031 == 5 && e2->f11 == 0 && !e1->request && battleCpuMashRWhenGrabbed(arg0, e1, o, 10) == 0) {
            if (((((f64)GLOB->unkB90 < 15.0) || arg0->unk92 != 0) && (e1->unk4 / 5 < e1->unk6 || e2->unk38B < 10)) || e2->f3 != 0) {
                if (arg0->unk92 == 0) {
                    arg0->unk92 = 1;
                }
                if (e2->f11 != 0 && e2->unk312 >= 11 && e1->unk6 >= 31 && e1->unkA < 50) {
                    o->unk4 = 0x8000;
                    return;
                }
                if ((f64)GLOB->unkB90 > 25.0 || battleCpuFacingOpponent(arg0) == 0) {
                    arg0->unk92 = 0;
                    return;
                }
                if (arg0->unk92 == 1) {
                    if (e1->b != 0) {
                        o->unk4 = 0x10;
                        arg0->unk92 = 2;
                        return;
                    }
                    if (e1->g0 != 0) {
                        arg0->unk92 = 3;
                        return;
                    }
                    arg0->unk92 = 1;
                    return;
                }
                if (arg0->unk92 == 2) {
                    if (e1->g0 != 0) {
                        arg0->unk92 = 3;
                        return;
                    }
                    if (e1->g0 == 0 && !e1->b24) {
                        arg0->unk92 = 4;
                    }
                } else if (arg0->unk92 == 3) {
                    if (e1->unk6 >= 100 && e1->g0 != 0 && e1->g1 == 0 && e2->g0 != 0 && e2->g1 == 0) {
                        if (!(arg0->unk9C & 7)) {
                            o->unk4 = 0x8000;
                            arg0->unk92 = 4;
                        }
                    } else {
                        battleCpuStickSideways(arg0, o, 4, e1);
                    }
                    if (e1->g0 == 0) {
                        arg0->unk92 = 0;
                    }
                } else if (arg0->unk92 == 4 && GLOB->unk1031 == 5) {
                    arg0->unk92 = 0;
                }
            } else if (e1->unk6 < 100) {
                if (GLOB->unkB90 < 50.0f) {
                    f = mathCosTbl13((s16)(battleAngleToOpponent(arg0) + 0x1000) & 0x1FFF);
                    g = mathSinTbl13((s16)(battleAngleToOpponent(arg0) + 0x1000) & 0x1FFF);
                    {
                        cpuBackHornManMove_StructW *p = ((cpuBackHornManMove_StructV *)v)->unk2C;
                        x = p->unk4;
                        y = p->unk8;
                        z = p->unkC;
                        if (colLineTest(x, y, z, f * 40.0f + x, y, g * 40.0f + z) != 0) {
                            sp4E = (s16)((s16)(battleAngleToOpponent(arg0) + sp4C + 0x800) & 0x1FFF);
                        } else {
                            sp4E = (s16)((s16)(battleAngleToOpponent(arg0) + sp4C + 0x1000) & 0x1FFF);
                        }
                    }
                    o->unk6 = -mathCosTbl13(sp4E) * 40.0f;
                    o->unk8 = mathSinTbl13(sp4E) * 40.0f;
                }
            } else if (GLOB->unkB90 > 10.0f && (arg0->unk9C & 0xFF) > 0x80) {
                o->unk2 = 0x2000;
                sp4E = battleAngleToOpponent(arg0) + sp4C;
                o->unk6 = -mathCosTbl13(sp4E) * 40.0f;
                o->unk8 = mathSinTbl13(sp4E) * 40.0f;
            }
        }
    }
}
#undef GLOB
#undef cpuBackHornManMove_StructE
#undef cpuBackHornManMove_StructG
#undef cpuBackHornManMove_StructO
#undef cpuBackHornManMove_StructP
#undef cpuBackHornManMove_StructQ
#undef cpuBackHornManMove_StructV
#undef cpuBackHornManMove_StructW
#define GLOB ((cpuBackHornManMove_StructG *)gGameWork__cpuBackHornManMove)
#undef GLOB


typedef struct cpuBackHornManChooseAttack_StructA {
    u8 pad0[0x9A];
    s16 unk9A;
    u8 pad9C[5];
    u8 unkA1;
    u8 unkA2;
} cpuBackHornManChooseAttack_StructA;
typedef struct cpuBackHornManChooseAttack_StructB {
    u8 pad0[0x38];
    u32 f31 : 1;
    u32 rest : 31;
    u8 pad3C[0x2D8 - 0x3C];
    u8 unk2D8;
    u8 unk2D9;
} cpuBackHornManChooseAttack_StructB;
typedef struct cpuBackHornManChooseAttack_StructC {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x2C];
    u32 hi : 11;
    u32 f : 2;
    u32 rest : 19;
} cpuBackHornManChooseAttack_StructC;

s32 cpuBackHornManChooseAttack(arg0, arg1, arg2)
    cpuBackHornManChooseAttack_StructA *arg0;
    cpuBackHornManChooseAttack_StructB *arg1;
    cpuBackHornManChooseAttack_StructC *arg2;
{
    if (arg2->f != 0) {
        arg1->unk2D8 = 0xB;
        arg1->unk2D9 = 5;
        arg0->unk9A |= 8;
    } else if (arg1->f31 != 0) {
        arg1->unk2D8 = 2;
        arg0->unk9A |= 2;
        if (arg2->unk2 < 0x28) {
            battleCpuPickTechnique(arg0, arg1, 2);
        } else {
            battleCpuPickTechnique(arg0, arg1, battleRand(2) & 0xFF);
        }
    }
    arg0->unkA1 = arg1->unk2D8;
    arg0->unkA2 = arg1->unk2D9;
}


struct cpuBackHornManAttackThinkInit_Struct {
    u8 pad0[0xC];
    s32 unkC;
};


void cpuBackHornManAttackThinkInit(struct cpuBackHornManAttackThinkInit_Struct *arg0, void *arg1) {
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
    battleCpuMoveReset(arg0, var_a1, var_a2);
    cpuBackHornManChooseAttack(arg0, var_a1, var_a2);
    gobjSetMidProc(arg0, cpuBackHornManAttackThink);
}


typedef struct cpuBackHornManAttackThink_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x8A];
    s16 unk9A;
    u8 pad2[0xC];
    u8 unkA8;
    u8 padA9[7];
    s32 unkB0;
} cpuBackHornManAttackThink_Struct;

typedef struct cpuBackHornManAttackThink_StructB {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0xF51];
    u8 unk1031;
} cpuBackHornManAttackThink_StructB;

typedef struct cpuBackHornManAttackThink_StructC {
    u8 pad0[0x30];
    u16 unk30;
    u8 pad1[6];
    u32 f31 : 1;
    u32 f30 : 2;
    u32 f28 : 1;
    u32 rest : 28;
} cpuBackHornManAttackThink_StructC;

extern cpuBackHornManAttackThink_StructB gGameWork;

#define gGameWork gGameWork__cpuBackHornManAttackThink
#define cpuBackHornManChooseAttack cpuBackHornManChooseAttack__cpuBackHornManAttackThink
#define cpuBackHornManAttackThink_Struct cpuBackHornManAttackThink_Struct__cpuBackHornManAttackThink
#define cpuBackHornManAttackThink_StructB cpuBackHornManAttackThink_StructB__cpuBackHornManAttackThink
#define cpuBackHornManAttackThink_StructC cpuBackHornManAttackThink_StructC__cpuBackHornManAttackThink

typedef struct cpuBackHornManAttackThink_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x8A];
    s16 unk9A;
    u8 pad2[0xC];
    u8 unkA8;
    u8 padA9[7];
    s32 unkB0;
} cpuBackHornManAttackThink_Struct;

typedef struct cpuBackHornManAttackThink_StructB {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0xF51];
    u8 unk1031;
} cpuBackHornManAttackThink_StructB;

typedef struct cpuBackHornManAttackThink_StructC {
    u8 pad0[0x30];
    u16 unk30;
    u8 pad1[6];
    u32 f31 : 1;
    u32 f30 : 2;
    u32 f28 : 1;
    u32 rest : 28;
} cpuBackHornManAttackThink_StructC;

extern cpuBackHornManAttackThink_StructB gGameWork;
extern s32 cpuBackHornManChooseAttack();

#undef gGameWork
#undef cpuBackHornManChooseAttack
#undef cpuBackHornManAttackThink_Struct
#undef cpuBackHornManAttackThink_StructB
#undef cpuBackHornManAttackThink_StructC
#define gGameWork gGameWork__cpuBackHornManAttackThink_fdb68b00
#define gobjSetMidProc gobjSetMidProc__cpuBackHornManAttackThink_fdb68b00
#define cpuBackHornManChooseAttack cpuBackHornManChooseAttack__cpuBackHornManAttackThink_fdb68b00
#define cpuBackHornManAttackThink_Struct cpuBackHornManAttackThink_Struct__cpuBackHornManAttackThink_fdb68b00
#define cpuBackHornManAttackThink_StructB cpuBackHornManAttackThink_StructB__cpuBackHornManAttackThink_fdb68b00
#define cpuBackHornManAttackThink_StructC cpuBackHornManAttackThink_StructC__cpuBackHornManAttackThink_fdb68b00
extern void gobjSetMidProc(void *, s32);


typedef struct cpuBackHornManAttackThink_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x8A];
    s16 unk9A;
    u8 pad2[0xC];
    u8 unkA8;
    u8 padA9[7];
    s32 unkB0;
} cpuBackHornManAttackThink_Struct;

typedef struct cpuBackHornManAttackThink_StructB {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0xF51];
    u8 unk1031;
} cpuBackHornManAttackThink_StructB;

typedef struct cpuBackHornManAttackThink_StructC {
    u8 pad0[0x30];
    union {
        u16 half;
        u32 word;
    } unk30;
    u8 pad1[4];
    u32 f31 : 1;
    u32 f30 : 2;
    u32 f28 : 1;
    u32 rest : 28;
} cpuBackHornManAttackThink_StructC;

extern cpuBackHornManAttackThink_StructB gGameWork;
extern s32 cpuBackHornManChooseAttack();

void cpuBackHornManAttackThink(cpuBackHornManAttackThink_Struct *arg0, s32 arg1) {
    cpuBackHornManAttackThink_StructC *a1;
    cpuBackHornManAttackThink_StructC *a2;

    if (gGameWork.unkDC == arg0->unkC) {
        a1 = (cpuBackHornManAttackThink_StructC *)D_801BC03C;
    } else {
        a1 = (cpuBackHornManAttackThink_StructC *)D_801BC3D8;
    }
    if (gGameWork.unkDC == arg0->unkC) {
        a2 = (cpuBackHornManAttackThink_StructC *)D_801BC3D8;
    } else {
        a2 = (cpuBackHornManAttackThink_StructC *)D_801BC03C;
    }
    if (arg0->unkA8 == 2) {
        cpuBackHornManChooseAttack(arg0, a1, a2);
        arg0->unkA8 = 0;
        return;
    }
    if ((a1->unk30.half & 7) || gGameWork.unk1031 == 6) {
        arg0->unkA8 = 1;
        return;
    }
    if (gGameWork.unk1031 == 7) {
        arg0->unkB0 = (s32)cpuBackHornManAttackThink;
        gobjSetMidProc((s32)arg0, (void *)battleCpuThinkCommitAtMain);
        return;
    }
    if (((a2->unk30.word << 11) >> 30) == 0) {
        if (arg0->unk9A & 8) {
            arg0->unk9A ^= 8;
            cpuBackHornManChooseAttack(arg0, a1, a2);
            return;
        }
    }
    if (a1->f31 != 0 && !a1->f28 && !(arg0->unk9A & 2)) {
        cpuBackHornManChooseAttack(arg0, a1, a2);
        return;
    }
    if (a1->f31 != 0 && a1->f28 && !(arg0->unk9A & 4)) {
        cpuBackHornManChooseAttack(arg0, a1, a2);
        return;
    }
    if (a1->f31 == 0) {
        if (arg0->unk9A & 6) {
            arg0->unk9A &= 0xFFF9;
            cpuBackHornManChooseAttack(arg0, a1, a2);
        }
    }
}
#undef gGameWork
#undef gobjSetMidProc
#undef cpuBackHornManChooseAttack
#undef cpuBackHornManAttackThink_Struct
#undef cpuBackHornManAttackThink_StructB
#undef cpuBackHornManAttackThink_StructC
#define gGameWork gGameWork__cpuBackHornManAttackThink
#define cpuBackHornManChooseAttack cpuBackHornManChooseAttack__cpuBackHornManAttackThink
#define cpuBackHornManAttackThink_Struct cpuBackHornManAttackThink_Struct__cpuBackHornManAttackThink
#define cpuBackHornManAttackThink_StructB cpuBackHornManAttackThink_StructB__cpuBackHornManAttackThink
#define cpuBackHornManAttackThink_StructC cpuBackHornManAttackThink_StructC__cpuBackHornManAttackThink
#undef gGameWork
#undef cpuBackHornManChooseAttack
#undef cpuBackHornManAttackThink_Struct
#undef cpuBackHornManAttackThink_StructB
#undef cpuBackHornManAttackThink_StructC


struct cpuBackHornManChooseDefense_StructA {
    u8 pad0[0xA5];
    u8 unkA5;
};

struct cpuBackHornManChooseDefense_StructB {
    u8 pad0[6];
    s16 unk6;
    u8 pad1[0x333 - 8];
    u8 unk333;
};


void cpuBackHornManChooseDefense(struct cpuBackHornManChooseDefense_StructA *arg0, struct cpuBackHornManChooseDefense_StructB *arg1)
{
  u8 temp_v0;
  temp_v0 = arg1->unk333;
  if (temp_v0 == 0)
  {
    goto case0;
  }
  if (1 == temp_v0)
  {
    goto case1;
  }
  if (temp_v0 == 2)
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
    battleCpuPickEvadeDir();
    arg1->unk333 = (u8) (arg1->unk333 + 1);
  }
  else
  {
    arg0->unkA5 = 0;
  }

  arg1->unk333 = 0;
  return;
}


/* Readonly diagnostics, formerly D_8038D9E0.s. */
const u8 D_8038D9E0[0x54] =
    "\243\303\243\320\243\325(\307\330\263\321\303\313:\304\276\316\251\267\277)\244\316\260\334\306\260\244\313\244\317\244\244\244\352\244\336\244\271 by kohira\n\000\000"
    "\243\303\243\320\243\325(\307\330\263\321\303\313)\244\316\271\266\267\342\273\327\271\315\263\253\273\317\n\000\000";
