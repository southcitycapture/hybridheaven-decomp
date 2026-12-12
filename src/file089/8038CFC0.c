#include "common.h"
/* hh-data-storage begin (tools/hh/data_splits.json) */
extern s32 D_80000000;
extern void battleCpuClearPad();
extern void battleCpuMoveCountFrames();
extern void battleCpuThinkAft();
extern void cpuHorseManMoveInit();
extern void cpuHorseManAttackThinkInit();
u32 D_8038DD30[0xC] = { 0, (u32)&D_80000000, (u32)battleCpuClearPad, (u32)cpuHorseManMoveInit, (u32)battleCpuMoveCountFrames, 0, (u32)&D_80000000, 0, (u32)cpuHorseManAttackThinkInit, (u32)battleCpuThinkAft, 0, 0 };
/* hh-data-storage end */


extern void gobjSetMidProc(void *, s32);
extern void battleCpuMoveReset(u8 *);
extern void cpuHorseManMove();

void cpuHorseManMoveInit(s32 arg0, s32 arg1) {
    battleCpuMoveReset(arg0);
    gobjSetMidProc(arg0, &cpuHorseManMove);
}

#define gGameWork gGameWork__cpuHorseManMove
#define D_801BBC20 D_801BBC20__cpuHorseManMove
#define D_801BBC8C D_801BBC8C__cpuHorseManMove
#define D_801BBCAC D_801BBCAC__cpuHorseManMove
#define D_801BC03C D_801BC03C__cpuHorseManMove
#define D_801BC3D8 D_801BC3D8__cpuHorseManMove
#define mathSinTbl13 mathSinTbl13__cpuHorseManMove
#define mathCosTbl13 mathCosTbl13__cpuHorseManMove
#define colLineTest colLineTest__cpuHorseManMove
#define battleAngleToOpponent battleAngleToOpponent__cpuHorseManMove
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuHorseManMove
#define battleCpuMashRWhenGrabbed battleCpuMashRWhenGrabbed__cpuHorseManMove
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuHorseManMove
#define cpuHorseManAttackThink_StructG cpuHorseManAttackThink_StructG__cpuHorseManMove
typedef struct cpuHorseManAttackThink_StructG {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
} cpuHorseManAttackThink_StructG;
extern cpuHorseManAttackThink_StructG gGameWork;
extern u8 D_801BC03C;
extern u8 D_801BC3D8;


typedef struct cpuHorseManMove_Obj {
    u8 pad0[0xC];
    struct cpuHorseManMove_Obj *unkC;
    u8 pad10[0x80];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 pad93[2];
    u8 unk95;
    u8 pad96[2];
    s16 unk98;
    s16 unk9A;
} cpuHorseManMove_Obj;

typedef struct cpuHorseManMove_Ent {
    u8 pad0[2];
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
} cpuHorseManMove_Ent;

typedef struct cpuHorseManMove_Bits {
    u32 a:3;
    u32 b:4;
    u32 c:2;
    u32 d:2;
    u32 e:21;
} cpuHorseManMove_Bits;

typedef struct cpuHorseManMove_V {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} cpuHorseManMove_V;

typedef struct cpuHorseManMove_G {
    u8 pad0[0x30];
    u16 unk30;
    u8 pad34[0xDC - 0x32];
    s32 unkDC;
    void *unkE0;
    u8 padE4[0xF0 - 0xE4];
    void *unkF0;
    u8 padF4[0x232 - 0xF4];
    s16 unk232;
    u8 pad234[0xB94 - 0x234];
    f32 unkB94;
    u8 padB98[0x1031 - 0xB98];
    u8 unk1031;
} cpuHorseManMove_G;

typedef struct cpuHorseManMove_T {
    u8 pad0[6];
    s16 unk6;
    u8 pad8[0x30 - 8];
    union {
        u32 w;
        u8 b[4];
        struct {
            u32 hi : 13;
            u32 f : 3;
            u32 lo : 16;
        } bf;
    } u30;
    u8 pad34[4];
    u32 unk38;
    u8 pad3C[0x2FC - 0x3C];
    u8 unk2FC;
    u8 pad2FD[3];
    u8 pad300[0x312 - 0x300];
    s16 unk312;
} cpuHorseManMove_T;
#define unk32 u30.b[2]

