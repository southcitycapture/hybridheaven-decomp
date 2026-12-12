#include "common.h"
/* hh-data-storage begin (tools/hh/data_splits.json) */
extern s32 D_80000000;
extern void battleCpuClearPad();
extern void battleCpuMoveCountFrames();
extern void battleCpuThinkAft();
extern void cpuFatManMoveInit();
extern void cpuFatManAttackThinkInit();
u32 D_8038DA20[0xC] = { 0, (u32)&D_80000000, (u32)battleCpuClearPad, (u32)cpuFatManMoveInit, (u32)battleCpuMoveCountFrames, 0, (u32)&D_80000000, 0, (u32)cpuFatManAttackThinkInit, (u32)battleCpuThinkAft, 0, 0 };
/* hh-data-storage end */


extern void gobjSetMidProc(void *, s32);
extern void battleCpuMoveReset();
extern void cpuFatManMove();

void cpuFatManMoveInit(s32 arg0, s32 arg1) {
    battleCpuMoveReset();
    gobjSetMidProc(arg0, &cpuFatManMove);
}

extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];

typedef struct cpuFatManMove_StructU {
    u8 pad0[0x1C];
    s32 unk1C;
} cpuFatManMove_StructU;

typedef struct cpuFatManMove_StructT {
    u8 pad0[0x5C];
    cpuFatManMove_StructU *unk5C;
} cpuFatManMove_StructT;

typedef struct cpuFatManMove_StructP {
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
    u8 pad3C[0xA6 - 0x3C];
    u8 unkA6;
    u8 padA7[0x312 - 0xA7];
    s16 unk312;
    u8 pad314[0x328 - 0x314];
    u8 unk328;
    u8 unk329;
    s16 unk32A;
    u8 pad32C[0x391 - 0x32C];
    u8 unk391;
} cpuFatManMove_StructP;

typedef struct cpuFatManMove_StructC {
    u8 pad0[0x4];
    u16 unk4;
    s16 unk6;
    s16 unk8;
} cpuFatManMove_StructC;

typedef struct cpuFatManMove_StructG {
    u8 pad0[0xDC];
    cpuFatManMove_StructT *unkDC;
    u8 padE0[0xEC - 0xE0];
    cpuFatManMove_StructT *unkEC;
    u8 padF0[0x232 - 0xF0];
    s16 unk232;
    u8 pad234[0x44C - 0x234];
    u8 unk44C[0xB90 - 0x44C];
    f32 unkB90;
    u8 padB94[0x1031 - 0xB94];
    u8 unk1031;
} cpuFatManMove_StructG;

typedef struct cpuFatManMove_StructB {
    u8 pad0[0xC];
    void *unkC;
} cpuFatManMove_StructB;

typedef struct cpuFatManMove_StructA {
    u8 pad0[0xC];
    cpuFatManMove_StructB *unkC;
    u8 pad10[0x90 - 0x10];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 pad93[2];
    u8 unk95;
} cpuFatManMove_StructA;

extern cpuFatManMove_StructG gGameWork;
extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];

extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 mathAtan2Tbl13(f32, f32);
extern s32 battleMotionIndexOf();
extern s32 battleAngleToOpponent(void *);
extern s32 battleCpuFacingOpponent();
extern void battleCpuStickSideways(void *, void *, s32);
extern s32 battleCpuMashRWhenGrabbed(void *, void *, void *, s32);
extern void battleCpuPadHoldTechButtons(void *, void *);

#define gGameWork gGameWork__cpuFatManMove
#define cpuFatManMove_StructA cpuFatManMove_StructA__cpuFatManMove
#define cpuFatManMove_StructB cpuFatManMove_StructB__cpuFatManMove
#define cpuFatManMove_StructC cpuFatManMove_StructC__cpuFatManMove
#define cpuFatManMove_StructG cpuFatManMove_StructG__cpuFatManMove
#define cpuFatManMove_StructP cpuFatManMove_StructP__cpuFatManMove
#define cpuFatManMove_StructT cpuFatManMove_StructT__cpuFatManMove
#define cpuFatManMove_StructU cpuFatManMove_StructU__cpuFatManMove
extern u8 gGameWork[];


