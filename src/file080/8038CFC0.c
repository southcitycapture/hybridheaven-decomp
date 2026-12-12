#include "common.h"
/* hh-data-storage begin (tools/hh/data_splits.json) */
extern s32 D_80000000;
extern void battleCpuClearPad();
extern void battleCpuMoveCountFrames();
extern void battleCpuThinkAft();
extern void cpuBeastFireMoveInit();
extern void cpuBeastFireAttackThinkInit();
u32 D_8038D7D0[0xC] = { 0, (u32)&D_80000000, (u32)battleCpuClearPad, (u32)cpuBeastFireMoveInit, (u32)battleCpuMoveCountFrames, 0, (u32)&D_80000000, 0, (u32)cpuBeastFireAttackThinkInit, (u32)battleCpuThinkAft, 0, 0 };
/* hh-data-storage end */


extern void gobjSetMidProc(void *, s32);
extern void battleCpuMoveReset();
extern void cpuBeastFireMove();

void cpuBeastFireMoveInit(s32 arg0, s32 arg1) {
    battleCpuMoveReset();
    gobjSetMidProc(arg0, &cpuBeastFireMove);
}

#define gGameWork gGameWork__cpuBeastFireMove
#define D_801BBC8C D_801BBC8C__cpuBeastFireMove
#define D_801BBCAC D_801BBCAC__cpuBeastFireMove
#define D_801BC03C D_801BC03C__cpuBeastFireMove
#define D_801BC3D8 D_801BC3D8__cpuBeastFireMove
#define mathSinTbl13 mathSinTbl13__cpuBeastFireMove
#define mathCosTbl13 mathCosTbl13__cpuBeastFireMove
#define battleAngleToOpponent battleAngleToOpponent__cpuBeastFireMove
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuBeastFireMove
#define battleCpuStickSideways battleCpuStickSideways__cpuBeastFireMove
#define battleCpuMashRInGrab battleCpuMashRInGrab__cpuBeastFireMove
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuBeastFireMove
#define cpuBeastFireChooseAttack_StructGlobal cpuBeastFireChooseAttack_StructGlobal__cpuBeastFireMove
struct cpuBeastFireChooseAttack_StructGlobal {
    u8 pad0[0xB90];
    f32 unkB90;
};
extern struct cpuBeastFireChooseAttack_StructGlobal gGameWork;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];


struct cpuBeastFireMove_StructA {
    u8 pad0[4];
    u16 unk4;
    s16 unk6;
    s16 unk8;
};
struct cpuBeastFireMove_StructB {
    u8 pad0[6];
    s16 unk6;
    u8 pad8[0x28];
    union {
        struct {
            u32 pad30a:3;
            u32 mode:4;
            u32 padx:2;
            u32 c:2;
            u32 d:2;
            u32 rest:19;
        } bits;
        u16 half[2];
        u8 byte[4];
    } flags;
    u8 pad34[0x2DE];
    s16 unk312;
};
struct cpuBeastFireMove_StructP {
    u8 pad0[0xC];
    s32 unkC;
};
struct cpuBeastFireMove_StructO {
    u8 pad0[0xC];
    struct cpuBeastFireMove_StructP *unkC;
    u8 pad10[0x81];
    u8 unk91;
    u8 unk92;
    u8 pad93[2];
    u8 unk95;
    u8 pad96[6];
    u32 unk9C;
};
extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 battleCpuFacingOpponent(void *);
extern void battleCpuStickSideways(void *, void *, u8);
extern s32 battleCpuMashRInGrab(struct cpuBeastFireMove_StructO *, struct cpuBeastFireMove_StructB *, struct cpuBeastFireMove_StructA *, s32);
extern void battleCpuPadHoldTechButtons(struct cpuBeastFireMove_StructA *, struct cpuBeastFireMove_StructB *);

#define G8 ((u8 *)&gGameWork)