#define GG (*(cpuHorseManMove_G *)&gGameWork)
extern u16 D_801BBC20;
extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 colLineTest(f32, f32, f32, f32, f32, f32);
extern s32 battleAngleToOpponent();
extern s32 battleCpuFacingOpponent(void *);
extern s32 battleCpuMashRWhenGrabbed();
extern void battleCpuPadHoldTechButtons(void *, void *);

#undef gGameWork
#undef D_801BBC20
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef GG
#undef mathSinTbl13
#undef colLineTest
#undef battleAngleToOpponent
#undef battleCpuFacingOpponent
#undef battleCpuMashRWhenGrabbed
#undef battleCpuPadHoldTechButtons
#undef cpuHorseManAttackThink_StructG
#undef unk32
#define gGameWork gGameWork__cpuHorseManMove_75aff3e7
#define D_801BBC20 D_801BBC20__cpuHorseManMove_75aff3e7
#define D_801BBC8C D_801BBC8C__cpuHorseManMove_75aff3e7
#define D_801BBCAC D_801BBCAC__cpuHorseManMove_75aff3e7
#define D_801BC03C D_801BC03C__cpuHorseManMove_75aff3e7
#define D_801BC3D8 D_801BC3D8__cpuHorseManMove_75aff3e7
#define mathSinTbl13 mathSinTbl13__cpuHorseManMove_75aff3e7
#define colLineTest colLineTest__cpuHorseManMove_75aff3e7
#define battleAngleToOpponent battleAngleToOpponent__cpuHorseManMove_75aff3e7
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuHorseManMove_75aff3e7
#define battleCpuMashRWhenGrabbed battleCpuMashRWhenGrabbed__cpuHorseManMove_75aff3e7
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuHorseManMove_75aff3e7
#define cpuHorseManAttackThink_StructG cpuHorseManAttackThink_StructG__cpuHorseManMove_75aff3e7
#define cpuHorseManAttackThink_StructO cpuHorseManAttackThink_StructO__cpuHorseManMove_75aff3e7
typedef struct cpuHorseManAttackThink_StructG {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
} cpuHorseManAttackThink_StructG;
extern cpuHorseManAttackThink_StructG gGameWork;
extern u8 D_801BC03C;
extern u8 D_801BC3D8;
typedef struct cpuHorseManAttackThink_StructO {
    u8 pad0[0xC];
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
} cpuHorseManAttackThink_StructO;


typedef struct cpuHorseManMove_StructObj {
    u8 pad0[12];
    cpuHorseManAttackThink_StructO *unkC;
    u8 pad10[0x80];
    u8 unk90, unk91, unk92, pad93[2], unk95, pad96[2];
    s16 unk98, unk9A;
} Obj;
typedef struct cpuHorseManMove_StructEnt {
    u8 pad[2]; s16 unk2; u16 unk4; s16 unk6, unk8;
} Ent;
typedef struct cpuHorseManMove_StructPos { u8 pad[4]; f32 unk4, unk8, unkC; } Pos;
typedef struct cpuHorseManMove_StructActor { u8 pad[0x2C]; Pos *pos; } Actor;
typedef struct cpuHorseManMove_StructG {
    u8 pad0[0x30]; u16 unk30; u8 pad32[0xDC-0x32]; s32 unkDC;
    Actor *unkE0; u8 padE4[12]; Actor *unkF0; u8 padF4[0x232-0xF4];
    s16 unk232; u8 pad234[0xB94-0x234]; f32 unkB94;
    u8 padB98[0x1031-0xB98]; u8 unk1031;
} G;
typedef struct cpuHorseManMove_StructT {
    u8 pad0[6]; s16 unk6; u8 pad8[0x28];
    union { u32 w; u8 b[4]; struct { u32 hi:13; u32 f:3; u32 lo:16; } bf; } u30;
    u8 pad34[4]; u32 unk38; u8 pad3C[0x2FC-0x3C]; u8 unk2FC;
    u8 pad2FD[0x312-0x2FD]; s16 unk312;
} T;
#define unk32 u30.b[2]
#define GG (*(G *)&gGameWork)
extern u16 D_801BBC20;
extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];
extern f32 mathSinTbl13(s16), mathCosTbl13(s16);
extern s32 colLineTest(f32,f32,f32,f32,f32,f32);
extern s32 battleAngleToOpponent();
extern s32 battleCpuFacingOpponent(void *);
extern s32 battleCpuMashRWhenGrabbed();
extern void battleCpuPadHoldTechButtons(void *, void *);

