#include "common.h"


extern void gobjSetMidProc(void *, s32);
extern void battleCpuMoveReset();
extern void cpuFile069Move();

void cpuFile069MoveInit(s32 arg0, s32 arg1) {
    battleCpuMoveReset();
    gobjSetMidProc(arg0, &cpuFile069Move);
}

extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];

typedef struct cpuFile069Move_StructP {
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
    u8 padA7[0x2FC - 0xA7];
    u8 unk2FC;
    u8 pad2FD[0x312 - 0x2FD];
    s16 unk312;
} cpuFile069Move_StructP;

typedef struct cpuFile069Move_StructC {
    u8 pad0[0x4];
    u16 unk4;
    s16 unk6;
    s16 unk8;
} cpuFile069Move_StructC;

typedef struct cpuFile069Move_StructG {
    u8 pad0[0xDC];
    void *unkDC;
    u8 padE0[0x232 - 0xE0];
    s16 unk232;
    u8 pad234[0xB90 - 0x234];
    f32 unkB90;
    u8 padB94[0x1031 - 0xB94];
    u8 unk1031;
} cpuFile069Move_StructG;

typedef struct cpuFile069Move_StructB {
    u8 pad0[0xC];
    void *unkC;
} cpuFile069Move_StructB;

typedef struct cpuFile069Move_StructA {
    u8 pad0[0xC];
    cpuFile069Move_StructB *unkC;
    u8 pad10[0x90 - 0x10];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 pad93[2];
    u8 unk95;
} cpuFile069Move_StructA;

extern cpuFile069Move_StructG gGameWork;
extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];

extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 battleAngleToOpponent(void *);
extern s32 battleCpuFacingOpponent();
extern s32 battleCpuStickBackThenForward();
extern void battleCpuStickSideways(void *, void *, s32);
extern s32 battleCpuMashRWhenGrabbed(void *, void *, void *, s32);
extern void battleCpuPadHoldTechButtons(void *, void *);
extern f64 D_8038DAC0;

#define gGameWork gGameWork__cpuFile069Move
#define cpuFile069Move_StructA cpuFile069Move_StructA__cpuFile069Move
#define cpuFile069Move_StructB cpuFile069Move_StructB__cpuFile069Move
#define cpuFile069Move_StructC cpuFile069Move_StructC__cpuFile069Move
#define cpuFile069Move_StructG cpuFile069Move_StructG__cpuFile069Move
#define cpuFile069Move_StructP cpuFile069Move_StructP__cpuFile069Move
extern u8 gGameWork[];


typedef struct cpuFile069Move_StructP {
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
    u8 padA7[0x2FC - 0xA7];
    u8 unk2FC;
    u8 pad2FD[0x312 - 0x2FD];
    s16 unk312;
} cpuFile069Move_StructP;

typedef struct cpuFile069Move_StructC {
    u8 pad0[0x4];
    u16 unk4;
    s16 unk6;
    s16 unk8;
} cpuFile069Move_StructC;

typedef struct cpuFile069Move_StructG {
    u8 pad0[0xDC];
    void *unkDC;
    u8 padE0[0x232 - 0xE0];
    s16 unk232;
    u8 pad234[0xB90 - 0x234];
    f32 unkB90;
    u8 padB94[0x1031 - 0xB94];
    u8 unk1031;
} cpuFile069Move_StructG;

typedef struct cpuFile069Move_StructB {
    u8 pad0[0xC];
    void *unkC;
} cpuFile069Move_StructB;

typedef struct cpuFile069Move_StructA {
    u8 pad0[0xC];
    cpuFile069Move_StructB *unkC;
    u8 pad10[0x90 - 0x10];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 pad93[2];
    u8 unk95;
} cpuFile069Move_StructA;

typedef struct cpuFile069Move_StructAngles {
    s16 base;
    s16 direction;
} cpuFile069Move_StructAngles;


#undef gGameWork
#undef cpuFile069Move_StructA
#undef cpuFile069Move_StructB
#undef cpuFile069Move_StructC
#undef cpuFile069Move_StructG
#undef cpuFile069Move_StructP
#define gGameWork gGameWork__cpuFile069Move_59982c13
#define cpuFile069Move_StructA cpuFile069Move_StructA__cpuFile069Move_59982c13
#define cpuFile069Move_StructAngles cpuFile069Move_StructAngles__cpuFile069Move_59982c13
#define cpuFile069Move_StructB cpuFile069Move_StructB__cpuFile069Move_59982c13
#define cpuFile069Move_StructC cpuFile069Move_StructC__cpuFile069Move_59982c13
#define cpuFile069Move_StructG cpuFile069Move_StructG__cpuFile069Move_59982c13
#define cpuFile069Move_StructP cpuFile069Move_StructP__cpuFile069Move_59982c13
extern u8 gGameWork[];