#undef gGameWork
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef G8
#undef mathSinTbl13
#undef mathCosTbl13
#undef battleAngleToOpponent
#undef battleCpuFacingOpponent
#undef battleCpuStickSideways
#undef battleCpuMashRInGrab
#undef battleCpuPadHoldTechButtons
#undef cpuBeastFireChooseAttack_StructGlobal
#define gGameWork gGameWork__cpuBeastFireMove_d9f69b05
#define D_801BBC8C D_801BBC8C__cpuBeastFireMove_d9f69b05
#define D_801BBCAC D_801BBCAC__cpuBeastFireMove_d9f69b05
#define D_801BC03C D_801BC03C__cpuBeastFireMove_d9f69b05
#define D_801BC3D8 D_801BC3D8__cpuBeastFireMove_d9f69b05
#define mathSinTbl13 mathSinTbl13__cpuBeastFireMove_d9f69b05
#define mathCosTbl13 mathCosTbl13__cpuBeastFireMove_d9f69b05
#define battleAngleToOpponent battleAngleToOpponent__cpuBeastFireMove_d9f69b05
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuBeastFireMove_d9f69b05
#define battleCpuStickSideways battleCpuStickSideways__cpuBeastFireMove_d9f69b05
#define battleCpuMashRInGrab battleCpuMashRInGrab__cpuBeastFireMove_d9f69b05
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuBeastFireMove_d9f69b05
#define cpuBeastFireMove_StructA cpuBeastFireMove_StructA__cpuBeastFireMove_d9f69b05
#define cpuBeastFireMove_StructB cpuBeastFireMove_StructB__cpuBeastFireMove_d9f69b05
#define cpuBeastFireMove_StructO cpuBeastFireMove_StructO__cpuBeastFireMove_d9f69b05
#define cpuBeastFireMove_StructP cpuBeastFireMove_StructP__cpuBeastFireMove_d9f69b05
#define cpuBeastFireChooseAttack_StructGlobal cpuBeastFireChooseAttack_StructGlobal__cpuBeastFireMove_d9f69b05
struct cpuBeastFireChooseAttack_StructGlobal {
    u8 pad0[0xB90];
    f32 unkB90;
};
extern struct cpuBeastFireChooseAttack_StructGlobal gGameWork;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];


struct cpuBeastFireMove_StructA {
    u8 pad0[4];
    u16 unk4;
    s16 unk6;
    s16 unk8;
};
struct cpuBeastFireMove_StructB {
    u8 pad0[6];
    s16 unk6;
    u8 pad8[0x28];
    union {
        struct {
            u32 pad30a:3;
            u32 mode:4;
            u32 padx:2;
            u32 c:2;
            u32 d:2;
            u32 rest:19;
        } bits;
        u16 half[2];
        u8 byte[4];
    } flags;
    u8 pad34[0x2DE];
    s16 unk312;
};
struct cpuBeastFireMove_StructP {
    u8 pad0[0xC];
    s32 unkC;
};
struct cpuBeastFireMove_StructO {
    u8 pad0[0xC];
    struct cpuBeastFireMove_StructP *unkC;
    u8 pad10[0x81];
    u8 unk91;
    u8 unk92;
    u8 pad93[2];
    u8 unk95;
    u8 pad96[6];
    u32 unk9C;
};
extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 battleCpuFacingOpponent(void *);
extern void battleCpuStickSideways(void *, void *, u8);
extern s32 battleCpuMashRInGrab(struct cpuBeastFireMove_StructO *, struct cpuBeastFireMove_StructB *, struct cpuBeastFireMove_StructA *, s32);
extern void battleCpuPadHoldTechButtons(struct cpuBeastFireMove_StructA *, struct cpuBeastFireMove_StructB *);

#define G8 ((u8 *)&gGameWork)