typedef struct cpuFatManMove_StructU {
    u8 pad0[0x1C];
    s32 unk1C;
} cpuFatManMove_StructU;

typedef struct cpuFatManMove_StructT {
    u8 pad0[0x5C];
    cpuFatManMove_StructU *unk5C;
} cpuFatManMove_StructT;

typedef struct cpuFatManMove_StructP {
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
    u8 pad3C[0xA6 - 0x3C];
    u8 unkA6;
    u8 padA7[0x312 - 0xA7];
    s16 unk312;
    u8 pad314[0x328 - 0x314];
    u8 unk328;
    u8 unk329;
    s16 unk32A;
    u8 pad32C[0x391 - 0x32C];
    u8 unk391;
} cpuFatManMove_StructP;

typedef struct cpuFatManMove_StructC {
    u8 pad0[0x4];
    u16 unk4;
    s16 unk6;
    s16 unk8;
} cpuFatManMove_StructC;

typedef struct cpuFatManMove_StructG {
    u8 pad0[0xDC];
    cpuFatManMove_StructT *unkDC;
    u8 padE0[0xEC - 0xE0];
    cpuFatManMove_StructT *unkEC;
    u8 padF0[0x232 - 0xF0];
    s16 unk232;
    u8 pad234[0x44C - 0x234];
    u8 unk44C[0xB90 - 0x44C];
    f32 unkB90;
    u8 padB94[0x1031 - 0xB94];
    u8 unk1031;
} cpuFatManMove_StructG;

typedef struct cpuFatManMove_StructB {
    u8 pad0[0xC];
    void *unkC;
} cpuFatManMove_StructB;

typedef struct cpuFatManMove_StructA {
    u8 pad0[0xC];
    cpuFatManMove_StructB *unkC;
    u8 pad10[0x90 - 0x10];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 pad93[2];
    u8 unk95;
} cpuFatManMove_StructA;


