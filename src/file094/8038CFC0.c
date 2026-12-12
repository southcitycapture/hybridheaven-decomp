#include "common.h"
/* hh-data-storage begin (tools/hh/data_splits.json) */
extern s32 D_80000000;
extern void battleCpuClearPad();
extern void battleCpuMoveCountFrames();
extern void battleCpuThinkAft();
extern void cpuBrosMoveInit();
extern void cpuBrosAttackThinkInit();
u32 D_8038E090[0xC] = { 0, (u32)&D_80000000, (u32)battleCpuClearPad, (u32)cpuBrosMoveInit, (u32)battleCpuMoveCountFrames, 0, (u32)&D_80000000, 0, (u32)cpuBrosAttackThinkInit, (u32)battleCpuThinkAft, 0, 0 };
/* hh-data-storage end */


extern void gobjSetMidProc(void *, s32);
extern void battleCpuMoveReset(u8 *);
extern void cpuBrosMove();

void cpuBrosMoveInit(s32 arg0, s32 arg1) {
    battleCpuMoveReset(arg0);
    gobjSetMidProc(arg0, &cpuBrosMove);
}

#define D_801BBC8C D_801BBC8C__cpuBrosMove
#define D_801BBCAC D_801BBCAC__cpuBrosMove
#define D_801BC03C D_801BC03C__cpuBrosMove
#define D_801BC3D8 D_801BC3D8__cpuBrosMove
#define mathSinTbl13 mathSinTbl13__cpuBrosMove
#define mathCosTbl13 mathCosTbl13__cpuBrosMove
#define colLineTest colLineTest__cpuBrosMove
#define battleAngleToOpponent battleAngleToOpponent__cpuBrosMove
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuBrosMove
#define battleCpuStickSideways battleCpuStickSideways__cpuBrosMove
#define battleCpuMashRInGrab battleCpuMashRInGrab__cpuBrosMove
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuBrosMove
#define battleRand battleRand__cpuBrosMove


struct cpuBrosMove_Obj {
    u8 pad0[4];
    s16 unk4;
    s16 unk6;
    s16 unk8;
    u8 pad1[0x26];
    u32 p0 : 3;
    u32 f3 : 4;
    u32 p1 : 2;
    u32 f9 : 2;
    u32 f11 : 2;
    u32 p2 : 19;
    u8 unk34[4];
    u32 unk38;
};
struct cpuBrosMove_Vec {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
};
struct cpuBrosMove_Mid {
    u8 pad0[0xA0];
    u8 unkA0;
};
struct cpuBrosMove_Arg {
    u8 pad0[0xC];
    struct cpuBrosMove_Mid *unkC;
    u8 pad1[0x80];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 pad2[2];
    u8 unk95;
};
struct cpuBrosMove_G {
    u8 pad0[0x30];
    u16 unk30;
    u8 pad1[0xAA];
    s32 unkDC;
    struct cpuBrosMove_Vec **unkE0;
    u8 pad2[0x0C];
    struct cpuBrosMove_Vec **unkF0;
    u8 pad3[0x13E];
    s16 unk232;
    u8 pad4[0x960];
    f32 unkB94;
    u8 pad5[0x499];
    u8 unk1031;
};
extern struct cpuBrosMove_StructG gGameWork__cpuBrosMove;
#define GLOB (*(struct cpuBrosMove_G *)gGameWork__cpuBrosMove)
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern s32 battleRand();
extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 colLineTest(f32, f32, f32, f32, f32, f32);
extern s32 battleAngleToOpponent();
extern s32 battleCpuFacingOpponent();
extern s32 battleCpuStickSideways();
extern s32 battleCpuMashRInGrab();
extern s32 battleCpuPadHoldTechButtons();
#define CALL_8022B640(a, b) battleRand(a, b)


#define RAW(p) (*(u32 *)((u8 *)(p) + 0x30))
#define VP(n) ((struct cpuBrosMove_Vec **)sp44)[11]->n