#undef gGameWork
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef G8
#undef mathSinTbl13
#undef mathCosTbl13
#undef battleAngleToOpponent
#undef battleCpuFacingOpponent
#undef battleCpuStickSideways
#undef battleCpuMashRInGrab
#undef battleCpuPadHoldTechButtons
#undef cpuBeastFireMove_StructA
#undef cpuBeastFireMove_StructB
#undef cpuBeastFireMove_StructO
#undef cpuBeastFireMove_StructP
#undef cpuBeastFireChooseAttack_StructGlobal
#define gGameWork gGameWork__cpuBeastFireMove_e7233790
#define D_801BBC8C D_801BBC8C__cpuBeastFireMove_e7233790
#define D_801BBCAC D_801BBCAC__cpuBeastFireMove_e7233790
#define D_801BC03C D_801BC03C__cpuBeastFireMove_e7233790
#define D_801BC3D8 D_801BC3D8__cpuBeastFireMove_e7233790
#define mathSinTbl13 mathSinTbl13__cpuBeastFireMove_e7233790
#define mathCosTbl13 mathCosTbl13__cpuBeastFireMove_e7233790
#define battleAngleToOpponent battleAngleToOpponent__cpuBeastFireMove_e7233790
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuBeastFireMove_e7233790
#define battleCpuStickSideways battleCpuStickSideways__cpuBeastFireMove_e7233790
#define battleCpuMashRInGrab battleCpuMashRInGrab__cpuBeastFireMove_e7233790
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuBeastFireMove_e7233790
#define cpuBeastFireMove_StructA cpuBeastFireMove_StructA__cpuBeastFireMove_e7233790
#define cpuBeastFireMove_StructB cpuBeastFireMove_StructB__cpuBeastFireMove_e7233790
#define cpuBeastFireMove_StructO cpuBeastFireMove_StructO__cpuBeastFireMove_e7233790
#define cpuBeastFireMove_StructP cpuBeastFireMove_StructP__cpuBeastFireMove_e7233790
#define cpuBeastFireChooseAttack_StructGlobal cpuBeastFireChooseAttack_StructGlobal__cpuBeastFireMove_e7233790
struct cpuBeastFireChooseAttack_StructGlobal {
    u8 pad0[0xB90];
    f32 unkB90;
};
extern struct cpuBeastFireChooseAttack_StructGlobal gGameWork;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];


struct cpuBeastFireMove_StructA {
    u8 pad0[4];
    u16 unk4;
    s16 unk6;
    s16 unk8;
};
struct cpuBeastFireMove_StructB {
    u8 pad0[6];
    s16 unk6;
    u8 pad8[0x28];
    union {
        struct {
            u32 pad30a:3;
            u32 mode:4;
            u32 padx:2;
            u32 c:2;
            u32 d:2;
            u32 rest:19;
        } bits;
        u16 half[2];
        u8 byte[4];
    } flags;
    u8 pad34[0x2DE];
    s16 unk312;
};
struct cpuBeastFireMove_StructP {
    u8 pad0[0xC];
    s32 unkC;
};
struct cpuBeastFireMove_StructO {
    u8 pad0[0xC];
    struct cpuBeastFireMove_StructP *unkC;
    u8 pad10[0x81];
    u8 unk91;
    u8 unk92;
    u8 pad93[2];
    u8 unk95;
    u8 pad96[6];
    u32 unk9C;
};
extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 battleAngleToOpponent(struct cpuBeastFireMove_StructO *, struct cpuBeastFireMove_StructB *);
extern s32 battleCpuFacingOpponent();
extern void battleCpuStickSideways(void *, void *, u8);
extern s32 battleCpuMashRInGrab(struct cpuBeastFireMove_StructO *, struct cpuBeastFireMove_StructB *, struct cpuBeastFireMove_StructA *, s32);
extern void battleCpuPadHoldTechButtons(struct cpuBeastFireMove_StructA *, struct cpuBeastFireMove_StructB *);

#define G8 ((u8 *)&gGameWork)