void cpuFatManMove(cpuFatManMove_StructA *arg0, s32 arg1) {
    s16 t;
    s16 sp3C;
    cpuFatManMove_StructC *sp38;
    s32 var_a0;
    cpuFatManMove_StructP *a;
    cpuFatManMove_StructP *b;
    cpuFatManMove_StructT *selected;
    f32 sp24;
    f64 d;

    sp3C = (s16)(0x2800 - ((cpuFatManMove_StructG *)gGameWork)->unk232) & 0x1FFF;
    selected = ((cpuFatManMove_StructG *)gGameWork)->unkDC;
    sp38 = (cpuFatManMove_StructC *)((arg0->unkC->unkC == selected) ? D_801BBC8C : D_801BBCAC);
    a = (cpuFatManMove_StructP *)((arg0->unkC->unkC == selected) ? D_801BC03C : D_801BC3D8);
    b = (cpuFatManMove_StructP *)((arg0->unkC->unkC == selected) ? D_801BC3D8 : D_801BC03C);
    if ((s32)gGameWork + 0x44C == (s32)b) {
        var_a0 = selected->unk5C->unk1C;
    } else {
        var_a0 = ((cpuFatManMove_StructG *)gGameWork)->unkEC->unk5C->unk1C;
    }
    battleMotionIndexOf(var_a0, a);
    if (arg0->unk91 == 1 && ((cpuFatManMove_StructG *)gGameWork)->unk1031 == 7) {
        arg0->unk91 = 2;
    }
    if (a->u30.b.bf9 != 0 && a->u30.b.bf3 != 1) {
        if (((cpuFatManMove_StructG *)gGameWork)->unk1031 >= 7 && ((cpuFatManMove_StructG *)gGameWork)->unk1031 != 15) {
            arg0->unk92 = arg0->unk95 = 0;
        }
        if (((cpuFatManMove_StructG *)gGameWork)->unk1031 == 5 && a->u30.b.bf13 == 0 && battleCpuMashRWhenGrabbed(arg0, a, sp38, 10) == 0) {
            d = ((cpuFatManMove_StructG *)gGameWork)->unkB90;
            if ((d < 25.0 || arg0->unk95 == 1) && a->unk6 >= 100) {
                if (arg0->unk95 == 0) {
                    arg0->unk95 = 1;
                    arg0->unk92 = 1;
                    return;
                }
                if (d > 30.0) {
                    arg0->unk95 = arg0->unk92 = 0;
                    return;
                }
                if (d < 25.0 && ((b->u30.b.bf11 != 0 && (b->unk312 >= 11 || b->u30.b.bf3 == 1)) || b->u30.b.bf3 == 2)) {
                    if (a->unk6 >= 100) {
                        sp38->unk4 = 0x8000;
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
                        if (a->unk6 >= 0x47) {
                            battleCpuPadHoldTechButtons(sp38, a);
                            arg0->unk91 = 1;
                            arg0->unk92 = 2;
                            return;
                        }
                        battleCpuStickSideways(arg0, sp38, 4);
                    } else if (arg0->unk92 == 2) {
                        if (a->bf38 != 0) {
                            arg0->unk92 = 3;
                            arg0->unk90 = 0;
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
                                arg0->unk92 = 4;
                                arg0->unk90 = 0;
                            }
                        }
                        if (a->bf38 == 0) {
                            arg0->unk92 = 1;
                        }
                    } else if (arg0->unk92 == 4) {
                        if (a->unk6 >= 100) {
                            if (battleCpuFacingOpponent(arg0, a) != 0) {
                                a->unk391 = 1;
                                a->u30.b.bf22 = 0;
                                sp38->unk4 = 0x8000;
                                arg0->unk91 = 0;
                                return;
                            }
                        }
                        battleCpuStickSideways(arg0, sp38, 4);
                    }
                }
            } else {
                if (arg0->unk91 == 1) {
                    arg0->unk91 = 2;
                }
                if (a->u30.b.bf22 == 2) {
                    a->u30.b.bf22 = 0;
                }
                if (((cpuFatManMove_StructG *)gGameWork)->unkB90 > 30.0f && !(a->unkA6 & 1) && a->unk6 >= 100) {
                    sp38->unk4 = 0x8000;
                    return;
                }
                if (((cpuFatManMove_StructG *)gGameWork)->unkB90 > 30.0f || a->unk6 >= 100) {
                    t = (s16)(battleAngleToOpponent(arg0) + sp3C) & 0x1FFF;
                    sp38->unk6 = -mathCosTbl13(t) * 40.0f;
                    sp38->unk8 = mathSinTbl13(t) * 40.0f;
                    return;
                }
                if (((cpuFatManMove_StructG *)gGameWork)->unkB90 < 25.0f) {
                    a->unk328 = 3;
                    a->unk329 = 0;
                    sp24 = mathCosTbl13(battleAngleToOpponent(arg0) + 0x1000) * 80.0f / 20.0;
                    a->unk32A = (s16)(mathAtan2Tbl13(sp24, mathSinTbl13(battleAngleToOpponent(arg0) + 0x1000) * 80.0f / 20.0) - sp3C) & 0x1FFF;
                }
            }
        }
    }
}
#undef gGameWork
#undef cpuFatManMove_StructA
#undef cpuFatManMove_StructB
#undef cpuFatManMove_StructC
#undef cpuFatManMove_StructG
#undef cpuFatManMove_StructP
#undef cpuFatManMove_StructT
#undef cpuFatManMove_StructU


struct cpuFatManChooseAttack_StructA {
    u8 pad0[0x9A];
    s16 unk9A;
    u8 pad9C[0xA1 - 0x9C];
    u8 unkA1;
    u8 unkA2;
};

struct cpuFatManChooseAttack_StructB {
    u8 pad0[0x30];
    u32 unk30;
};

struct cpuFatManChooseAttack_StructC {
    u8 pad0[0x38];
    s32 unk38;
    u8 pad3C[0xA6 - 0x3C];
    u8 unkA6;
    u8 padA7[0x2D8 - 0xA7];
    u8 unk2D8;
    u8 unk2D9;
};

