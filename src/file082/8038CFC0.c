#include "common.h"
/* hh-data-storage begin (tools/hh/data_splits.json) */
extern s32 D_80000000;
extern void battleCpuClearPad();
extern void battleCpuMoveCountFrames();
extern void battleCpuThinkAft();
extern void cpuBeastShockwaveMoveInit();
extern void cpuBeastShockwaveAttackThinkInit();
u32 D_8038D970[0xC] = { 0, (u32)&D_80000000, (u32)battleCpuClearPad, (u32)cpuBeastShockwaveMoveInit, (u32)battleCpuMoveCountFrames, 0, (u32)&D_80000000, 0, (u32)cpuBeastShockwaveAttackThinkInit, (u32)battleCpuThinkAft, 0, 0 };
/* hh-data-storage end */


extern void gobjSetMidProc(void *, s32);
extern void battleCpuMoveReset();
extern void cpuBeastShockwaveMove();

void cpuBeastShockwaveMoveInit(s32 arg0, s32 arg1) {
    battleCpuMoveReset();
    gobjSetMidProc(arg0, &cpuBeastShockwaveMove);
}

extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];

typedef struct cpuBeastShockwaveMove_StructU {
    u8 pad0[0x1C];
    s32 unk1C;
} cpuBeastShockwaveMove_StructU;

typedef struct cpuBeastShockwaveMove_StructT {
    u8 pad0[0x5C];
    cpuBeastShockwaveMove_StructU *unk5C;
} cpuBeastShockwaveMove_StructT;

typedef struct cpuBeastShockwaveMove_StructP {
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
    u8 pad34[0x44 - 0x34];
    s16 unk44;
    u8 pad46[0x2FC - 0x46];
    u8 unk2FC;
    u8 pad2FD[0x312 - 0x2FD];
    s16 unk312;
    u8 pad314[0x390 - 0x314];
    u8 unk390;
} cpuBeastShockwaveMove_StructP;

typedef struct cpuBeastShockwaveMove_StructC {
    u8 pad0[0x2];
    s16 unk2;
    u16 unk4;
    s16 unk6;
    s16 unk8;
} cpuBeastShockwaveMove_StructC;

typedef struct cpuBeastShockwaveMove_StructG {
    u8 pad0[0xDC];
    cpuBeastShockwaveMove_StructT *unkDC;
    u8 padE0[0xEC - 0xE0];
    cpuBeastShockwaveMove_StructT *unkEC;
    u8 padF0[0x232 - 0xF0];
    s16 unk232;
    u8 pad234[0x44C - 0x234];
    u8 unk44C[0xB90 - 0x44C];
    f32 unkB90;
    u8 padB94[0x1031 - 0xB94];
    u8 unk1031;
} cpuBeastShockwaveMove_StructG;

typedef struct cpuBeastShockwaveMove_StructB {
    u8 pad0[0xC];
    void *unkC;
    u8 pad10[0x98 - 0x10];
    s16 unk98;
} cpuBeastShockwaveMove_StructB;

typedef struct cpuBeastShockwaveMove_StructA {
    u8 pad0[0xC];
    cpuBeastShockwaveMove_StructB *unkC;
    u8 pad10[0x91 - 0x10];
    u8 unk91;
    u8 unk92;
    u8 pad93[2];
    u8 unk95;
    u8 pad96[2];
    s16 unk98;
    s16 unk9A;
} cpuBeastShockwaveMove_StructA;

extern cpuBeastShockwaveMove_StructG gGameWork;
extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];

extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 battleMotionIndexOf();
extern s32 battleAngleToOpponent(void *, void *, void *);
extern s32 battleCpuFacingOpponent();
extern s32 battleCpuStickBackThenForward();
extern void battleCpuPadHoldTechButtons(void *, void *);