#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef GLOB
#undef mathSinTbl13
#undef colLineTest
#undef battleRand
#define D_801BBC8C D_801BBC8C__cpuBrosMove_bfc49c0b
#define D_801BBCAC D_801BBCAC__cpuBrosMove_bfc49c0b
#define D_801BC03C D_801BC03C__cpuBrosMove_bfc49c0b
#define D_801BC3D8 D_801BC3D8__cpuBrosMove_bfc49c0b
#define mathSinTbl13 mathSinTbl13__cpuBrosMove_bfc49c0b
#define colLineTest colLineTest__cpuBrosMove_bfc49c0b
#define battleRand battleRand__cpuBrosMove_bfc49c0b


struct cpuBrosMove_StructObj {
    u8 pad0[4]; s16 unk4, unk6, unk8; u8 pad1[0x26];
    u32 p0:3, f3:4, p1:2, f9:2, f11:2;      /* 0x30: the fighter's flag word, by the width of each access */
    u16 request:3;
    u8 f32_2:6, f32_0:2;
    u8 pad33;
    u8 unk34[4]; u32 unk38;
    u8 pad3C[0x29C];
    u8 unk2D8;
    u8 unk2D9;
    u8 pad2DA[0x38];
    s16 unk312;
};
struct cpuBrosMove_StructVec { u8 pad[4]; f32 unk4, unk8, unkC; };
struct cpuBrosMove_StructMid { u8 pad[0xC]; s32 unkC; u8 pad10[0x90]; u8 unkA0; };
struct cpuBrosMove_StructArg {
    u8 pad0[12]; struct cpuBrosMove_StructMid *unkC; u8 pad1[0x80];
    u8 unk90, unk91, unk92, pad2[2], unk95;
};
struct cpuBrosMove_StructG {
    u8 pad0[0x30]; u16 unk30; u8 pad1[0xaa]; s32 unkDC;
    struct cpuBrosMove_StructVec **unkE0; u8 pad2[12];
    struct cpuBrosMove_StructVec **unkF0; u8 pad3[0x13e]; s16 unk232;
    u8 pad4[0x960]; f32 unkB94; u8 pad5[0x499]; u8 unk1031;
};
extern struct cpuBrosMove_StructG gGameWork__cpuBrosMove;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];
#define GLOB gGameWork__cpuBrosMove
extern s32 battleRand(), battleAngleToOpponent(), battleCpuFacingOpponent(), battleCpuStickSideways(), battleCpuMashRInGrab(), battleCpuPadHoldTechButtons();
extern f32 mathSinTbl13(s16), mathCosTbl13(s16);
extern s32 colLineTest(f32,f32,f32,f32,f32,f32);
#define V (arg0->unkC->unkC)
#define k (2048.0f * sp58)
void cpuBrosMove(struct cpuBrosMove_StructArg *arg0, s32 arg1) {
    s16 sp5E; f32 sp58; s16 sp56;
    struct cpuBrosMove_StructObj *sp50, *a1, *t1;
    enum State { Idle, Approach, Follow, Wait, Finish };
    void *sp44; long v; struct cpuBrosMove_StructVec *p; f32 sp38, sp34;
    sp56 = (s16)(0x2800 - GLOB.unk232) & 0x1FFF;
    sp50 = (GLOB.unkDC == V) ? (void *)D_801BBC8C : (void *)D_801BBCAC;
    if (GLOB.unkDC == V) a1 = (void *)D_801BC03C; else a1 = (void *)D_801BC3D8;
    if (GLOB.unkDC != V) t1 = (void *)D_801BC03C; else t1 = (void *)D_801BC3D8;
    if (GLOB.unkDC == V) sp44 = GLOB.unkE0; else sp44 = GLOB.unkF0;
    if (arg0->unk91 == 1 && GLOB.unk1031 == 7) arg0->unk91 = 2;
    if (a1->f9 != 0 && a1->f3 != 1) {
        if (GLOB.unk1031 >= 7 && GLOB.unk1031 != 0xF) arg0->unk92 = arg0->unk95 = 0;
        if (GLOB.unk1031 == 5 && a1->request == 0 && (v = battleCpuMashRInGrab(arg0, a1, sp50, 0xA)) == 0) {
            if ((f64)GLOB.unkB94 < 20.0 && ((t1->f11 != 0 && (t1->unk312 >= 0xB || t1->f3 == 1)) || t1->f3 == 2)) {
                if (a1->unk6 >= 0x64) *(u16 *)&sp50->unk4 = 0x8000;
            } else {
                if (arg0->unk92 == Idle) {
                    if (arg0->unk91 == 1) arg0->unk91 = 2;
                    if (a1->f32_0 == 2U) a1->f32_0 = 0;
                    if ((a1->unk38 >> 31) != 0) { arg0->unk90 = 0; arg0->unk92 = 3; return; }
                    if (a1->unk6 >= 0x46 && (f64)GLOB.unkB94 < 12.0) {
                        sp5E = (s16)(battleAngleToOpponent(arg0, a1) + sp56) & 0x1FFF;
                        sp50->unk6 = -mathCosTbl13(sp5E) * 80.0f;
                        sp50->unk8 = mathSinTbl13(sp5E) * 80.0f;
                        arg0->unk90 = 0; arg0->unk92 = Approach; return;
                    }
                    if (GLOB.unkB94 > 60.0f) {
                        sp5E = (s16)(battleAngleToOpponent(arg0, a1) + sp56) & 0x1FFF;
                        sp50->unk6 = -mathCosTbl13(sp5E) * 80.0f;
                        sp50->unk8 = mathSinTbl13(sp5E) * 80.0f; return;
                    }
                    if (((f64)GLOB.unkB94 > 14.0 && (GLOB.unk30 % 10) < 3) || t1->f11 != 0 || t1->f3 != 0) sp58 = 0.0f; else sp58 = 1.0f;
                    if (t1->f11 == 0 && (f64)GLOB.unkB94 > 25.0 && a1->unk6 >= 0x64) {
                        if (battleCpuFacingOpponent(arg0, a1) != 0 && t1->f3 == 0) {
                            a1->f32_0 = 0; *(u16 *)&sp50->unk4 = 0x8000; return;
                        }
                    }
                    if (GLOB.unk30 & 0x80) {
                        sp38 = mathCosTbl13((s16)((s16)((f32)battleAngleToOpponent(arg0, a1) + k) & 0x1FFF));
                        sp34 = mathSinTbl13((s16)((s16)((f32)battleAngleToOpponent(arg0) + k) & 0x1FFF));
                        p = ((struct cpuBrosMove_StructVec **)sp44)[11];
                        if (colLineTest(p->unk4,p->unk8,p->unkC,sp38 * 20.0f + p->unk4,p->unk8,sp34 * 20.0f + p->unkC) == 0)
                            sp5E = (s16)((f32)battleAngleToOpponent(arg0) + k + (f32)sp56) & 0x1FFF;
                    } else {
                        sp38 = mathCosTbl13((s16)((s16)((f32)battleAngleToOpponent(arg0, a1) - k) & 0x1FFF));
                        sp34 = mathSinTbl13((s16)((s16)((f32)battleAngleToOpponent(arg0) - k) & 0x1FFF));
                        p = ((struct cpuBrosMove_StructVec **)sp44)[11];
                        if (colLineTest(p->unk4,p->unk8,p->unkC,sp38 * 20.0f + p->unk4,p->unk8,sp34 * 20.0f + p->unkC) == 0)
                            sp5E = (s16)((f32)battleAngleToOpponent(arg0) + (-2048.0f * sp58) + (f32)sp56) & 0x1FFF;
                    }
                    sp50->unk6 = -mathCosTbl13(sp5E) * 80.0f;
                    sp50->unk8 = mathSinTbl13(sp5E) * 80.0f; return;
                }
                v = arg0->unk92;
                if (arg0->unk92 == Approach) {
                    if ((f64)GLOB.unkB94 > 15.0) {
                        if (battleCpuFacingOpponent(arg0, a1) == 0) { arg0->unk92 = 0; return; }
                    }
                    if ((a1->unk38 >> 31) != 0) { arg0->unk90 = 0; arg0->unk92 = 3; return; }
                    if (arg0->unk91 != 2) {
                        battleCpuPadHoldTechButtons(sp50, a1); arg0->unk91 = 1; arg0->unk92 = 2; return;
                    }
                    arg0->unk92 = 4; return;
                } else if (v == Follow) {
                    if ((a1->unk38 >> 31) != 0) { arg0->unk90 = 0; arg0->unk92 = 3; return; }
                    if ((f64)GLOB.unkB94 > 15.0) { arg0->unk92 = 0; return; }
                    if (a1->f32_0 == 2U) {
                        sp5E = (s16)(battleAngleToOpponent(arg0, a1) + sp56) & 0x1FFF;
                        sp50->unk6 = -mathCosTbl13(sp5E) * 40.0f;
                        sp50->unk8 = mathSinTbl13(sp5E) * 40.0f; arg0->unk92 = 4; return;
                    }
                    if (a1->f32_0 == 0) arg0->unk92 = Approach;
                } else if (v == Wait) {
                    if ((a1->unk38 >> 31) != 0) {
                        if (arg0->unk90++ >= 0x1F) { arg0->unk92 = 4; arg0->unk90 = 0; return; }
                    }
                    if ((f64)GLOB.unkB94 > 15.0 || (a1->unk38 >> 31) == 0) arg0->unk92 = 0;
                } else if (v == Finish) {
                    if (a1->unk6 >= 0x64) {
                        if (battleCpuFacingOpponent(arg0, a1) != 0) {
                            a1->f32_0 = 0; *(u16 *)&sp50->unk4 = 0x8000;
                            if (a1->unk6 == a1->unk4 && (a1->unk38 >> 31) == 0) {
                                a1->unk2D8 = 0xA; a1->unk2D9 = battleRand(2, a1);
                            } else if (a1->unk2D8 == 0xB) arg0->unkC->unkA0 = arg0->unkC->unkA0 - 1;
                            arg0->unk91 = 0; arg0->unk92 = 0; return;
                        }
                    }
                    if ((f64)GLOB.unkB94 > 15.0) { arg0->unk92 = 0; return; }
                    battleCpuStickSideways(arg0,sp50,7);
                }
            }
        }
    }
}
#undef GLOB
#undef V
#undef k
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef mathSinTbl13
#undef colLineTest
#undef battleRand
#define D_801BBC8C D_801BBC8C__cpuBrosMove
#define D_801BBCAC D_801BBCAC__cpuBrosMove
#define D_801BC03C D_801BC03C__cpuBrosMove
#define D_801BC3D8 D_801BC3D8__cpuBrosMove
#define GLOB (*(struct cpuBrosMove_G *)gGameWork__cpuBrosMove)
#define mathSinTbl13 mathSinTbl13__cpuBrosMove
#define colLineTest colLineTest__cpuBrosMove
#define battleRand battleRand__cpuBrosMove
#undef GLOB
#undef k
#undef V
#undef RAW
#undef VP
#undef CALL_8022B640
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef mathSinTbl13
#undef mathCosTbl13
#undef colLineTest
#undef battleAngleToOpponent
#undef battleCpuFacingOpponent
#undef battleCpuStickSideways
#undef battleCpuMashRInGrab
#undef battleCpuPadHoldTechButtons
#undef battleRand