extern void battleCpuPickCommand8Tech();
extern void battleCpuPickTechnique(void *, void *, s32);
extern s32 battleRand();

s32 cpuFatManChooseAttack(struct cpuFatManChooseAttack_StructA *arg0, struct cpuFatManChooseAttack_StructC *arg1, struct cpuFatManChooseAttack_StructB *arg2) {
    if (((u32) (arg2->unk30 << 0xB) >> 0x1E) != 0) {
        battleCpuPickCommand8Tech(arg1);
        arg0->unk9A = 8;
    } else if (((u32) arg1->unk38 >> 0x1F) != 0) {
        arg1->unk2D8 = 2;
        arg0->unk9A = 2;
        battleCpuPickTechnique(arg0, arg1, battleRand(2) & 0xFF);
    } else if ((*(f32 *) &D_801BC3D8[0x3A8] > 30.0f) && !(arg1->unkA6 & 1)) {
        arg1->unk2D8 = 0xB;
        arg1->unk2D9 = 0x1E;
        arg0->unk9A = (s16) (arg0->unk9A | 0x100);
    } else if (battleRand(2) == 0) {
        arg1->unk2D8 = 0;
        battleCpuPickTechnique(arg0, arg1, 1);
    } else {
        arg1->unk2D8 = 1;
        battleCpuPickTechnique(arg0, arg1, 1);
    }
    arg0->unkA1 = (u8) arg1->unk2D8;
    arg0->unkA2 = (u8) arg1->unk2D9;
}


struct cpuFatManAttackThinkInit_Struct {
    u8 pad0[0xC];
    s32 unkC;
};

extern s32 D_801BBCCC;
#define cpuFatManAttackThink cpuFatManAttackThink__decl298
extern u8 cpuFatManAttackThink[];

void cpuFatManAttackThinkInit(struct cpuFatManAttackThinkInit_Struct *arg0, void *arg1) {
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
    cpuFatManChooseAttack(arg0, var_a1, var_a2);
    gobjSetMidProc(arg0, cpuFatManAttackThink);
}
#undef cpuFatManAttackThink

#define battleCpuLimbBreakChanged battleCpuLimbBreakChanged__cpuFatManAttackThink
#define battleCpuThinkCommitAtMain battleCpuThinkCommitAtMain__cpuFatManAttackThink

typedef struct cpuFatManAttackThink_StructP {
    u8 pad0[0x30];
    union {
        struct {
            u32 bf0 : 11;
            u32 bf11 : 2;
            u32 bf13 : 19;
        } b;
        u16 h30;
    } u30;
    u8 pad34[0x38 - 0x34];
    u32 b31 : 1;
    u32 b29 : 2;
    u32 b28 : 1;
    u32 rest : 28;
    u8 pad3C[0xA6 - 0x3C];
    u8 unkA6;
} cpuFatManAttackThink_StructP;

typedef struct cpuFatManAttackThink_StructA {
    u8 pad0[0xC];
    cpuFatManMove_StructT *unkC;
    u8 pad10[0x91 - 0x10];
    u8 unk91;
    u8 pad92[0x9A - 0x92];
    s16 unk9A;
    u8 pad9C[0xA8 - 0x9C];
    u8 unkA8;
    u8 padA9[0xB0 - 0xA9];
    void *unkB0;
} cpuFatManAttackThink_StructA;
extern void battleCpuThinkCommitAtMain();
extern s32 battleCpuLimbBreakChanged();