#define gGameWork gGameWork__cpuBeastShockwaveMove
#define cpuBeastShockwaveMove_StructA cpuBeastShockwaveMove_StructA__cpuBeastShockwaveMove
#define cpuBeastShockwaveMove_StructB cpuBeastShockwaveMove_StructB__cpuBeastShockwaveMove
#define cpuBeastShockwaveMove_StructC cpuBeastShockwaveMove_StructC__cpuBeastShockwaveMove
#define cpuBeastShockwaveMove_StructG cpuBeastShockwaveMove_StructG__cpuBeastShockwaveMove
#define cpuBeastShockwaveMove_StructP cpuBeastShockwaveMove_StructP__cpuBeastShockwaveMove
#define cpuBeastShockwaveMove_StructT cpuBeastShockwaveMove_StructT__cpuBeastShockwaveMove
#define cpuBeastShockwaveMove_StructU cpuBeastShockwaveMove_StructU__cpuBeastShockwaveMove

typedef struct cpuBeastShockwaveMove_StructU {
    u8 pad0[0x1C];
    s32 unk1C;
} cpuBeastShockwaveMove_StructU;

typedef struct cpuBeastShockwaveMove_StructT {
    u8 pad0[0x5C];
    cpuBeastShockwaveMove_StructU *unk5C;
} cpuBeastShockwaveMove_StructT;

typedef struct cpuBeastShockwaveMove_StructP {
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
    u8 pad34[0x44 - 0x34];
    s16 unk44;
    u8 pad46[0x2FC - 0x46];
    u8 unk2FC;
    u8 pad2FD[0x312 - 0x2FD];
    s16 unk312;
    u8 pad314[0x390 - 0x314];
    u8 unk390;
} cpuBeastShockwaveMove_StructP;

typedef struct cpuBeastShockwaveMove_StructC {
    u8 pad0[0x2];
    s16 unk2;
    u16 unk4;
    s16 unk6;
    s16 unk8;
} cpuBeastShockwaveMove_StructC;

typedef struct cpuBeastShockwaveMove_StructG {
    u8 pad0[0xDC];
    cpuBeastShockwaveMove_StructT *unkDC;
    u8 padE0[0xEC - 0xE0];
    cpuBeastShockwaveMove_StructT *unkEC;
    u8 padF0[0x232 - 0xF0];
    s16 unk232;
    u8 pad234[0x44C - 0x234];
    u8 unk44C[0xB90 - 0x44C];
    f32 unkB90;
    u8 padB94[0x1031 - 0xB94];
    u8 unk1031;
} cpuBeastShockwaveMove_StructG;

typedef struct cpuBeastShockwaveMove_StructB {
    u8 pad0[0xC];
    void *unkC;
    u8 pad10[0x98 - 0x10];
    s16 unk98;
} cpuBeastShockwaveMove_StructB;

typedef struct cpuBeastShockwaveMove_StructA {
    u8 pad0[0xC];
    cpuBeastShockwaveMove_StructB *unkC;
    u8 pad10[0x91 - 0x10];
    u8 unk91;
    u8 unk92;
    u8 pad93[2];
    u8 unk95;
    u8 pad96[2];
    s16 unk98;
    s16 unk9A;
} cpuBeastShockwaveMove_StructA;

extern cpuBeastShockwaveMove_StructG gGameWork;

#undef gGameWork
#undef cpuBeastShockwaveMove_StructA
#undef cpuBeastShockwaveMove_StructB
#undef cpuBeastShockwaveMove_StructC
#undef cpuBeastShockwaveMove_StructG
#undef cpuBeastShockwaveMove_StructP
#undef cpuBeastShockwaveMove_StructT
#undef cpuBeastShockwaveMove_StructU
#define gGameWork gGameWork__cpuBeastShockwaveMove_272d2532
#define cpuBeastShockwaveMove_StructA cpuBeastShockwaveMove_StructA__cpuBeastShockwaveMove_272d2532
#define cpuBeastShockwaveMove_StructB cpuBeastShockwaveMove_StructB__cpuBeastShockwaveMove_272d2532
#define cpuBeastShockwaveMove_StructC cpuBeastShockwaveMove_StructC__cpuBeastShockwaveMove_272d2532
#define cpuBeastShockwaveMove_StructG cpuBeastShockwaveMove_StructG__cpuBeastShockwaveMove_272d2532
#define cpuBeastShockwaveMove_StructP cpuBeastShockwaveMove_StructP__cpuBeastShockwaveMove_272d2532
#define cpuBeastShockwaveMove_StructT cpuBeastShockwaveMove_StructT__cpuBeastShockwaveMove_272d2532
#define cpuBeastShockwaveMove_StructU cpuBeastShockwaveMove_StructU__cpuBeastShockwaveMove_272d2532
extern u8 gGameWork[];