extern u8 D_801BC3D8[];

struct cpuBrosChooseAttack_A {
    u8 pad0[0x92];
    u8 unk92;
    u8 unk93;
    u8 pad1[4];
    s16 unk98;
    s16 unk9A;
    u8 pad2[4];
    u8 unkA0;
    u8 unkA1;
    u8 unkA2;
};
struct cpuBrosChooseAttack_B {
    s16 unk0;
    s16 unk2;
    u8 pad4[0x34];
    u32 unk38;
    u8 pad3C[0x62];
    u16 unk9E;
    u16 unkA0;
    u8 pad1[0x236];
    u8 unk2D8;
    u8 unk2D9;
};
extern void battleCpuPickTechByFacing(void *);
extern void battleCpuPickTechnique(void *, void *, s32);
extern s32 battleRand();

s32 cpuBrosChooseAttack(struct cpuBrosChooseAttack_A *arg0, struct cpuBrosChooseAttack_B *arg1, u32 *arg2) {
    s32 t;

    if ((arg1->unk2 < (arg1->unk0 / 5)) && (arg0->unkA0 & 7)) {
        arg1->unk2D8 = 0xB;
        if (arg0->unkA0 == 7) {
            arg1->unk2D9 = 4;
        } else {
            arg1->unk2D9 = 1;
        }
        arg0->unk9A |= 0x20;
    } else {
        if (arg1->unk9E != 0 && arg1->unkA0 != 0) {
            arg1->unk2D8 = 0xB;
            arg1->unk2D9 = 0xF;
        } else if (arg1->unk9E != 0) {
            arg1->unk2D8 = 0xB;
            arg1->unk2D9 = 0xE;
        } else if (arg1->unkA0 != 0) {
            arg1->unk2D8 = 0xB;
            arg1->unk2D9 = 0xD;
        } else if (25.0f < *(f32 *)(D_801BC3D8 + 0x3A8)) {
            arg1->unk2D8 = 0xB;
            t = arg0->unk98;
            if (!(t & 1)) {
                arg1->unk2D9 = 0x1E;
                arg0->unk98 |= 1;
            } else if (!(t & 2)) {
                arg1->unk2D9 = 0x1F;
                arg0->unk98 |= 2;
            } else if (!(t & 4)) {
                arg1->unk2D9 = 0x20;
                arg0->unk98 |= 4;
            } else {
                arg1->unk2D8 = 0xC;
                arg1->unk2D9 = battleRand(2) * 2 + 0x15;
                arg0->unk93 = arg0->unk92 = 3;
            }
            arg0->unk9A |= 0x100;
        } else if (((arg2[0x30 / 4] << 11) >> 30) != 0) {
            battleCpuPickTechByFacing(arg1);
            arg0->unk9A |= 8;
        } else if ((arg1->unk38 >> 31) != 0) {
            arg1->unk2D8 = 2;
            arg0->unk9A |= 2;
            battleCpuPickTechnique(arg0, arg1, battleRand(2) & 0xFF);
        } else if (battleRand(2) == 0) {
            arg1->unk2D8 = 0;
            battleCpuPickTechnique(arg0, arg1, 1);
        } else {
            arg1->unk2D8 = 1;
            battleCpuPickTechnique(arg0, arg1, battleRand(2) & 0xFF);
        }
    }
    arg0->unkA1 = arg1->unk2D8;
    arg0->unkA2 = arg1->unk2D9;
}