typedef struct cpuFile069Move_StructP {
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
    u8 padA7[0x2FC - 0xA7];
    u8 unk2FC;
    u8 pad2FD[0x312 - 0x2FD];
    s16 unk312;
} cpuFile069Move_StructP;

typedef struct cpuFile069Move_StructC {
    u8 pad0[0x4];
    u16 unk4;
    s16 unk6;
    s16 unk8;
} cpuFile069Move_StructC;

typedef struct cpuFile069Move_StructG {
    u8 pad0[0xDC];
    void *unkDC;
    u8 padE0[0x232 - 0xE0];
    s16 unk232;
    u8 pad234[0xB90 - 0x234];
    f32 unkB90;
    u8 padB94[0x1031 - 0xB94];
    u8 unk1031;
} cpuFile069Move_StructG;

typedef struct cpuFile069Move_StructB {
    u8 pad0[0xC];
    void *unkC;
} cpuFile069Move_StructB;

typedef struct cpuFile069Move_StructA {
    u8 pad0[0xC];
    cpuFile069Move_StructB *unkC;
    u8 pad10[0x90 - 0x10];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 pad93[2];
    u8 unk95;
} cpuFile069Move_StructA;

typedef struct cpuFile069Move_StructAngles {
    s16 base;
    s16 direction;
} cpuFile069Move_StructAngles;

void cpuFile069Move(cpuFile069Move_StructA *arg0, s32 arg1) {
    cpuFile069Move_StructAngles angles;
    cpuFile069Move_StructC *sp28;
    cpuFile069Move_StructP *a;
    cpuFile069Move_StructP *b;
    s32 var_a0;
    f64 d;

    angles.base = (s16)(0x2800 - ((cpuFile069Move_StructG *)gGameWork)->unk232) & 0x1FFF;
    sp28 = (cpuFile069Move_StructC *)((arg0->unkC->unkC == ((cpuFile069Move_StructG *)gGameWork)->unkDC) ? D_801BBC8C : D_801BBCAC);
    a = (cpuFile069Move_StructP *)((arg0->unkC->unkC == ((cpuFile069Move_StructG *)gGameWork)->unkDC) ? D_801BC03C : D_801BC3D8);
    b = (cpuFile069Move_StructP *)((arg0->unkC->unkC == ((cpuFile069Move_StructG *)gGameWork)->unkDC) ? D_801BC3D8 : D_801BC03C);
    if (arg0->unk91 == 1 && ((cpuFile069Move_StructG *)gGameWork)->unk1031 == 7) {
        arg0->unk91 = 2;
    }
    if (a->u30.b.bf9 != 0 && a->u30.b.bf3 != 1) {
        if (((cpuFile069Move_StructG *)gGameWork)->unk1031 >= 7 && ((cpuFile069Move_StructG *)gGameWork)->unk1031 != 15) {
            arg0->unk92 = arg0->unk95 = 0;
        }
        if (((cpuFile069Move_StructG *)gGameWork)->unk1031 == 5 && a->u30.b.bf13 == 0 && battleCpuMashRWhenGrabbed(arg0, a, sp28, 15) == 0) {
            d = ((cpuFile069Move_StructG *)gGameWork)->unkB90;
            if (d < 18.0 || arg0->unk95 == 1) {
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
                if ((b->u30.b.bf11 != 0 && (b->unk312 >= 11 || b->u30.b.bf3 == 1)) || b->u30.b.bf3 == 2) {
                    if (a->unk6 >= 50) {
                        sp28->unk4 = 0x8000;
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
                        if (a->unk2FC % 3 == 1) {
                            sp28->unk4 = 0x10;
                            arg0->unk90 = 0;
                            arg0->unk92 = 4;
                            return;
                        }
                        if (a->unk6 >= 0x47) {
                            battleCpuPadHoldTechButtons(sp28, a);
                            arg0->unk91 = 1;
                            arg0->unk92 = 2;
                            return;
                        }
                        battleCpuStickBackThenForward(arg0, sp28, 0x10);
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
                                sp28->unk4 = 0x8000;
                                arg0->unk91 = 0;
                                return;
                            }
                        }
                        battleCpuStickSideways(arg0, sp28, 8);
                    }
                }
            } else {
                if (arg0->unk91 == 1) {
                    arg0->unk91 = 2;
                }
                if (a->u30.b.bf22 == 2) {
                    a->u30.b.bf22 = 0;
                }
                if (((cpuFile069Move_StructG *)gGameWork)->unkB90 > 30.0f && !(a->unkA6 & 4) && a->unk6 >= 100) {
                    sp28->unk4 = 0x8000;
                    return;
                }
                if (a->unk6 >= 100) {
                    angles.direction = (s16)(battleAngleToOpponent(arg0) + angles.base) & 0x1FFF;
                    sp28->unk6 = -mathCosTbl13(angles.direction) * 80.0f;
                    sp28->unk8 = mathSinTbl13(angles.direction) * 80.0f;
                    return;
                }
                if (((cpuFile069Move_StructG *)gGameWork)->unkB90 > (35.0)) {
                    battleCpuStickSideways(arg0, sp28, 0x20);
                    return;
                }
                angles.direction = (s16)(battleAngleToOpponent(arg0) + angles.base + 0x1000) & 0x1FFF;
                sp28->unk6 = -mathCosTbl13(angles.direction) * 80.0f;
                sp28->unk8 = mathSinTbl13(angles.direction) * 80.0f;
            }
        }
    }
}
#undef gGameWork
#undef cpuFile069Move_StructA
#undef cpuFile069Move_StructAngles
#undef cpuFile069Move_StructB
#undef cpuFile069Move_StructC
#undef cpuFile069Move_StructG
#undef cpuFile069Move_StructP
#define gGameWork gGameWork__cpuFile069Move
#define cpuFile069Move_StructA cpuFile069Move_StructA__cpuFile069Move
#define cpuFile069Move_StructB cpuFile069Move_StructB__cpuFile069Move
#define cpuFile069Move_StructC cpuFile069Move_StructC__cpuFile069Move
#define cpuFile069Move_StructG cpuFile069Move_StructG__cpuFile069Move
#define cpuFile069Move_StructP cpuFile069Move_StructP__cpuFile069Move
#undef gGameWork
#undef cpuFile069Move_StructA
#undef cpuFile069Move_StructB
#undef cpuFile069Move_StructC
#undef cpuFile069Move_StructG
#undef cpuFile069Move_StructP


