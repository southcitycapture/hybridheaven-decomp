#include "common.h"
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