typedef struct cpuBeastShockwaveMove_StructU { u8 pad0[0x1C]; s32 unk1C; } cpuBeastShockwaveMove_StructU;
typedef struct cpuBeastShockwaveMove_StructT { u8 pad0[0x5C]; cpuBeastShockwaveMove_StructU *unk5C; } cpuBeastShockwaveMove_StructT;
typedef struct cpuBeastShockwaveMove_StructP {
    u8 pad0[6]; s16 unk6; u8 pad8[0x28];
    union {
        struct { u32 bf0:3; u32 bf3:4; u32 bf7:2; u32 bf9:2; u32 bf11:2; u16 bf13:3; u32 bf16:6; u32 bf22:2; u32 bf24:3; u32 bf27:2; u32 bf29:3; } b;
        struct { u16 h30; u8 unk32; u8 unk33; } c;
    } u30;
    u8 pad34[0x10]; s16 unk44; u8 pad46[0x2FC-0x46]; u8 unk2FC; u8 pad2FD[0x312-0x2FD]; s16 unk312; u8 pad314[0x390-0x314]; u8 unk390;
} cpuBeastShockwaveMove_StructP;
typedef struct cpuBeastShockwaveMove_StructC { u8 pad0[2]; s16 unk2; u16 unk4; s16 unk6; s16 unk8; } cpuBeastShockwaveMove_StructC;
typedef struct cpuBeastShockwaveMove_StructG { u8 pad0[0xDC]; cpuBeastShockwaveMove_StructT *unkDC; u8 padE0[0xC]; cpuBeastShockwaveMove_StructT *unkEC; u8 padF0[0x232-0xF0]; s16 unk232; u8 pad234[0x44C-0x234]; u8 unk44C[0xB90-0x44C]; f32 unkB90; u8 padB94[0x1031-0xB94]; u8 unk1031; } cpuBeastShockwaveMove_StructG;
typedef struct cpuBeastShockwaveMove_StructB { u8 pad0[0xC]; void *unkC; u8 pad10[0x88]; s16 unk98; } cpuBeastShockwaveMove_StructB;
typedef struct cpuBeastShockwaveMove_StructA { u8 pad0[0xC]; cpuBeastShockwaveMove_StructB *unkC; u8 pad10[0x81]; u8 unk91; u8 unk92; u8 pad93[2]; u8 unk95; u8 pad96[2]; s16 unk98; s16 unk9A; } cpuBeastShockwaveMove_StructA;

#define G (*(cpuBeastShockwaveMove_StructG *)gGameWork)