extern void battleCpuPickCommand8Tech(void *);
extern void battleCpuPickTechnique(void *, void *, s32);
extern s32 battleRand(s32);

typedef struct cpuFile069ChooseAttack_StructA {
    u8 pad0[0x9A];
    s16 unk9A;
    u8 pad9C[5];
    u8 unkA1;
    u8 unkA2;
} cpuFile069ChooseAttack_StructA;

typedef struct cpuFile069ChooseAttack_StructB {
    s16 unk0;
    s16 unk2;
    u8 pad4[0x30 - 4];
    u32 unk30;
    u8 pad34[4];
    u32 unk38;
    u8 pad3C[0xA6 - 0x3C];
    u8 unkA6;
    u8 padA7[0x2D8 - 0xA7];
    u8 unk2D8;
    u8 unk2D9;
} cpuFile069ChooseAttack_StructB;

void cpuFile069ChooseAttack(void *arg0, void *arg1, void *arg2) {
    cpuFile069ChooseAttack_StructA *a = arg0;
    cpuFile069ChooseAttack_StructB *b = arg1;
    cpuFile069ChooseAttack_StructB *c = arg2;

    if ((c->unk30 << 11 >> 30) != 0) {
        battleCpuPickCommand8Tech(b);
        a->unk9A = 8;
    } else if ((b->unk38 >> 31) != 0) {
        b->unk2D8 = 2;
        a->unk9A = 2;
        battleCpuPickTechnique(a, b, 1);
    } else if ((*(f32 *)(D_801BC3D8 + 0x3A8) > 30.0f) && !(b->unkA6 & 4)) {
        b->unk2D8 = 11;
        b->unk2D9 = 31;
        a->unk9A |= 0x100;
    } else if ((battleRand(2) == 0) && (b->unk2 < b->unk0 / 5)) {
        b->unk2D8 = 0;
        battleCpuPickTechnique(a, b, 2);
    } else {
        b->unk2D8 = 1;
        battleCpuPickTechnique(a, b, battleRand(2) & 0xFF);
    }
    a->unkA1 = b->unk2D8;
    a->unkA2 = b->unk2D9;
}