void cpuBeastFireMove(struct cpuBeastFireMove_StructO *arg0, s32 arg1) {
    s16 h;
    s16 sp34;
    struct cpuBeastFireMove_StructA *sp30;
    s32 t;
    struct cpuBeastFireMove_StructB *a1;
    struct cpuBeastFireMove_StructB *v1;
    f64 distance;

    sp34 = (s16)(0x2800 - *(s16 *)(G8 + 0x232)) & 0x1FFF;
    t = *(s32 *)(G8 + 0xDC);
    sp30 = (t == arg0->unkC->unkC) ? (struct cpuBeastFireMove_StructA *)D_801BBC8C : (struct cpuBeastFireMove_StructA *)D_801BBCAC;
    if (t == arg0->unkC->unkC) {
        a1 = (struct cpuBeastFireMove_StructB *)D_801BC03C;
    } else {
        a1 = (struct cpuBeastFireMove_StructB *)D_801BC3D8;
    }
    v1 = (t == arg0->unkC->unkC) ? (struct cpuBeastFireMove_StructB *)D_801BC3D8 : (struct cpuBeastFireMove_StructB *)D_801BC03C;
    if (arg0->unk91 == 1 && G8[0x1031] == 7) {
        arg0->unk91 = 2;
    }
    if (a1->flags.bits.c != 0 && a1->flags.bits.mode != 1) {
        if (G8[0x1031] >= 7 && G8[0x1031] != 0xF) {
            arg0->unk95 = 0;
            arg0->unk92 = 0;
        }
        if (G8[0x1031] == 5 && !(u16)(a1->flags.half[0] & 7) && battleCpuMashRInGrab(arg0, a1, sp30, 0xA) == 0) {
            distance = gGameWork.unkB90;
            if (distance < 25.0 || arg0->unk95 == 1) {
                if (arg0->unk95 == 0) {
                    arg0->unk95 = 1;
                    arg0->unk92 = 1;
                    return;
                }
                if (distance > 30.0) {
                    arg0->unk95 = 0;
                    arg0->unk92 = 0;
                    return;
                }
                if ((v1->flags.bits.d != 0 && v1->unk312 >= 0xB) || v1->flags.bits.mode == 2) {
                    if (a1->unk6 >= 0x64) {
                        sp30->unk4 = 0x8000;
                    }
                } else {
                    if (arg0->unk91 == 2) {
                        arg0->unk92 = 3;
                    }
                    if (arg0->unk92 == 1) {
                        if (a1->unk6 >= 0x47) {
                            battleCpuPadHoldTechButtons(sp30, a1);
                            arg0->unk91 = 1;
                            arg0->unk92 = 2;
                            return;
                        }
                        battleCpuStickSideways(arg0, sp30, 4);
                        return;
                    }
                    if (arg0->unk92 == 2) {
                        if ((a1->flags.byte[2] & 3) == 2U) {
                            arg0->unk92 = 3;
                        }
                        if ((a1->flags.byte[2] & 3) == 0) {
                            arg0->unk92 = 1;
                        }
                    } else if (arg0->unk92 == 3) {
                        if (a1->unk6 >= 0x64) {
                            if (battleCpuFacingOpponent(arg0, a1) != 0) {
                                a1->flags.byte[2] &= 0xFFFC;
                                sp30->unk4 = 0x8000;
                                arg0->unk91 = 0;
                                return;
                            }
                        }
                        battleCpuStickSideways(arg0, sp30, 4);
                    }
                }
            } else {
                if (arg0->unk91 == 1) {
                    arg0->unk91 = 2;
                }
                if (2U == (a1->flags.byte[2] & 3)) {
                    a1->flags.byte[2] &= 0xFFFC;
                }
                if ((arg0->unk9C & 0xFF) >= 0xC0) {
                    h = (s16)(battleAngleToOpponent(arg0, a1) + sp34) & 0x1FFF;
                    sp30->unk6 = -mathCosTbl13(h) * 40.0f;
                    sp30->unk8 = mathSinTbl13(h) * 40.0f;
                    return;
                }
                if (a1->unk6 >= 0x64) {
                    if (battleCpuFacingOpponent(arg0, a1) != 0 && gGameWork.unkB90 > 40.0f) {
                        a1->flags.byte[2] &= 0xFFFC;
                        sp30->unk4 = 0x8000;
                    }
                }
            }
        }
    }
}
#undef G8
#undef gGameWork
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef mathSinTbl13
#undef mathCosTbl13
#undef battleAngleToOpponent
#undef battleCpuFacingOpponent
#undef battleCpuStickSideways
#undef battleCpuMashRInGrab
#undef battleCpuPadHoldTechButtons
#undef cpuBeastFireMove_StructA
#undef cpuBeastFireMove_StructB
#undef cpuBeastFireMove_StructO
#undef cpuBeastFireMove_StructP
#undef cpuBeastFireChooseAttack_StructGlobal
#define gGameWork gGameWork__cpuBeastFireMove_d9f69b05
#define D_801BBC8C D_801BBC8C__cpuBeastFireMove_d9f69b05
#define D_801BBCAC D_801BBCAC__cpuBeastFireMove_d9f69b05
#define D_801BC03C D_801BC03C__cpuBeastFireMove_d9f69b05
#define D_801BC3D8 D_801BC3D8__cpuBeastFireMove_d9f69b05
#define G8 ((u8 *)&gGameWork)
#define mathSinTbl13 mathSinTbl13__cpuBeastFireMove_d9f69b05
#define mathCosTbl13 mathCosTbl13__cpuBeastFireMove_d9f69b05
#define battleAngleToOpponent battleAngleToOpponent__cpuBeastFireMove_d9f69b05
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuBeastFireMove_d9f69b05
#define battleCpuStickSideways battleCpuStickSideways__cpuBeastFireMove_d9f69b05
#define battleCpuMashRInGrab battleCpuMashRInGrab__cpuBeastFireMove_d9f69b05
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuBeastFireMove_d9f69b05
#define cpuBeastFireMove_StructA cpuBeastFireMove_StructA__cpuBeastFireMove_d9f69b05
#define cpuBeastFireMove_StructB cpuBeastFireMove_StructB__cpuBeastFireMove_d9f69b05
#define cpuBeastFireMove_StructO cpuBeastFireMove_StructO__cpuBeastFireMove_d9f69b05
#define cpuBeastFireMove_StructP cpuBeastFireMove_StructP__cpuBeastFireMove_d9f69b05
#define cpuBeastFireChooseAttack_StructGlobal cpuBeastFireChooseAttack_StructGlobal__cpuBeastFireMove_d9f69b05
#undef G8
#undef gGameWork
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef mathSinTbl13
#undef mathCosTbl13
#undef battleAngleToOpponent
#undef battleCpuFacingOpponent
#undef battleCpuStickSideways
#undef battleCpuMashRInGrab
#undef battleCpuPadHoldTechButtons
#undef cpuBeastFireMove_StructA
#undef cpuBeastFireMove_StructB
#undef cpuBeastFireMove_StructO
#undef cpuBeastFireMove_StructP
#undef cpuBeastFireChooseAttack_StructGlobal
#define gGameWork gGameWork__cpuBeastFireMove
#define D_801BBC8C D_801BBC8C__cpuBeastFireMove
#define D_801BBCAC D_801BBCAC__cpuBeastFireMove
#define D_801BC03C D_801BC03C__cpuBeastFireMove
#define D_801BC3D8 D_801BC3D8__cpuBeastFireMove
#define G8 ((u8 *)&gGameWork)
#define mathSinTbl13 mathSinTbl13__cpuBeastFireMove
#define mathCosTbl13 mathCosTbl13__cpuBeastFireMove
#define battleAngleToOpponent battleAngleToOpponent__cpuBeastFireMove
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuBeastFireMove
#define battleCpuStickSideways battleCpuStickSideways__cpuBeastFireMove
#define battleCpuMashRInGrab battleCpuMashRInGrab__cpuBeastFireMove
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuBeastFireMove
#define cpuBeastFireChooseAttack_StructGlobal cpuBeastFireChooseAttack_StructGlobal__cpuBeastFireMove
#undef G8
#undef gGameWork
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef mathSinTbl13
#undef mathCosTbl13
#undef battleAngleToOpponent
#undef battleCpuFacingOpponent
#undef battleCpuStickSideways
#undef battleCpuMashRInGrab
#undef battleCpuPadHoldTechButtons
#undef cpuBeastFireChooseAttack_StructGlobal