void cpuBeastShockwaveMove(cpuBeastShockwaveMove_StructA *arg0, s32 arg1) {
    s16 sp2E;
    s16 sp2C;
    cpuBeastShockwaveMove_StructC *sp28;
    s32 var_a0;
    cpuBeastShockwaveMove_StructP *a;
    cpuBeastShockwaveMove_StructP *b;
    u8 sp1B;
    cpuBeastShockwaveMove_StructT *active;
    f64 d;

    sp2C = (s16)(0x2800 - G.unk232) & 0x1FFF;
    active = G.unkDC;
    sp28 = (cpuBeastShockwaveMove_StructC *)((active == arg0->unkC->unkC) ? D_801BBC8C : D_801BBCAC);
    a = (cpuBeastShockwaveMove_StructP *)((active == arg0->unkC->unkC) ? D_801BC03C : D_801BC3D8);
    b = (cpuBeastShockwaveMove_StructP *)((active == arg0->unkC->unkC) ? D_801BC3D8 : D_801BC03C);
    if ((s32)&G + 0x44C == (s32)b) {
        var_a0 = active->unk5C->unk1C;
    } else {
        var_a0 = G.unkEC->unk5C->unk1C;
    }
    sp1B = battleMotionIndexOf(var_a0, a, &G);
    if (arg0->unk91 == 1 && G.unk1031 == 7) {
        arg0->unk91 = 2;
    }
    if (a->u30.b.bf9 != 0 && a->u30.b.bf3 != 1) {
        if (G.unk1031 >= 7 && G.unk1031 != 15) {
            arg0->unk92 = arg0->unk95 = 0;
        }
        if (a->u30.b.bf13 == 0 && G.unk1031 == 5) {
            d = G.unkB90;
            if ((d < 20.0 || arg0->unk95 == 1) && a->u30.b.bf27 == 0) {
                if (arg0->unk95 == 0) {
                    arg0->unk95 = 1;
                    arg0->unk92 = 1;
                    return;
                }
                if (d > 30.0) {
                    arg0->unk95 = 0;
                    arg0->unk92 = 0;
                    return;
                }
                if ((b->u30.b.bf11 != 0 && b->unk312 >= 11) || b->u30.b.bf3 == 2) {
                    if (a->unk6 >= 100) {
                        sp28->unk4 = 0x8000;
                    }
                } else {
                    if (a->unk6 >= 100 && arg0->unk98 < b->unk2FC) {
                        a->unk44 = 50;
                        a->unk390 = 1;
                        arg0->unk95 = 0;
                        arg0->unk92 = 0;
                        arg0->unk98++;
                        return;
                    }
                    if (arg0->unk91 == 2) {
                        arg0->unk92 = 3;
                    }
                    if (arg0->unk92 == 1) {
                        if (a->unk6 >= 0x47) {
                            battleCpuPadHoldTechButtons(sp28, a);
                            arg0->unk91 = 1;
                            arg0->unk92 = 2;
                        } else {
                            battleCpuStickBackThenForward(arg0, sp28, 4);
                        }
                    } else if (arg0->unk92 == 2) {
                        if (a->u30.b.bf22 == 2) {
                            arg0->unk92 = 3;
                        }
                        if (a->u30.b.bf22 == 0) {
                            arg0->unk92 = 1;
                        }
                    } else if (arg0->unk92 == 3) {
                        if (a->unk6 >= 100) {
                            if (battleCpuFacingOpponent(arg0, a, &G) != 0) {
                                a->u30.b.bf22 = 0;
                                sp28->unk4 = 0x8000;
                                arg0->unk91 = 0;
                                return;
                            }
                        }
                        battleCpuStickBackThenForward(arg0, sp28, 4);
                    }
                }
            } else {
                if (arg0->unk91 == 1) {
                    arg0->unk91 = 2;
                }
                if (a->u30.b.bf22 == 2) {
                    a->u30.b.bf22 = 0;
                }
                sp2E = (s16)(battleAngleToOpponent(arg0, a, &G) + sp2C) & 0x1FFF;
                if (G.unkB90 < 45.0f && G.unkB90 > 25.0f && a->unk6 >= 100) {
                    if (battleCpuFacingOpponent(arg0, a, &G) != 0 && arg0->unkC->unk98 != 0 && b->u30.b.bf11 == 0) {
                        sp28->unk4 = 0x8000;
                        arg0->unkC->unk98--;
                        return;
                    }
                }
                if (G.unkB90 > 60.0f) {
                    arg0->unk9A = 30;
                }
                var_a0 = arg0->unk9A > 0;
                arg0->unk9A--;
                if (var_a0) {
                    sp28->unk2 = 0x2000;
                    sp28->unk6 = -mathCosTbl13(sp2E) * 40.0f;
                    sp28->unk8 = mathSinTbl13(sp2E) * 40.0f;
                    return;
                }
                if (sp1B >= 21 || G.unkB90 > 20.0f) {
                    sp28->unk6 = -mathCosTbl13(sp2E) * 80.0f;
                    sp28->unk8 = mathSinTbl13(sp2E) * 80.0f;
                    return;
                }
                sp28->unk6 = -mathCosTbl13(sp2E) * 40.0f;
                sp28->unk8 = mathSinTbl13(sp2E) * 40.0f;
            }
        }
    }
}
#undef G
#undef gGameWork
#undef cpuBeastShockwaveMove_StructA
#undef cpuBeastShockwaveMove_StructB
#undef cpuBeastShockwaveMove_StructC
#undef cpuBeastShockwaveMove_StructG
#undef cpuBeastShockwaveMove_StructP
#undef cpuBeastShockwaveMove_StructT
#undef cpuBeastShockwaveMove_StructU
#define gGameWork gGameWork__cpuBeastShockwaveMove
#define cpuBeastShockwaveMove_StructA cpuBeastShockwaveMove_StructA__cpuBeastShockwaveMove
#define cpuBeastShockwaveMove_StructB cpuBeastShockwaveMove_StructB__cpuBeastShockwaveMove
#define cpuBeastShockwaveMove_StructC cpuBeastShockwaveMove_StructC__cpuBeastShockwaveMove
#define cpuBeastShockwaveMove_StructG cpuBeastShockwaveMove_StructG__cpuBeastShockwaveMove
#define cpuBeastShockwaveMove_StructP cpuBeastShockwaveMove_StructP__cpuBeastShockwaveMove
#define cpuBeastShockwaveMove_StructT cpuBeastShockwaveMove_StructT__cpuBeastShockwaveMove
#define cpuBeastShockwaveMove_StructU cpuBeastShockwaveMove_StructU__cpuBeastShockwaveMove
#undef gGameWork
#undef cpuBeastShockwaveMove_StructA
#undef cpuBeastShockwaveMove_StructB
#undef cpuBeastShockwaveMove_StructC
#undef cpuBeastShockwaveMove_StructG
#undef cpuBeastShockwaveMove_StructP
#undef cpuBeastShockwaveMove_StructT
#undef cpuBeastShockwaveMove_StructU