struct cpuBrosAttackThinkInit_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x82];
    u8 unk92;
    u8 unk93;
    u8 pad2[4];
    s16 unk98;
    u8 pad3[6];
    u8 unkA0;
};

extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern void cpuBrosAttackThink();

void cpuBrosAttackThinkInit(struct cpuBrosAttackThinkInit_Struct *arg0, s32 arg1) {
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
    arg0->unkA0 = 7;
    arg0->unk98 = 0;
    cpuBrosChooseAttack(arg0, var_a1, var_a2);
    gobjSetMidProc(arg0, (void *)cpuBrosAttackThink);
}


struct cpuBrosAttackThink_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x91 - 0x10];
    u8 unk91;
    u8 pad3[0x9A - 0x92];
    s16 unk9A;
    u8 pad4[0xA0 - 0x9C];
    u8 unkA0;
    u8 pad5[7];
    u8 unkA8;
    u8 pad6[7];
    void *unkB0;
};
struct cpuBrosAttackThink_Struct2 {
    s16 unk0;
    s16 unk2;
    u8 pad[0x2C];
    u16 unk30;
    u8 pad32[6];
    u32 b31 : 1;
    u32 b30 : 2;
    u32 b28 : 1;
    u32 b0 : 28;
};
struct cpuBrosAttackThink_Struct3 {
    u8 pad[0x30];
    u32 p29 : 3;
    u32 g : 4;
    u32 p21 : 4;
    u32 f : 2;
    u32 p0 : 19;
};
struct cpuBrosAttackThink_Glob {
    u8 pad[0xDC];
    s32 unkDC;
    u8 pad2[0xB90 - 0xE0];
    f32 unkB90;
    u8 pad3[0x1031 - 0xB94];
    u8 unk1031;
};
extern struct cpuBrosAttackThink_Glob gGameWork;
extern u8 battleCpuThinkCommitAtMain[];
extern s32 battleCpuLimbBreakChanged();