void cpuHorseManMove(Obj *arg0, s32 arg1) {
    s32 v, w;
    f32 sp54;
    s16 sp52, sp50;
    Ent *sp4C;
    T *sp48, *sp44;
    Actor *sp40;
#define p (sp40->pos)
    sp50 = (s16)(u16)(0x2800 - GG.unk232) & 0x1FFF;
    v = arg0->unkC->unkC;
    w = GG.unkDC;
    sp4C = w == v ? (Ent *)D_801BBC8C : (Ent *)D_801BBCAC;
    if (w == v) sp48 = (T *)&D_801BC03C; else sp48 = (T *)&D_801BC3D8;
    if (w == v) sp44 = (T *)&D_801BC3D8; else sp44 = (T *)&D_801BC03C;
    if (w == v) sp40 = GG.unkE0; else sp40 = GG.unkF0;
    if (arg0->unk91 == 1 && GG.unk1031 == 7) arg0->unk91 = 2;
    if (((sp48->u30.w << 9) >> 30) != 0 && ((sp48->u30.w << 3) >> 28) != 1) {
        if (GG.unk1031 >= 7 && GG.unk1031 != 0xF) arg0->unk92 = arg0->unk95 = 0;
        if (GG.unk1031 == 5 && !sp48->u30.bf.f) {
            if (battleCpuMashRWhenGrabbed(arg0, sp48, sp4C, 0xA) != 0) return;
            if (arg0->unk92 == 0) {
                if (arg0->unk91 == 1) arg0->unk91 = 2;
                if (sp48->unk6 >= 0x46 && GG.unkB94 < 15.0) {
                    if ((((sp44->u30.w << 11) >> 30) != 0 && sp44->unk312 >= 0xB) || ((sp44->u30.w << 3) >> 28) == 2) {
                        if (sp48->unk6 >= 0x64) sp4C->unk4 = 0x8000;
                        return;
                    } else {
                        sp52 = (s16)(battleAngleToOpponent(arg0, &gGameWork) + sp50) & 0x1FFF;
                        sp4C->unk6 = (s32)(-mathCosTbl13(sp52) * 80.0f);
                        sp4C->unk8 = (s32)(mathSinTbl13(sp52) * 80.0f);
                        arg0->unk92 = 1;
                        arg0->unk90 = 0;
                    }
                } else {
                    arg0->unk92 = 0;
                    if (GG.unkB94 > 20.0f) {
                        sp52 = (s16)(battleAngleToOpponent(arg0, &gGameWork) + sp50) & 0x1FFF;
                        if (arg0->unk98 == 0) {
                            sp4C->unk2 = 0x2000;
                            sp4C->unk6 = (s32)(-mathCosTbl13(sp52) * 40.0f);
                            sp4C->unk8 = (s32)(mathSinTbl13(sp52) * 40.0f);
                        } else {
                            sp4C->unk6 = (s32)(-mathCosTbl13(sp52) * 80.0f);
                            sp4C->unk8 = (s32)(mathSinTbl13(sp52) * 80.0f);
                            arg0->unk98--;
                        }
                    } else {
                        arg0->unk98 = 0x14;
                        if (GG.unkB94 > 14.0 && GG.unk30 % 10 == 0) sp54 = 0.0f; else sp54 = 1.0f;
#define ANG(x) ((s16)((s16)(s32)(x) & 0x1FFF))
                        if (GG.unk30 & 0x100) {
                            if (colLineTest(p->unk4, p->unk8, p->unkC, p->unk4 + mathCosTbl13(ANG((f32)battleAngleToOpponent(arg0, &gGameWork) + 2048.0f * sp54)) * 20.0f, p->unk8, p->unkC + mathSinTbl13(ANG((f32)battleAngleToOpponent(arg0) + 2048.0f * sp54)) * 20.0f) == 0)
                                sp52 = (s16)(s32)((f32)battleAngleToOpponent(arg0) + 2048.0f * sp54 + (f32)sp50) & 0x1FFF;
                        } else {
                            if (colLineTest(p->unk4, p->unk8, p->unkC, p->unk4 + mathCosTbl13(ANG((f32)battleAngleToOpponent(arg0, &gGameWork) - 2048.0f * sp54)) * 20.0f, p->unk8, p->unkC + mathSinTbl13(ANG((f32)battleAngleToOpponent(arg0) - 2048.0f * sp54)) * 20.0f) == 0)
                                sp52 = (s16)(s32)((f32)battleAngleToOpponent(arg0) + (-2048.0f * sp54) + (f32)sp50) & 0x1FFF;
                        }
                        arg1 = (s32)GG.unk30 % 256;
                        if (arg1 >= 0x91 && arg1 < 0x99) sp4C->unk4 = 0x4000;
                        else {
                            sp4C->unk6 = (s32)(-mathCosTbl13(sp52) * 80.0f);
                            sp4C->unk8 = (s32)(mathSinTbl13(sp52) * 80.0f);
                        }
                    }
                }
                if ((sp48->unk32 & 3) == 2U) sp48->unk32 &= 0xFFFC;
            } else {
                w = arg0->unk92;
                v = 2;
                if (arg0->unk92 == 1) {
                    if ((sp48->unk38 >> 31) != 0) {
                        arg0->unk90 = 0x14; arg0->unk92 = 3; return;
                    }
                    if ((sp48->unk2FC % 3) == v) {
                        sp4C->unk4 = 0x10;
                        arg0->unk90 = 0x14;
                        arg0->unk92 = 3;
                        return;
                    }
                    if (arg0->unk91 != v) {
                        battleCpuPadHoldTechButtons(sp4C, sp48);
                        arg0->unk91 = 1;
                        arg0->unk92 = 2;
                        return;
                    }
                    arg0->unk92 = 3; return;
                }
                if (v == w) {
                    if ((sp48->unk38 >> 31) != 0) { arg0->unk90 = 0x14; arg0->unk92 = 3; }
                    if ((sp48->unk32 & 3) == 2U) {
                        sp52 = (s16)(battleAngleToOpponent(arg0) + sp50) & 0x1FFF;
                        sp4C->unk6 = (s32)(-mathCosTbl13(sp52) * 80.0f);
                        sp4C->unk8 = (s32)(mathSinTbl13(sp52) * 80.0f);
                        arg0->unk92 = 3;
                    }
                    if ((sp48->unk32 & 3) == 0) arg0->unk92 = 1;
                } else if (w == 3U) {
                    if (*(f32 *)((u8 *)&D_801BC3D8 + 0x3AC) > 20.0) { arg0->unk92 = 0; return; }
                    if (sp48->unk6 >= 0x64 && battleCpuFacingOpponent(arg0) != 0 && arg0->unk90 == 0) {
                        sp48->unk32 &= 0xFFFC;
                        sp4C->unk4 = 0x8000;
                        arg0->unk91 = 0;
                        arg0->unk9A++;
                    }
                    if (arg0->unk90 != 0) arg0->unk90--;
                }
            }
        }
    }
}
#undef unk32
#undef GG
#undef p
#undef ANG
#undef gGameWork
#undef D_801BBC20
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef mathSinTbl13
#undef colLineTest
#undef battleAngleToOpponent
#undef battleCpuFacingOpponent
#undef battleCpuMashRWhenGrabbed
#undef battleCpuPadHoldTechButtons
#undef cpuHorseManAttackThink_StructG
#undef cpuHorseManAttackThink_StructO
#define gGameWork gGameWork__cpuHorseManMove
#define D_801BBC20 D_801BBC20__cpuHorseManMove
#define D_801BBC8C D_801BBC8C__cpuHorseManMove
#define D_801BBCAC D_801BBCAC__cpuHorseManMove
#define D_801BC03C D_801BC03C__cpuHorseManMove
#define D_801BC3D8 D_801BC3D8__cpuHorseManMove
#define GG (*(cpuHorseManMove_G *)&gGameWork)
#define mathSinTbl13 mathSinTbl13__cpuHorseManMove
#define colLineTest colLineTest__cpuHorseManMove
#define battleAngleToOpponent battleAngleToOpponent__cpuHorseManMove
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuHorseManMove
#define battleCpuMashRWhenGrabbed battleCpuMashRWhenGrabbed__cpuHorseManMove
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuHorseManMove
#define cpuHorseManAttackThink_StructG cpuHorseManAttackThink_StructG__cpuHorseManMove
#define unk32 u30.b[2]
#undef unk32
#undef GG
#undef p
#undef gGameWork
#undef D_801BBC20
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef mathSinTbl13
#undef mathCosTbl13
#undef colLineTest
#undef battleAngleToOpponent
#undef battleCpuFacingOpponent
#undef battleCpuMashRWhenGrabbed
#undef battleCpuPadHoldTechButtons
#undef cpuHorseManAttackThink_StructG