struct cpuBeastShockwaveChooseAttack_StructA {
    u8 pad0[0x98];
    s16 unk98;
    s16 unk9A;
    u8 pad1[0x5];
    u8 unkA1;
    u8 unkA2;
};

struct cpuBeastShockwaveChooseAttack_StructB {
    u8 pad0[0x2D8];
    u8 unk2D8;
    u8 unk2D9;
};

struct cpuBeastShockwaveChooseAttack_StructC {
    u8 pad0[0x30];
    s32 unk30;
};

void battleCpuPickCommand8Tech(void *);
void battleCpuPickTechnique(void *, void *, s32);
s32 battleRand(s32);

void cpuBeastShockwaveChooseAttack(void *arg0, void *arg1, void *arg2) {
    struct cpuBeastShockwaveChooseAttack_StructA *a0;
    struct cpuBeastShockwaveChooseAttack_StructB *a1;
    struct cpuBeastShockwaveChooseAttack_StructC *a2;

    a0 = arg0;
    a1 = arg1;
    a2 = arg2;
    if ((*(f32 *) &D_801BC3D8[0x3A8] > 25.0f) && (a0->unk98 != 0)) {
        a1->unk2D8 = 0x13;
        a1->unk2D9 = 3;
    } else if (((u32) (a2->unk30 << 0xB) >> 0x1E) != 0) {
        battleCpuPickCommand8Tech(arg1);
        a0->unk9A = 8;
    } else if (battleRand(2) == 0) {
        a1->unk2D8 = 0;
        battleCpuPickTechnique(arg0, arg1, 1);
    } else {
        a1->unk2D8 = 1;
        battleCpuPickTechnique(arg0, arg1, battleRand(2) & 0xFF);
    }
    a0->unkA1 = a1->unk2D8;
    a0->unkA2 = a1->unk2D9;
}


struct cpuBeastShockwaveAttackThinkInit_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x88];
    s16 unk98;
};

extern s32 D_801BBCCC;
#define cpuBeastShockwaveAttackThink cpuBeastShockwaveAttackThink__decl295
extern u8 cpuBeastShockwaveAttackThink[];