#define CALL() cpuBrosChooseAttack((void *)arg0, (void *)a3, (void *)a2)

#undef CALL
#define gGameWork gGameWork__cpuBrosAttackThink
#define cpuBrosAttackThink_Glob cpuBrosAttackThink_Glob__cpuBrosAttackThink
#define cpuBrosAttackThink_Struct cpuBrosAttackThink_Struct__cpuBrosAttackThink
#define cpuBrosAttackThink_Struct2 cpuBrosAttackThink_Struct2__cpuBrosAttackThink
#define cpuBrosAttackThink_Struct3 cpuBrosAttackThink_Struct3__cpuBrosAttackThink

struct cpuBrosAttackThink_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x91 - 0x10];
    u8 unk91;
    u8 pad3[0x9A - 0x92];
    s16 unk9A;
    u8 pad4[0xA0 - 0x9C];
    u8 unkA0;
    u8 pad5[7];
    u8 unkA8;
    u8 pad6[7];
    void *unkB0;
};
struct cpuBrosAttackThink_Struct2 {
    s16 unk0;
    s16 unk2;
    u8 pad[0x2C];
    u16 unk30;
    u8 pad32[6];
    u32 b31 : 1;
    u32 b30 : 2;
    u32 b28 : 1;
    u32 b0 : 28;
};
struct cpuBrosAttackThink_Struct3 {
    u8 pad[0x30];
    u32 p29 : 3;
    u32 g : 4;
    u32 p21 : 4;
    u32 f : 2;
    u32 p0 : 19;
};
struct cpuBrosAttackThink_Glob {
    u8 pad[0xDC];
    s32 unkDC;
    u8 pad2[0xB90 - 0xE0];
    f32 unkB90;
    u8 pad3[0x1031 - 0xB94];
    u8 unk1031;
};
extern struct cpuBrosAttackThink_Glob gGameWork;