#undef battleCpuLimbBreakChanged
#undef battleCpuThinkCommitAtMain
#define gGameWork gGameWork__cpuFatManAttackThink_6859b309
#define battleCpuLimbBreakChanged battleCpuLimbBreakChanged__cpuFatManAttackThink_6859b309
#define battleCpuThinkCommitAtMain battleCpuThinkCommitAtMain__cpuFatManAttackThink_6859b309
#define cpuFatManMove_StructG cpuFatManMove_StructG__cpuFatManAttackThink_6859b309
#define cpuFatManMove_StructT cpuFatManMove_StructT__cpuFatManAttackThink_6859b309
#define cpuFatManMove_StructU cpuFatManMove_StructU__cpuFatManAttackThink_6859b309
#define cpuFatManChooseAttack cpuFatManChooseAttack__cpuFatManAttackThink_6859b309
#define cpuFatManChooseAttack_StructA cpuFatManChooseAttack_StructA__cpuFatManAttackThink_6859b309
#define cpuFatManChooseAttack_StructB cpuFatManChooseAttack_StructB__cpuFatManAttackThink_6859b309
#define cpuFatManChooseAttack_StructC cpuFatManChooseAttack_StructC__cpuFatManAttackThink_6859b309
#define cpuFatManAttackThink_StructA cpuFatManAttackThink_StructA__cpuFatManAttackThink_6859b309
#define cpuFatManAttackThink_StructP cpuFatManAttackThink_StructP__cpuFatManAttackThink_6859b309
extern u8 gGameWork[];
typedef struct cpuFatManMove_StructU {
    u8 pad0[0x1C];
    s32 unk1C;
} cpuFatManMove_StructU;
typedef struct cpuFatManMove_StructT {
    u8 pad0[0x5C];
    cpuFatManMove_StructU *unk5C;
} cpuFatManMove_StructT;
typedef struct cpuFatManMove_StructG {
    u8 pad0[0xDC];
    cpuFatManMove_StructT *unkDC;
    u8 padE0[0xEC - 0xE0];
    cpuFatManMove_StructT *unkEC;
    u8 padF0[0x232 - 0xF0];
    s16 unk232;
    u8 pad234[0x44C - 0x234];
    u8 unk44C[0xB90 - 0x44C];
    f32 unkB90;
    u8 padB94[0x1031 - 0xB94];
    u8 unk1031;
} cpuFatManMove_StructG;
struct cpuFatManChooseAttack_StructA {
    u8 pad0[0x9A];
    s16 unk9A;
    u8 pad9C[0xA1 - 0x9C];
    u8 unkA1;
    u8 unkA2;
};
struct cpuFatManChooseAttack_StructB {
    u8 pad0[0x30];
    u32 unk30;
};
struct cpuFatManChooseAttack_StructC {
    u8 pad0[0x38];
    s32 unk38;
    u8 pad3C[0xA6 - 0x3C];
    u8 unkA6;
    u8 padA7[0x2D8 - 0xA7];
    u8 unk2D8;
    u8 unk2D9;
};
s32 cpuFatManChooseAttack(struct cpuFatManChooseAttack_StructA *arg0, struct cpuFatManChooseAttack_StructC *arg1, struct cpuFatManChooseAttack_StructB *arg2);


#define G ((cpuFatManMove_StructG *)gGameWork)

typedef struct cpuFatManAttackThink_StructP {
    u8 pad0[0x30];
    union {
        struct {
            u32 bf0 : 11;
            u32 bf11 : 2;
            u32 bf13 : 19;
        } b;
        u16 h30;
    } u30;
    u8 pad34[0x38 - 0x34];
    u32 b31 : 1;
    u32 b29 : 2;
    u32 b28 : 1;
    u32 rest : 28;
    u8 pad3C[0xA6 - 0x3C];
    u8 unkA6;
} cpuFatManAttackThink_StructP;

typedef struct cpuFatManAttackThink_StructA {
    u8 pad0[0xC];
    cpuFatManMove_StructT *unkC;
    u8 pad10[0x91 - 0x10];
    u8 unk91;
    u8 pad92[0x9A - 0x92];
    s16 unk9A;
    u8 pad9C[0xA8 - 0x9C];
    u8 unkA8;
    u8 padA9[0xB0 - 0xA9];
    void *unkB0;
} cpuFatManAttackThink_StructA;
extern void battleCpuThinkCommitAtMain();
extern s32 battleCpuLimbBreakChanged();