void cpuBeastShockwaveAttackThinkInit(struct cpuBeastShockwaveAttackThinkInit_Struct *arg0, void *arg1) {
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
    cpuBeastShockwaveChooseAttack(arg0, var_a1, var_a2);
    arg0->unk98 = 5;
    gobjSetMidProc(arg0, cpuBeastShockwaveAttackThink);
}
#undef cpuBeastShockwaveAttackThink

#define D_8038D76C D_8038D76C__cpuBeastShockwaveAttackThink
#define battleCpuLimbBreakChanged battleCpuLimbBreakChanged__cpuBeastShockwaveAttackThink
#define battleCpuThinkCommitAtMain battleCpuThinkCommitAtMain__cpuBeastShockwaveAttackThink

struct cpuBeastShockwaveAttackThink_StructObj {
    u8 pad0[0x0C];
    void *unkC;
    u8 pad10[0x91 - 0x10];
    u8 unk91;
    u8 pad92[0x98 - 0x92];
    s16 unk98;
    s16 unk9A;
    u8 pad9C[0xA8 - 0x9C];
    u8 unkA8;
    u8 padA9[0xB0 - 0xA9];
    void *unkB0;
};

struct cpuBeastShockwaveAttackThink_StructA {
    u8 pad0[0x30];
    u16 unk30;
};

struct cpuBeastShockwaveAttackThink_StructB {
    u8 pad0[0x30];
    s32 unk30;
};
extern s32 battleCpuLimbBreakChanged(void *, void *);
extern u8 battleCpuThinkCommitAtMain[];
extern u8 D_8038D76C[];

#undef battleCpuLimbBreakChanged
#undef battleCpuThinkCommitAtMain
#define gGameWork gGameWork__cpuBeastShockwaveAttackThink_ef49f038
#define battleCpuLimbBreakChanged battleCpuLimbBreakChanged__cpuBeastShockwaveAttackThink_ef49f038
#define battleCpuThinkCommitAtMain battleCpuThinkCommitAtMain__cpuBeastShockwaveAttackThink_ef49f038
#define cpuBeastShockwaveChooseAttack cpuBeastShockwaveChooseAttack__cpuBeastShockwaveAttackThink_ef49f038
#define cpuBeastShockwaveAttackThink_StructA cpuBeastShockwaveAttackThink_StructA__cpuBeastShockwaveAttackThink_ef49f038
#define cpuBeastShockwaveAttackThink_StructB cpuBeastShockwaveAttackThink_StructB__cpuBeastShockwaveAttackThink_ef49f038
#define cpuBeastShockwaveAttackThink_StructObj cpuBeastShockwaveAttackThink_StructObj__cpuBeastShockwaveAttackThink_ef49f038
extern u8 gGameWork[];
void cpuBeastShockwaveChooseAttack(void *arg0, void *arg1, void *arg2);


struct cpuBeastShockwaveAttackThink_StructObj {
    u8 pad0[0x0C];
    void *unkC;
    u8 pad10[0x91 - 0x10];
    u8 unk91;
    u8 pad92[0x98 - 0x92];
    s16 unk98;
    s16 unk9A;
    u8 pad9C[0xA8 - 0x9C];
    u8 unkA8;
    u8 padA9[0xB0 - 0xA9];
    void *unkB0;
};

struct cpuBeastShockwaveAttackThink_StructA {
    u8 pad0[0x30];
    u16 unk30;
};

struct cpuBeastShockwaveAttackThink_StructB {
    u8 pad0[0x30];
    s32 unk30;
};

struct cpuBeastShockwaveAttackThink_StructG {
    u8 pad0[0xDC];
    void *unkDC;
    u8 padE0[0xB90 - 0xE0];
    f32 unkB90;
    u8 padB94[0x1031 - 0xB94];
    u8 unk1031;
};

#define G (*(struct cpuBeastShockwaveAttackThink_StructG *)gGameWork)
extern s32 battleCpuLimbBreakChanged();
extern void battleCpuThinkCommitAtMain();