#define CALL() cpuBrosChooseAttack((void *)arg0, (void *)a3, (void *)a2)

#undef CALL
#undef gGameWork
#undef cpuBrosAttackThink_Struct
#undef cpuBrosAttackThink_Struct2
#undef cpuBrosAttackThink_Struct3
#define gGameWork gGameWork__cpuBrosAttackThink_62d1d09d
#define cpuBrosChooseAttack cpuBrosChooseAttack__cpuBrosAttackThink_62d1d09d
#define cpuBrosChooseAttack_A cpuBrosChooseAttack_A__cpuBrosAttackThink_62d1d09d
#define cpuBrosChooseAttack_B cpuBrosChooseAttack_B__cpuBrosAttackThink_62d1d09d
#define cpuBrosAttackThink_Struct cpuBrosAttackThink_Struct__cpuBrosAttackThink_62d1d09d
#define cpuBrosAttackThink_Struct2 cpuBrosAttackThink_Struct2__cpuBrosAttackThink_62d1d09d
#define cpuBrosAttackThink_Struct3 cpuBrosAttackThink_Struct3__cpuBrosAttackThink_62d1d09d
struct cpuBrosChooseAttack_A {
    u8 pad0[0x92];
    u8 unk92;
    u8 unk93;
    u8 pad1[4];
    s16 unk98;
    s16 unk9A;
    u8 pad2[4];
    u8 unkA0;
    u8 unkA1;
    u8 unkA2;
};
struct cpuBrosChooseAttack_B {
    s16 unk0;
    s16 unk2;
    u8 pad4[0x34];
    u32 unk38;
    u8 pad3C[0x62];
    u16 unk9E;
    u16 unkA0;
    u8 pad1[0x236];
    u8 unk2D8;
    u8 unk2D9;
};
s32 cpuBrosChooseAttack(struct cpuBrosChooseAttack_A *arg0, struct cpuBrosChooseAttack_B *arg1, u32 *arg2);