struct cpuBeastFireChooseAttack_Struct0 {
    u8 pad0[0x92];
    u8 unk92;
    u8 pad93[7];
    s16 unk9A;
    u8 pad9C[5];
    u8 unkA1;
    u8 unkA2;
};
struct cpuBeastFireChooseAttack_Struct1 {
    u8 pad0[0x2D8];
    u8 unk2D8;
    u8 unk2D9;
};
struct cpuBeastFireChooseAttack_Struct2 {
    u8 pad0[0x30];
    u32 unk30;
};
struct cpuBeastFireChooseAttack_StructGlobal {
    u8 pad0[0xB90];
    f32 unkB90;
};
extern void battleCpuPickCommand8Tech(void *);
extern void battleCpuPickTechnique(void *, void *, s32);
extern s32 battleRand(s32);
extern struct cpuBeastFireChooseAttack_StructGlobal gGameWork;

void cpuBeastFireChooseAttack(void *arg0, void *arg1, void *arg2) {
    struct cpuBeastFireChooseAttack_Struct0 *a = arg0;
    struct cpuBeastFireChooseAttack_Struct1 *b = arg1;
    struct cpuBeastFireChooseAttack_Struct2 *c = arg2;

    if ((c->unk30 << 11) >> 30) {
        battleCpuPickCommand8Tech(b);
        a->unk9A = 8;
        a->unk92 = 0;
    } else if (gGameWork.unkB90 > 25.0f) {
        b->unk2D8 = 0x13;
        if (gGameWork.unkB90 > 40.0f) {
            b->unk2D9 = 0;
        } else {
            b->unk2D9 = 5;
        }
        a->unk92 = 0;
    } else {
        b->unk2D8 = 1;
        if (battleRand(2) == 0) {
            b->unk2D9 = 0x23;
            a->unk92 = 0;
        } else {
            battleCpuPickTechnique(a, b, 0);
            a->unk92 = 1;
        }
    }
    a->unkA1 = b->unk2D8;
    a->unkA2 = b->unk2D9;
}