struct cpuFile069AttackThinkInit_Struct {
    u8 pad0[0xC];
    s32 unkC;
};

extern s32 D_801BBCCC;
#define cpuFile069AttackThink cpuFile069AttackThink__decl285
extern u8 cpuFile069AttackThink[];

void cpuFile069AttackThinkInit(struct cpuFile069AttackThinkInit_Struct *arg0, void *arg1) {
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
    cpuFile069ChooseAttack(arg0, var_a1, var_a2);
    gobjSetMidProc(arg0, cpuFile069AttackThink);
}
#undef cpuFile069AttackThink

#define D_8038D59C D_8038D59C__cpuFile069AttackThink
#define D_8038D770 D_8038D770__cpuFile069AttackThink
#define battleCpuLimbBreakChanged battleCpuLimbBreakChanged__cpuFile069AttackThink
#define battleCpuThinkCommitAtMain battleCpuThinkCommitAtMain__cpuFile069AttackThink
#define cpuFile069Move_StructP cpuFile069Move_StructP__cpuFile069AttackThink
#define cpuFile069AttackThink cpuFile069AttackThink_decl
typedef struct cpuFile069Move_StructP {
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
    u8 padA7[0x2FC - 0xA7];
    u8 unk2FC;
    u8 pad2FD[0x312 - 0x2FD];
    s16 unk312;
} cpuFile069Move_StructP;
#undef cpuFile069AttackThink

typedef struct cpuFile069AttackThink_StructP {
    u8 pad0[0x30];
    union {
        struct {
            u32 bf0 : 11;
            u32 bf11 : 2;
            u32 bf13 : 19;
        } b;
        struct {
            u16 h30;
            u16 h32;
        } c;
    } u30;
    u8 pad34[4];
    u32 b31 : 1;
    u32 pad38 : 2;
    u32 b28 : 1;
    u32 rest : 28;
    u8 pad3C[0xA6 - 0x3C];
    u8 unkA6;
} cpuFile069AttackThink_StructP;
typedef struct cpuFile069AttackThink_StructA {
    u8 pad0[0xC];
    void *unkC;
    u8 pad10[0x91 - 0x10];
    u8 unk91;
    u8 pad92[0x9A - 0x92];
    s16 unk9A;
    u8 pad9C[0xA8 - 0x9C];
    u8 unkA8;
    u8 padA9[0xB0 - 0xA9];
    void *unkB0;
} cpuFile069AttackThink_StructA;
extern u8 battleCpuThinkCommitAtMain[];
extern s32 battleCpuLimbBreakChanged(void *, void *);
extern void D_8038D59C(void *, void *, void *);
extern u8 D_8038D770[];

#undef D_8038D59C
#undef battleCpuLimbBreakChanged
#undef battleCpuThinkCommitAtMain
#define gGameWork gGameWork__cpuFile069AttackThink_476c5f21
#define D_8038D59C D_8038D59C__cpuFile069AttackThink_476c5f21
#define battleCpuLimbBreakChanged battleCpuLimbBreakChanged__cpuFile069AttackThink_476c5f21
#define battleCpuThinkCommitAtMain battleCpuThinkCommitAtMain__cpuFile069AttackThink_476c5f21
#define cpuFile069AttackThink_StructA cpuFile069AttackThink_StructA__cpuFile069AttackThink_476c5f21
#define cpuFile069AttackThink_StructP cpuFile069AttackThink_StructP__cpuFile069AttackThink_476c5f21
extern u8 gGameWork[];


typedef struct cpuFile069AttackThink_StructP {
    u8 pad0[0x30];
    union {
        struct {
            u32 bf0 : 11;
            u32 bf11 : 2;
            u32 bf13 : 19;
        } b;
        struct {
            u16 h30;
            u16 h32;
        } c;
    } u30;
    u8 pad34[4];
    u32 b31 : 1;
    u32 pad38 : 2;
    u32 b28 : 1;
    u32 rest : 28;
    u8 pad3C[0xA6 - 0x3C];
    u8 unkA6;
} cpuFile069AttackThink_StructP;
typedef struct cpuFile069AttackThink_StructA {
    u8 pad0[0xC];
    void *unkC;
    u8 pad10[0x91 - 0x10];
    u8 unk91;
    u8 pad92[0x9A - 0x92];
    s16 unk9A;
    u8 pad9C[0xA8 - 0x9C];
    u8 unkA8;
    u8 padA9[0xB0 - 0xA9];
    void *unkB0;
} cpuFile069AttackThink_StructA;
typedef struct cpuFile069AttackThink_StructG {
    u8 pad0[0xDC];
    void *unkDC;
    u8 padE0[0xB90 - 0xE0];
    f32 unkB90;
    u8 padB94[0x1031 - 0xB94];
    u8 unk1031;
} cpuFile069AttackThink_StructG;