void cpuBeastShockwaveAttackThink(struct cpuBeastShockwaveAttackThink_StructObj *arg0, void *arg1) {
    struct cpuBeastShockwaveAttackThink_StructA *var_a1;
    struct cpuBeastShockwaveAttackThink_StructB *var_a2;
    s16 temp_v0;
    s16 temp_v0_2;
    u32 temp_v0_3;
    void *owner;

    var_a1 = (struct cpuBeastShockwaveAttackThink_StructA *) ((arg0->unkC == (owner = G.unkDC)) ? D_801BC03C : D_801BC3D8);
    var_a2 = (struct cpuBeastShockwaveAttackThink_StructB *) ((owner == arg0->unkC) ? D_801BC3D8 : D_801BC03C);
    if (arg0->unkA8 == 2) {
        cpuBeastShockwaveChooseAttack(arg0, var_a1, var_a2);
        arg0->unkA8 = 0;
        return;
    }
    if ((var_a1->unk30 & 7) || (G.unk1031 == 6)) {
        arg0->unkA8 = 1;
        return;
    }
    if (G.unk1031 == 7) {
        arg0->unkB0 = cpuBeastShockwaveAttackThink;
        gobjSetMidProc((s32) arg0, battleCpuThinkCommitAtMain);
        return;
    }
    if (battleCpuLimbBreakChanged(arg0, var_a1, var_a2) != 0) {
        arg0->unk91 = 0;
        cpuBeastShockwaveChooseAttack(arg0, var_a1, var_a2);
        return;
    }
    if (G.unkB90 > 25.0f) {
        temp_v0 = arg0->unk9A;
        if ((temp_v0 == 0) && (arg0->unk98 != 0)) {
            arg0->unk9A = (s16) (temp_v0 | 0x100);
            cpuBeastShockwaveChooseAttack(arg0, var_a1, var_a2);
            return;
        }
    }
    if (G.unkB90 <= 20.0f) {
        temp_v0_2 = arg0->unk9A;
        if (temp_v0_2 & 0x100) {
            arg0->unk9A = (s16) (temp_v0_2 ^ 0x100);
            cpuBeastShockwaveChooseAttack(arg0, var_a1, var_a2);
            return;
        }
    }
    temp_v0_3 = (u32) (var_a2->unk30 << 0xB) >> 0x1E;
    if ((temp_v0_3 != 0) && !(arg0->unk9A & 8)) {
        cpuBeastShockwaveChooseAttack(arg0, var_a1, var_a2);
        return;
    }
    if ((temp_v0_3 == 0) && (arg0->unk9A & 8)) {
        arg0->unk9A = (s16) (arg0->unk9A ^ 8);
        cpuBeastShockwaveChooseAttack(arg0, var_a1, var_a2);
    }
}
#undef G
#undef gGameWork
#undef battleCpuLimbBreakChanged
#undef battleCpuThinkCommitAtMain
#undef cpuBeastShockwaveChooseAttack
#undef cpuBeastShockwaveAttackThink_StructA
#undef cpuBeastShockwaveAttackThink_StructB
#undef cpuBeastShockwaveAttackThink_StructObj
#define battleCpuLimbBreakChanged battleCpuLimbBreakChanged__cpuBeastShockwaveAttackThink
#define battleCpuThinkCommitAtMain battleCpuThinkCommitAtMain__cpuBeastShockwaveAttackThink
#undef D_8038D76C
#undef battleCpuLimbBreakChanged
#undef battleCpuThinkCommitAtMain

extern void battleCpuPickEvadeDir(void *, void *);

void cpuBeastShockwaveChooseDefense(s32 arg0, struct battleCpuPickEvadeDir_Struct *arg1) {
    battleCpuPickEvadeDir(arg0, arg1);
}


/* Readonly diagnostics, formerly D_8038D9A0.s. */
const u8 D_8038D9A0[0x64] =
    "\243\303\243\320\243\325(\273\315\300\273\275\303(\276\327\267\342\307\310):\304\276\271\324\267\277)\244\316\260\334\306\260\244\313\244\317\244\244\244\352\244\336\244\271 by kohira\n\000\000"
    "\243\303\243\320\243\325(\273\315\300\273\275\303(\276\327\267\342\307\310))\244\316\271\266\267\342\273\327\271\315\263\253\273\317\n\000\000";