struct cpuBeastFireAttackThinkInit_Struct {
    u8 pad0[0xC];
    s32 unkC;
};

extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
#define cpuBeastFireAttackThink cpuBeastFireAttackThink__decl82
extern u8 cpuBeastFireAttackThink[];

void cpuBeastFireAttackThinkInit(struct cpuBeastFireAttackThinkInit_Struct *arg0, void *arg1) {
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
    cpuBeastFireChooseAttack(arg0, var_a1, var_a2);
    gobjSetMidProc(arg0, cpuBeastFireAttackThink);
}
#undef cpuBeastFireAttackThink

#define gGameWork gGameWork__cpuBeastFireAttackThink
#define D_8038D438 D_8038D438__cpuBeastFireAttackThink
#define D_8038D5D0 D_8038D5D0__cpuBeastFireAttackThink
#define battleCpuLimbBreakChanged battleCpuLimbBreakChanged__cpuBeastFireAttackThink
#define battleCpuThinkCommitAtMain battleCpuThinkCommitAtMain__cpuBeastFireAttackThink
extern u8 D_8038D5D0[];


struct cpuBeastFireAttackThink_StructObj {
    u8 pad0[0x0C];
    s32 unkC;
    u8 pad10[0x91 - 0x10];
    u8 unk91;
    u8 pad92[0x9A - 0x92];
    s16 unk9A;
    u8 pad9C[0xA8 - 0x9C];
    u8 unkA8;
    u8 padA9[0xB0 - 0xA9];
    void *unkB0;
};

struct cpuBeastFireAttackThink_StructA {
    u8 pad0[0x30];
    u16 unk30;
};

struct cpuBeastFireAttackThink_StructB {
    u8 pad0[0x30];
    s32 unk30;
};