#define gState (*(cpuFile069AttackThink_StructG *)gGameWork)
#define CALL_8038D59C(a, b, c) D_8038D59C(a, b, c, gGameWork)
extern void D_8038D59C();

extern u8 battleCpuThinkCommitAtMain[];
extern s32 battleCpuLimbBreakChanged();

void cpuFile069AttackThink(cpuFile069AttackThink_StructA *arg0, void *arg1) {
    cpuFile069AttackThink_StructP *p;
    cpuFile069AttackThink_StructP *c;
    void *owner;

    p = (cpuFile069AttackThink_StructP *)((arg0->unkC == (owner = gState.unkDC)) ? D_801BC03C : D_801BC3D8);
    c = (cpuFile069AttackThink_StructP *)((owner == arg0->unkC) ? D_801BC3D8 : D_801BC03C);
    if (arg0->unkA8 == 2) {
        CALL_8038D59C(arg0, p, c);
        arg0->unkA8 = 0;
        return;
    }
    if ((p->u30.c.h30 & 7) || gState.unk1031 == 6) {
        arg0->unkA8 = 1;
        return;
    }
    if (gState.unk1031 == 7) {
        arg0->unkB0 = cpuFile069AttackThink;
        gobjSetMidProc((s32)arg0, battleCpuThinkCommitAtMain);
        return;
    }
    if (battleCpuLimbBreakChanged(arg0, p, c, gGameWork) != 0) {
        arg0->unk91 = 0;
        CALL_8038D59C(arg0, p, c);
        return;
    }
    if (c->u30.b.bf11 != 0 && !(arg0->unk9A & 8)) {
        CALL_8038D59C(arg0, p, c);
        return;
    }
    if (c->u30.b.bf11 == 0 && (arg0->unk9A & 8)) {
        arg0->unk9A = 0;
        CALL_8038D59C(arg0, p, c);
        return;
    }
    if (gState.unkB90 > 30.0f && !(arg0->unk9A & 0x100) && !(p->unkA6 & 4)) {
        CALL_8038D59C(arg0, p, c);
        return;
    }
    if (gState.unkB90 < 30.0f && (arg0->unk9A & 0x100)) {
        arg0->unk9A = 0;
        CALL_8038D59C(arg0, p, c);
        return;
    }
    if (p->b31 && !p->b28 && !(arg0->unk9A & 2)) {
        CALL_8038D59C(arg0, p, c);
        return;
    }
    if (p->b31 && p->b28 && !(arg0->unk9A & 4)) {
        CALL_8038D59C(arg0, p, c);
        return;
    }
    if (!p->b31 && (arg0->unk9A & 6)) {
        arg0->unk9A = 0;
        CALL_8038D59C(arg0, p, c);
    }
}
#undef gState
#undef CALL_8038D59C
#undef gGameWork
#undef D_8038D59C
#undef battleCpuLimbBreakChanged
#undef battleCpuThinkCommitAtMain
#undef cpuFile069AttackThink_StructA
#undef cpuFile069AttackThink_StructP
#define D_8038D59C D_8038D59C__cpuFile069AttackThink
#define battleCpuLimbBreakChanged battleCpuLimbBreakChanged__cpuFile069AttackThink
#define battleCpuThinkCommitAtMain battleCpuThinkCommitAtMain__cpuFile069AttackThink
#undef D_8038D59C
#undef D_8038D770
#undef battleCpuLimbBreakChanged
#undef battleCpuThinkCommitAtMain
#undef cpuFile069Move_StructP



void cpuFile069ChooseDefense(u8 *arg0, s16 *arg1) {
    if (arg1[3] >= 0x64 && 13.0 < (f64) *(f32 *) &D_801BC3D8[0x3A8]) {
        arg0[0xA5] = 2;
        return;
    }
    arg0[0xA5] = 0;
}


/* Original readonly objects; named loads retain their original addresses. */
/* hh-owned-pool cpuFile069Move 8038DAC0 8038DAC8 */