struct cpuBrosAttackThink_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x91 - 0x10];
    u8 unk91;
    u8 pad3[0x9A - 0x92];
    s16 unk9A;
    u8 pad4[0xA0 - 0x9C];
    u8 unkA0;
    u8 pad5[7];
    u8 unkA8;
    u8 pad6[7];
    void *unkB0;
};
struct cpuBrosAttackThink_Struct2 {
    s16 unk0;
    s16 unk2;
    u8 pad[0x2C];
    u16 unk30;
    u8 pad32[6];
    u32 b31 : 1;
    u32 b30 : 2;
    u32 b28 : 1;
    u32 b0 : 28;
};
struct cpuBrosAttackThink_Struct3 {
    u8 pad[0x30];
    u32 p29 : 3;
    u32 g : 4;
    u32 p21 : 4;
    u32 f : 2;
    u32 p0 : 19;
};
struct cpuBrosAttackThink_StructGlob {
    u8 pad[0xDC];
    s32 unkDC;
    u8 pad2[0xB90 - 0xE0];
    f32 unkB90;
    u8 pad3[0x1031 - 0xB94];
    u8 unk1031;
};
extern struct cpuBrosAttackThink_StructGlob gGameWork;

#define CALL() cpuBrosChooseAttack((void *)arg0, (void *)a3, (void *)a2)