typedef struct cpuHorseManChooseAttack_StructA {
    u8 pad0[0x92];
    u8 unk92;
    u8 pad93[0x9A - 0x93];
    s16 unk9A;
    u8 pad9C[0xA1 - 0x9C];
    u8 unkA1;
    u8 unkA2;
} cpuHorseManChooseAttack_StructA;

typedef struct cpuHorseManChooseAttack_StructB {
    u8 pad0[0x30];
    u32 unk30;
} cpuHorseManChooseAttack_StructB;

typedef struct cpuHorseManChooseAttack_StructC {
    u8 pad0[0x38];
    u32 unk38;
    u8 pad3C[0x2D8 - 0x3C];
    u8 unk2D8;
    u8 unk2D9;
} cpuHorseManChooseAttack_StructC;

extern s32 randInt(s32);
extern void battleCpuPickTechByFacing(void *);
extern void battleCpuPickTechnique(void *, void *, s32);
extern s32 battleRand(s32);

void cpuHorseManChooseAttack(cpuHorseManChooseAttack_StructA *arg0, cpuHorseManChooseAttack_StructC *arg1, cpuHorseManChooseAttack_StructB *arg2) {
    if (((u32) (arg2->unk30 << 0xB) >> 0x1E) != 0) {
        battleCpuPickTechByFacing(arg1);
        arg0->unk9A = (s16) (arg0->unk9A | 8);
    } else if ((arg1->unk38 >> 0x1F) != 0) {
        arg1->unk2D8 = 2;
        arg0->unk9A = (s16) (arg0->unk9A | 2);
        battleCpuPickTechnique(arg0, arg1, battleRand(2) & 0xFF);
    } else if (randInt(3) == 0) {
        arg1->unk2D8 = 0;
        battleCpuPickTechnique(arg0, arg1, 0);
        arg0->unk92 = 0;
    } else {
        arg1->unk2D8 = 1;
        battleCpuPickTechnique(arg0, arg1, battleRand(2) & 0xFF);
        arg0->unk92 = 1;
    }
    arg0->unkA1 = arg1->unk2D8;
    arg0->unkA2 = arg1->unk2D9;
}