void cpuFatManAttackThink(cpuFatManAttackThink_StructA *arg0, s32 arg1) {
    cpuFatManAttackThink_StructP *a1;
    cpuFatManAttackThink_StructP *a2;
    u32 a3;

    a1 = (cpuFatManAttackThink_StructP *)((arg0->unkC == G->unkDC) ? D_801BC03C : D_801BC3D8);
    a2 = (cpuFatManAttackThink_StructP *)((arg0->unkC == G->unkDC) ? D_801BC3D8 : D_801BC03C);
    if (arg0->unkA8 == 2) {
        cpuFatManChooseAttack((void *)arg0, (void *)a1, (void *)a2);
        arg0->unkA8 = 0;
        return;
    }
    if ((a1->u30.h30 & 7) || (G->unk1031 == 6)) {
        arg0->unkA8 = 1;
        return;
    }
    if (G->unk1031 == 7) {
        arg0->unkB0 = cpuFatManAttackThink;
        gobjSetMidProc((s32)arg0, battleCpuThinkCommitAtMain);
        return;
    }
    if (battleCpuLimbBreakChanged(arg0, a1, a2) != 0) {
        arg0->unk91 = 0;
        cpuFatManChooseAttack((void *)arg0, (void *)a1, (void *)a2);
        return;
    }
    if ((G->unkB90 > 30.0f) && !(arg0->unk9A & 0x100) && !(a1->unkA6 & 1)) {
        cpuFatManChooseAttack((void *)arg0, (void *)a1, (void *)a2);
        return;
    }
    if ((G->unkB90 < 30.0f) && (arg0->unk9A & 0x100)) {
        arg0->unk9A = 0;
        cpuFatManChooseAttack((void *)arg0, (void *)a1, (void *)a2);
        return;
    }
    a3 = a2->u30.b.bf11;
    if ((a3 != 0) && !(arg0->unk9A & 8)) {
        cpuFatManChooseAttack((void *)arg0, (void *)a1, (void *)a2);
        return;
    }
    if (a1->b31 && !a1->b28 && !(arg0->unk9A & 2)) {
        cpuFatManChooseAttack((void *)arg0, (void *)a1, (void *)a2);
        return;
    }
    if (a1->b31 && a1->b28 && !(arg0->unk9A & 4)) {
        cpuFatManChooseAttack((void *)arg0, (void *)a1, (void *)a2);
        return;
    }
    if ((a3 == 0) && (arg0->unk9A & 8)) {
        arg0->unk9A = 0;
        cpuFatManChooseAttack((void *)arg0, (void *)a1, (void *)a2);
        return;
    }
    if (!a1->b31 && (arg0->unk9A & 6)) {
        arg0->unk9A = 0;
        cpuFatManChooseAttack((void *)arg0, (void *)a1, (void *)a2);
    }
}
#undef G
#undef gGameWork
#undef battleCpuLimbBreakChanged
#undef battleCpuThinkCommitAtMain
#undef cpuFatManMove_StructG
#undef cpuFatManMove_StructT
#undef cpuFatManMove_StructU
#undef cpuFatManChooseAttack
#undef cpuFatManChooseAttack_StructA
#undef cpuFatManChooseAttack_StructB
#undef cpuFatManChooseAttack_StructC
#undef cpuFatManAttackThink_StructA
#undef cpuFatManAttackThink_StructP
#define battleCpuLimbBreakChanged battleCpuLimbBreakChanged__cpuFatManAttackThink
#define battleCpuThinkCommitAtMain battleCpuThinkCommitAtMain__cpuFatManAttackThink
#undef battleCpuLimbBreakChanged
#undef battleCpuThinkCommitAtMain

extern void battleCpuPickEvadeDir(void *, void *);

void cpuFatManChooseDefense(s32 arg0, struct battleCpuPickEvadeDir_Struct *arg1) {
    battleCpuPickEvadeDir(arg0, arg1);
}


/* Readonly diagnostics, formerly D_8038DA50.s. */
const u8 D_8038DA50[0x58] =
    "\243\303\243\320\243\325(\302\300\244\303\244\277\303\313:\304\276\271\324\267\277)\244\316\260\334\306\260\244\313\244\317\244\244\244\352\244\336\244\271 by kohira\n\000\000\000\000"
    "\243\303\243\320\243\325(\302\300\244\303\244\277\303\313)\244\316\271\266\267\342\273\327\271\315\263\253\273\317\n";