void cpuBrosAttackThink(struct cpuBrosAttackThink_Struct *arg0, s32 arg1) {
    struct cpuBrosAttackThink_Struct2 *a3;
    struct cpuBrosAttackThink_Struct3 *a2;

    a3 = (gGameWork.unkDC == arg0->unkC) ? (void *)D_801BC03C : (void *)D_801BC3D8;
    a2 = (gGameWork.unkDC == arg0->unkC) ? (void *)D_801BC3D8 : (void *)D_801BC03C;
    if (arg0->unkA8 == 2) {
        CALL();
        arg0->unkA8 = 0;
        return;
    }
    if ((a3->unk30 & 7) || (gGameWork.unk1031 == 6)) {
        arg0->unkA8 = 1;
        return;
    }
    if (gGameWork.unk1031 == 7) {
        arg0->unkB0 = cpuBrosAttackThink;
        gobjSetMidProc((s32)arg0, battleCpuThinkCommitAtMain);
        return;
    }
    if ((a3->unk2 < (a3->unk0 / 5)) && (arg0->unkA0 != 0) && !(arg0->unk9A & 0x20)) {
        CALL();
        return;
    }
    if (battleCpuLimbBreakChanged(arg0, a3) != 0) {
        arg0->unk91 = 0;
        CALL();
        return;
    }
    if (a2->f || (a2->g == 2)) {
        CALL();
        return;
    }
    if (!a2->f && (a2->g != 2)) {
        if (arg0->unk9A & 8) {
            arg0->unk9A ^= 8;
            CALL();
            return;
        }
    }
    if ((gGameWork.unkB90 > 25.0f) && !(arg0->unk9A & 0x100)) {
        CALL();
        return;
    }
    if (gGameWork.unkB90 <= 20.0f) {
        if (arg0->unk9A & 0x100) {
            arg0->unk9A ^= 0x100;
            CALL();
            return;
        }
    }
    if (a3->b31 && !a3->b28 && !(arg0->unk9A & 2)) {
        CALL();
        return;
    }
    if (a3->b31 && a3->b28 && !(arg0->unk9A & 4)) {
        CALL();
        return;
    }
    if (!a3->b31 && (arg0->unk9A & 6)) {
        arg0->unk9A = 0;
        CALL();
    }
}
#undef CALL
#undef gGameWork
#undef cpuBrosChooseAttack
#undef cpuBrosChooseAttack_A
#undef cpuBrosChooseAttack_B
#undef cpuBrosAttackThink_Struct
#undef cpuBrosAttackThink_Struct2
#undef cpuBrosAttackThink_Struct3
#define CALL() cpuBrosChooseAttack((void *)arg0, (void *)a3, (void *)a2)
#define gGameWork gGameWork__cpuBrosAttackThink
#define cpuBrosAttackThink_Struct cpuBrosAttackThink_Struct__cpuBrosAttackThink
#define cpuBrosAttackThink_Struct2 cpuBrosAttackThink_Struct2__cpuBrosAttackThink
#define cpuBrosAttackThink_Struct3 cpuBrosAttackThink_Struct3__cpuBrosAttackThink
#undef CALL
#undef gGameWork
#undef cpuBrosAttackThink_Glob
#undef cpuBrosAttackThink_Struct
#undef cpuBrosAttackThink_Struct2
#undef cpuBrosAttackThink_Struct3
#define CALL() cpuBrosChooseAttack((void *)arg0, (void *)a3, (void *)a2)
#undef CALL


struct cpuBrosChooseDefense_Struct0 {
    u8 pad[0xA5];
    u8 unkA5;
};
struct cpuBrosChooseDefense_Struct1 {
    u8 pad[6];
    s16 unk6;
    u8 pad2[0x32B];
    u8 unk333;
};
extern void battleCpuPickEvadeDir(void *, void *);

void cpuBrosChooseDefense(struct cpuBrosChooseDefense_Struct0 *arg0, struct cpuBrosChooseDefense_Struct1 *arg1) {
    s32 result;
    s32 two;

    result = battleRand(3) & 0xFF;
    if (result == 0) goto zero;
    if (result == 1) goto one;
    two = 2;
    if (result != two) goto other;
    goto other;
zero:
    arg0->unkA5 = 0;
    arg1->unk333++;
    return;
one:
    battleCpuPickEvadeDir(arg0, arg1);
    arg1->unk333++;
    return;
other:
        if (arg1->unk6 >= 100) {
            arg0->unkA5 = two;
        } else {
            arg0->unkA5 = 0;
        }
        arg1->unk333 = 0;
}


/* Readonly diagnostics, formerly D_8038E0C0.s. */
const u8 D_8038E0C0[0x58] =
    "\243\303\243\320\243\325(\245\326\245\355\245\271:\262\363\244\352\271\376\244\337\267\277)\244\316\260\334\306\260\244\313\244\317\244\244\244\352\244\336\244\271 by kohira\n\000\000"
    "\243\303\243\320\243\325(\245\326\245\355\245\271)\244\316\271\266\267\342\273\327\271\315\263\253\273\317\n\000\000";