struct cpuHorseManAttackThinkInit_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x92 - 0x10];
    u8 unk92;
    u8 unk93;
};

extern s32 D_801BBCCC;
extern u8 D_801BC03C;
extern u8 D_801BC3D8;
extern void cpuHorseManAttackThink();

void cpuHorseManAttackThinkInit(struct cpuHorseManAttackThinkInit_Struct *arg0, s32 arg1) {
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
    cpuHorseManChooseAttack(arg0, var_a1, var_a2);
    gobjSetMidProc(arg0, (void *)cpuHorseManAttackThink);
}


typedef struct cpuHorseManAttackThink_StructG {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
} cpuHorseManAttackThink_StructG;
typedef struct cpuHorseManAttackThink_StructO {
    u8 pad0[0xC];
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
} cpuHorseManAttackThink_StructO;
typedef struct cpuHorseManAttackThink_StructP {
    u8 pad0[0x30];
    union {
        u16 h;
        struct {
            u32 p0 : 3;
            u32 b : 4;
            u32 p1 : 4;
            u32 t : 2;
        } bf;
    } unk30;
    u32 pad34;
    struct {
        u32 f : 1;
        u32 p : 2;
        u32 g : 1;
    } unk38;
} cpuHorseManAttackThink_StructP;

extern cpuHorseManAttackThink_StructG gGameWork;
extern s32 battleCpuLimbBreakChanged();
extern void battleCpuThinkCommitAtMain();
extern u8 D_8038DA8C[];