struct cpuBeastFireAttackThink_StructGlobal {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0xB90 - 0xE0];
    f32 unkB90;
    u8 padB94[0x1031 - 0xB94];
    u8 unk1031;
};

extern struct cpuBeastFireAttackThink_StructGlobal gGameWork;
#define G gGameWork
extern s32 battleCpuLimbBreakChanged();
extern void D_8038D438();
extern u8 battleCpuThinkCommitAtMain[];

void cpuBeastFireAttackThink(struct cpuBeastFireAttackThink_StructObj *arg0, void *arg1) {
    struct cpuBeastFireAttackThink_StructA *var_a1;
    struct cpuBeastFireAttackThink_StructB *var_a2;
    s16 temp_v0;
    s16 temp_v0_2;
    u32 temp_v0_3;

    if (G.unkDC == arg0->unkC) {
        var_a1 = (struct cpuBeastFireAttackThink_StructA *) D_801BC03C;
    } else {
        var_a1 = (struct cpuBeastFireAttackThink_StructA *) D_801BC3D8;
    }
    if (G.unkDC == arg0->unkC) {
        var_a2 = (struct cpuBeastFireAttackThink_StructB *) D_801BC3D8;
    } else {
        var_a2 = (struct cpuBeastFireAttackThink_StructB *) D_801BC03C;
    }
    if (arg0->unkA8 == 2) {
        D_8038D438(arg0, var_a1, var_a2, &G);
        arg0->unkA8 = 0;
        return;
    }
    if ((var_a1->unk30 & 7) || (G.unk1031 == 6)) {
        arg0->unkA8 = 1;
        return;
    }
    if (G.unk1031 == 7) {
        arg0->unkB0 = D_8038D5D0;
        gobjSetMidProc((s32) arg0, battleCpuThinkCommitAtMain);
        return;
    }
    if (battleCpuLimbBreakChanged(arg0, var_a1, var_a2) != 0) {
        arg0->unk91 = 0;
        D_8038D438(arg0, var_a1, var_a2, &G);
        return;
    }
    if (G.unkB90 > 25.0f) {
        temp_v0 = arg0->unk9A;
        if (temp_v0 == 0) {
            arg0->unk9A = (s16) (temp_v0 | 0x100);
            D_8038D438(arg0, var_a1, var_a2, &G);
            return;
        }
    }
    if (G.unkB90 <= 20.0f) {
        temp_v0_2 = arg0->unk9A;
        if (temp_v0_2 & 0x100) {
            arg0->unk9A = (s16) (temp_v0_2 ^ 0x100);
            D_8038D438(arg0, var_a1, var_a2, &G);
            return;
        }
    }
    temp_v0_3 = (u32) (var_a2->unk30 << 0xB) >> 0x1E;
    if ((temp_v0_3 != 0) && !(arg0->unk9A & 8)) {
        D_8038D438(arg0, var_a1, var_a2, &G);
        return;
    }
    if ((temp_v0_3 == 0) && (arg0->unk9A & 8)) {
        arg0->unk9A = (s16) (arg0->unk9A ^ 8);
        D_8038D438(arg0, var_a1, var_a2, &G);
    }
}
#undef G
#undef gGameWork
#undef D_8038D438
#undef D_8038D5D0
#undef battleCpuLimbBreakChanged
#undef battleCpuThinkCommitAtMain

extern void battleCpuPickEvadeDir(void *, void *);

void cpuBeastFireChooseDefense(s32 arg0, struct battleCpuPickEvadeDir_Struct *arg1) {
    battleCpuPickEvadeDir(arg0, arg1);
}


/* Readonly diagnostics, formerly D_8038D800.s. */
const u8 D_8038D800[0x5C] =
    "\243\303\243\320\243\325(\273\315\300\273\275\303(\261\352):\304\276\271\324\267\277)\244\316\260\334\306\260\244\313\244\317\244\244\244\352\244\336\244\271 by kohira\n\000\000"
    "\243\303\243\320\243\325(\273\315\300\273\275\303(\261\352))\244\316\271\266\267\342\273\327\271\315\263\253\273\317\n\000\000";