#define CALL() cpuHorseManChooseAttack((cpuHorseManChooseAttack_StructA *)arg0, (cpuHorseManChooseAttack_StructC *)a3, (cpuHorseManChooseAttack_StructB *)a2)

void cpuHorseManAttackThink(cpuHorseManAttackThink_StructO *arg0, s32 arg1) {
    cpuHorseManAttackThink_StructP *a3;
    cpuHorseManAttackThink_StructP *a2;

    a3 = (gGameWork.unkDC == arg0->unkC) ? (cpuHorseManAttackThink_StructP *)&D_801BC03C : (cpuHorseManAttackThink_StructP *)&D_801BC3D8;
    a2 = (gGameWork.unkDC == arg0->unkC) ? (cpuHorseManAttackThink_StructP *)&D_801BC3D8 : (cpuHorseManAttackThink_StructP *)&D_801BC03C;
    if (arg0->unkA8 == 2) {
        CALL();
        arg0->unkA8 = 0;
        return;
    }
    if ((a3->unk30.h & 7) || (gGameWork.unk1031 == 6)) {
        arg0->unkA8 = 1;
        return;
    }
    if (gGameWork.unk1031 == 7) {
        arg0->unkB0 = D_8038DA8C;
        gobjSetMidProc((s32)arg0, battleCpuThinkCommitAtMain);
        return;
    }
    if (battleCpuLimbBreakChanged(arg0, a3, a2) != 0) {
        arg0->unk91 = 0;
        CALL();
        return;
    }
    if (a2->unk30.bf.t != 0 || a2->unk30.bf.b == 2) {
        CALL();
        return;
    }
    if (a2->unk30.bf.t == 0 && a2->unk30.bf.b != 2) {
        if (arg0->unk9A & 8) {
            arg0->unk9A ^= 8;
            CALL();
            return;
        }
    }
    if (a3->unk38.f != 0 && !a3->unk38.g && !(arg0->unk9A & 2)) {
        CALL();
        return;
    }
    if (a3->unk38.f != 0 && a3->unk38.g && !(arg0->unk9A & 4)) {
        CALL();
        return;
    }
    if (a3->unk38.f == 0 && (arg0->unk9A & 6)) {
        arg0->unk9A = 0;
        arg0->unk92 = arg0->unk93;
        CALL();
    }
}

/* starting point: func_8038D900 (file061), whose assembly is 91% the same as this function's */

struct cpuHorseManChooseDefense_StructA {
    u8 pad0[0xA5];
    u8 unkA5;
};

struct cpuHorseManChooseDefense_StructB {
    u8 pad0[6];
    s16 unk6;
    u8 pad1[0x333 - 8];
    u8 unk333;
};

extern void battleCpuPickEvadeDir();

void cpuHorseManChooseDefense(struct cpuHorseManChooseDefense_StructA *arg0, struct cpuHorseManChooseDefense_StructB *arg1)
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


/* Readonly diagnostics, formerly D_8038DD60.s. */
const u8 D_8038DD60[0x7C] =
    "\243\303\243\320\243\325(\307\317\303\313:\262\363\244\352\271\376\244\337\267\277)\244\316\260\334\306\260\244\313\244\317\244\244\244\352\244\336\244\271 by kohira\n\000\000\000\000"
    "\271\266\267\342\244\307\244\255\244\353\310\317\260\317\244\313\244\244\244\312\244\244\244\316\244\307\273\305\300\332\244\352\304\276\244\267\n\000\000\000"
    "\243\303\243\320\243\325(\307\317\303\313)\244\316\271\266\267\342\273\327\271\315\263\253\273\317\n";
