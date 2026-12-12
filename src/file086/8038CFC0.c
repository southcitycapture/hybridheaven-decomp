#include "common.h"
/* hh-data-storage begin (tools/hh/data_splits.json) */
extern s32 D_80000000;
extern void battleCpuClearPad();
extern void battleCpuMoveCountFrames();
extern void battleCpuThinkAft();
extern void cpuOrtegaMoveInit();
extern void cpuOrtegaAttackThinkInit();
u32 D_8038DC20[0xC] = { 0, (u32)&D_80000000, (u32)battleCpuClearPad, (u32)cpuOrtegaMoveInit, (u32)battleCpuMoveCountFrames, 0, (u32)&D_80000000, 0, (u32)cpuOrtegaAttackThinkInit, (u32)battleCpuThinkAft, 0, 0 };
/* hh-data-storage end */

extern void gobjSetMidProc(void *a, void *b);
extern void battleCpuMoveReset();
extern s8 D_8038DCB0;
extern void cpuOrtegaMove(s32 arg0, s32 arg1);

void cpuOrtegaMoveInit(s32 arg0, s32 arg1) {
    extern void battleCpuMoveReset();
    D_8038DCB0 = 0;
    battleCpuMoveReset();
    gobjSetMidProc((void *)arg0, (void *)cpuOrtegaMove);
}

#define gGameWork gGameWork__cpuOrtegaMove
#define D_801BBC8C D_801BBC8C__cpuOrtegaMove
#define D_801BBCAC D_801BBCAC__cpuOrtegaMove
#define D_801BC03C D_801BC03C__cpuOrtegaMove
#define D_801BC3D8 D_801BC3D8__cpuOrtegaMove
#define mathSinTbl13 mathSinTbl13__cpuOrtegaMove
#define mathCosTbl13 mathCosTbl13__cpuOrtegaMove
#define mathAtan2Tbl13 mathAtan2Tbl13__cpuOrtegaMove
#define battleMotionIndexOf battleMotionIndexOf__cpuOrtegaMove
#define battleAngleToOpponent battleAngleToOpponent__cpuOrtegaMove
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuOrtegaMove
#define battleCpuStickBackThenForward battleCpuStickBackThenForward__cpuOrtegaMove
#define battleCpuStickSideways battleCpuStickSideways__cpuOrtegaMove
#define battleCpuMashRWhenGrabbed battleCpuMashRWhenGrabbed__cpuOrtegaMove
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuOrtegaMove
#define cpuOrtegaAttackThink_StructG cpuOrtegaAttackThink_StructG__cpuOrtegaMove
typedef struct cpuOrtegaAttackThink_StructG {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0x1031 - 0xE0];
    u8 unk1031;
} cpuOrtegaAttackThink_StructG;
extern cpuOrtegaAttackThink_StructG gGameWork;
extern u8 D_801BC03C;
extern u8 D_801BC3D8;


struct cpuOrtegaMove_StructD2 { u8 pad0[0x1C]; s32 unk1C; };
struct cpuOrtegaMove_StructD { u8 pad0[0x5C]; struct cpuOrtegaMove_StructD2 *unk5C; };
struct cpuOrtegaMove_StructG {
    u8 pad0[0xDC]; s32 unkDC; u8 padE0[0xC]; void *unkEC;
    u8 padF0[0x142]; s16 unk232; u8 pad234[0x218]; u8 unk44C[4];
    u8 pad450[0x740]; f32 unkB90; u8 padB94[0x49D]; u8 unk1031;
};
struct cpuOrtegaMove_StructP {
    u8 pad0[4]; s16 unk4; s16 unk6; u8 pad8[0x28];
    u32 ba:3; u32 bb:4; u32 bc:2; u32 bd:2; u32 be:2; u32 bf:3;
    u32 bg:6; u32 bh:2; u32 bi:8;
    u8 pad34[4]; u32 c31:1; u32 c30:1; u32 c29:1; u32 c28:1; u32 crest:28;
    u8 pad3C[0x29C]; u8 unk2D8; u8 pad2D9[0x23]; u8 unk2FC;
    u8 pad2FD[0x2B]; u8 unk328; u8 unk329; s16 unk32A;
};
struct cpuOrtegaMove_StructQ { u8 pad0[2]; s16 unk2; u16 unk4; s16 unk6; s16 unk8; };
struct cpuOrtegaMove_StructC { u8 pad0[0xC]; s32 unkC; };
struct cpuOrtegaMove_StructO {
    u8 pad0[0xC]; struct cpuOrtegaMove_StructC *unkC; u8 pad10[0x80];
    u8 unk90; u8 unk91; u8 unk92; u8 pad93[2]; u8 unk95; u8 pad96[2]; s16 unk98; s16 unk9A;
};
#define G (*(struct cpuOrtegaMove_StructG *)&gGameWork)
#define A0 ((struct cpuOrtegaMove_StructO *)arg0)
extern u8 D_801BBC8C;
extern u8 D_801BBCAC;
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 mathAtan2Tbl13(f32, f32);
extern s32 battleMotionIndexOf();
extern s32 battleAngleToOpponent(void *);
extern s32 battleCpuFacingOpponent();
extern void battleCpuStickBackThenForward(void *, void *, s32);
extern void battleCpuStickSideways(void *, void *, s32);
extern s32 battleCpuMashRWhenGrabbed(void *, void *, void *, s32);
extern void battleCpuPadHoldTechButtons(void *, void *);

typedef struct cpuOrtegaMove_Arg0 {
    u8 pad0[0x99];
    u8 unk99;
} cpuOrtegaMove_Arg0;
void cpuOrtegaMove(s32 arg0, s32 arg1) {
    struct cpuOrtegaMove_StructAngles { s16 sp3C; s16 sp3E; } angles;
    struct cpuOrtegaMove_StructOutput { u8 pad[4]; struct cpuOrtegaMove_StructQ *ptr; } output;
#define sp38 output.ptr
    struct cpuOrtegaMove_StructP *a1;
    struct cpuOrtegaMove_StructP *t1;
    u8 sp2B;
    f32 sp24;

    s32 a0v;

    angles.sp3C = (s16)(0x2800 - G.unk232) & 0x1FFF;
    sp38 = (A0->unkC->unkC == gGameWork.unkDC) ? (void *)&D_801BBC8C : (void *)&D_801BBCAC;
    if (A0->unkC->unkC == gGameWork.unkDC) {
        a1 = (void *)&D_801BC03C;
    } else {
        a1 = (void *)&D_801BC3D8;
    }
    if (A0->unkC->unkC == gGameWork.unkDC) {
        t1 = (void *)&D_801BC3D8;
    } else {
        t1 = (void *)&D_801BC03C;
    }
    if ((u8 *)t1 == G.unk44C) {
        a0v = ((struct cpuOrtegaMove_StructD *)gGameWork.unkDC)->unk5C->unk1C;
    } else {
        a0v = ((struct cpuOrtegaMove_StructD *)G.unkEC)->unk5C->unk1C;
    }
    sp2B = battleMotionIndexOf(a0v, a1);
    if ((A0->unk91 == 1) && (gGameWork.unk1031 == 7)) {
        A0->unk91 = 2;
    }
    if ((a1->bd != 0) && (a1->bb != 1)) {
        if ((gGameWork.unk1031 >= 7) && (gGameWork.unk1031 != 0xF)) {
            A0->unk98 = 0;
            A0->unk92 = A0->unk95 = A0->unk98;
        }
        if ((gGameWork.unk1031 == 5) && !a1->bf && (battleCpuMashRWhenGrabbed(A0, a1, sp38, 4) == 0)) {
            f64 fv0 = (f64)G.unkB90;
            if ((fv0 < 20.0) || (A0->unk95 == 1) || (a1->c31 != 0)) {
                if (A0->unk95 == 0) {
                    A0->unk95 = A0->unk92 = 1;
                    return;
                }
                if (fv0 > 25.0) {
                    A0->unk95 = 0;
                    A0->unk92 = 0;
                    A0->unk98 = 0x1E;
                    return;
                }
                if ((t1->be != 0) || (t1->bb == 2)) {
                    if (a1->unk6 >= 0x64) {
                        sp38->unk4 = 0x8000;
                    }
                } else {
                    if (A0->unk91 == 2) {
                        A0->unk92 = 4;
                    }
                    if (A0->unk92 == 1) {
                        if (a1->c31 != 0) {
                            A0->unk92 = 3;
                            A0->unk90 = 0;
                            return;
                        }
                        if (1 == (a1->unk2FC + (u8)D_8038DCB0) % 3) {
                            if (a1->unk6 >= 0x64) {
                                sp38->unk4 = 0x10;
                                A0->unk90 = 0;
                                A0->unk92 = 3;
                                return;
                            }
                            battleCpuStickSideways(A0, sp38, 4);
                            return;
                        }
                        if (2 == (a1->unk2FC + (u8)D_8038DCB0) % 3) {
                            if (a1->unk6 >= 0x64) {
                                sp38->unk4 = 0x10;
                                A0->unk90 = 0;
                                A0->unk92 = 5;
                                return;
                            }
                            battleCpuStickSideways(A0, sp38, 4);
                            return;
                        }
                        if (a1->unk6 >= 0x47) {
                            battleCpuPadHoldTechButtons(sp38, a1);
                            A0->unk91 = 1;
                            A0->unk92 = 2;
                            return;
                        }
                        battleCpuStickBackThenForward(A0, sp38, 4);
                        return;
                    }
                    if (A0->unk92 == 2) {
                        if (a1->c31 != 0) {
                            A0->unk92 = 3;
                            A0->unk90 = 0;
                        }
                        if (a1->bh == 2) {
                            A0->unk92 = 4;
                        }
                        if (a1->bh == 0) {
                            A0->unk92 = 1;
                        }
                    } else if (A0->unk92 == 3) {
                        if (a1->c31 != 0) {
                            a0v = A0->unk90++ >= 0x1F;
                            if (a0v) {
                                A0->unk92 = 4;
                                A0->unk90 = 0;
                                return;
                            }
                        }
                        if (a1->c31 == 0) {
                            A0->unk92 = 1;
                            *(u8 *)&D_8038DCB0 += 1;
                        }
                    } else {
                        if (A0->unk92 == 4) {
                            if (((a1->unk6 >= 0x64) && (battleCpuFacingOpponent(A0, a1) != 0) && (a1->unk2D8 != 0xA)) || ((a1->unk6 == a1->unk4) && (a1->unk2D8 == 0xA))) {
                                a1->bh = 0;
                                sp38->unk4 = 0x8000;
                                A0->unk91 = 0;
                                return;
                            }
                            battleCpuStickSideways(A0, sp38, 4);
                            return;
                        }
                        if (A0->unk92 == 5) {
                            A0->unk90 = A0->unk90 + 1;
                            a1->unk328 = 3;
                            a1->unk329 = 0;
                            sp24 = (f32)((f64)(mathCosTbl13((s16)(battleAngleToOpponent(A0) + 0x800)) * 80.0f) / 20.0);
                            a1->unk32A = (s16)(mathAtan2Tbl13(sp24, (f32)((f64)(mathSinTbl13((s16)(battleAngleToOpponent(A0) + 0x800)) * 80.0f) / 20.0)) - angles.sp3C) & 0x1FFF;
                            if (a1->c31 && a1->c28) {
                                A0->unk92 = 4;
                            }
                            if (!a1->c31) {
                                A0->unk92 = 1;
                                *(u8 *)&D_8038DCB0 += 1;
                            }
                        }
                    }
                }
            } else {
                if (A0->unk91 == 1) {
                    A0->unk91 = 2;
                }
                if (a1->bh == 2) {
                    a1->bh = 0;
                }
                if (A0->unk92 != 0x63) {
                    if (A0->unk98 == 0) {
                        angles.sp3E = (s16)(battleAngleToOpponent(A0) + angles.sp3C) & 0x1FFF;
                        if (G.unkB90 > 60.0f) {
                            A0->unk9A = 0x1E;
                        }
                        a0v = A0->unk9A-- > 0;
                        if (a0v) {
                            sp38->unk2 = 0x2000;
                            sp38->unk6 = (s32)(-mathCosTbl13((s16)(s32)angles.sp3E) * 40.0f);
                            sp38->unk8 = (s32)(mathSinTbl13(angles.sp3E) * 40.0f);
                            return;
                        }
                        if ((sp2B >= 0x15) || (G.unkB90 > 20.0f)) {
                            sp38->unk6 = (s32)(-mathCosTbl13((s16)(s32)angles.sp3E) * 80.0f);
                            sp38->unk8 = (s32)(mathSinTbl13(angles.sp3E) * 80.0f);
                            return;
                        }
                        sp38->unk6 = (s32)(-mathCosTbl13((s16)(s32)angles.sp3E) * 40.0f);
                        sp38->unk8 = (s32)(mathSinTbl13(angles.sp3E) * 40.0f);
                        return;
                    } else {
                        A0->unk98 = A0->unk98 - 1;
                    }
                }
            }
        }
    }
}
#undef G
#undef A0
#undef sp38
#undef gGameWork
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef mathSinTbl13
#undef mathCosTbl13
#undef mathAtan2Tbl13
#undef battleMotionIndexOf
#undef battleAngleToOpponent
#undef battleCpuFacingOpponent
#undef battleCpuStickBackThenForward
#undef battleCpuStickSideways
#undef battleCpuMashRWhenGrabbed
#undef battleCpuPadHoldTechButtons
#undef cpuOrtegaAttackThink_StructG


typedef struct cpuOrtegaChooseAttack_StructA {
    u8 pad0[0x9A];
    s16 unk9A;
    u8 pad9C[4];
    u8 unkA0;
    u8 unkA1;
    u8 unkA2;
} cpuOrtegaChooseAttack_StructA;

typedef struct cpuOrtegaChooseAttack_StructB {
    s16 unk0;
    s16 unk2;
    u8 pad4[0x34];
    u32 unk38;
    u8 pad3C[0x29C];
    u8 unk2D8;
    u8 unk2D9;
} cpuOrtegaChooseAttack_StructB;

typedef struct cpuOrtegaChooseAttack_StructC {
    u8 pad0[0x30];
    u32 unk30;
} cpuOrtegaChooseAttack_StructC;

extern void battleCpuPickTechByFacing(void *);
extern void battleCpuPickTechnique(void *, void *, s32);
extern s32 battleRand(s32);

void cpuOrtegaChooseAttack(cpuOrtegaChooseAttack_StructA *arg0, cpuOrtegaChooseAttack_StructB *arg1, cpuOrtegaChooseAttack_StructC *arg2) {
    if (((arg2->unk30 << 0xB) >> 0x1E) != 0) {
        battleCpuPickTechByFacing(arg1);
        arg0->unk9A = 8;
    } else if ((arg1->unk38 >> 0x1F) != 0) {
        arg1->unk2D8 = 2;
        arg0->unk9A = arg0->unk9A | 2;
        battleCpuPickTechnique(arg0, arg1, battleRand(2) & 0xFF);
    } else if ((arg1->unk2 < (arg1->unk0 / 5)) && (arg0->unkA0 != 0)) {
        arg1->unk2D8 = 0xB;
        arg1->unk2D9 = 1;
        arg0->unkA0 = arg0->unkA0 - 1;
        arg0->unk9A = arg0->unk9A | 0x20;
    } else {
        if (battleRand(2) != 0) {
            arg1->unk2D8 = 0;
        } else {
            arg1->unk2D8 = 1;
        }
        battleCpuPickTechnique(arg0, arg1, 1);
    }
    arg0->unkA1 = arg1->unk2D8;
    arg0->unkA2 = arg1->unk2D9;
}


typedef struct cpuOrtegaAttackThinkInit_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x90];
    u8 unkA0;
} cpuOrtegaAttackThinkInit_Struct;

extern s32 D_801BBCCC;
extern u8 D_801BC03C;
extern u8 D_801BC3D8;
extern void cpuOrtegaAttackThink();

void cpuOrtegaAttackThinkInit(cpuOrtegaAttackThinkInit_Struct *arg0, void *arg1) {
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
    arg0->unkA0 = 5;
    cpuOrtegaChooseAttack(arg0, var_a1, var_a2);
    gobjSetMidProc(arg0, cpuOrtegaAttackThink);
}

#define gGameWork gGameWork__cpuOrtegaAttackThink
#define D_8038D9A8 D_8038D9A8__cpuOrtegaAttackThink
#define battleCpuLimbBreakChanged battleCpuLimbBreakChanged__cpuOrtegaAttackThink
#define battleCpuThinkCommitAtMain battleCpuThinkCommitAtMain__cpuOrtegaAttackThink

typedef struct cpuOrtegaAttackThink_StructArg {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x81];
    u8 unk91;
    u8 pad92[8];
    s16 unk9A;
    u8 pad9C[4];
    u8 unkA0;
    u8 padA1[7];
    u8 unkA8;
    u8 padA9[7];
    void *unkB0;
} cpuOrtegaAttackThink_StructArg;

typedef struct cpuOrtegaAttackThink_StructA1 {
    s16 unk0;
    s16 unk2;
    u8 pad4[0x2C];
    u16 unk30;
    u8 pad32[6];
    u32 unk38_31 : 1;
    u32 unk38_29 : 2;
    u32 unk38_28 : 1;
    u32 unk38_rest : 28;
} cpuOrtegaAttackThink_StructA1;

typedef struct cpuOrtegaAttackThink_StructA3 {
    u8 pad0[0x30];
    u32 unk30_0 : 3;
    u32 unk30_3 : 4;
    u32 unk30_7 : 4;
    u32 unk30_11 : 2;
    u32 unk30_rest : 19;
} cpuOrtegaAttackThink_StructA3;

typedef struct cpuOrtegaAttackThink_StructG {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0x1031 - 0xE0];
    u8 unk1031;
} cpuOrtegaAttackThink_StructG;

extern cpuOrtegaAttackThink_StructG gGameWork;
extern s32 battleCpuLimbBreakChanged(void *, void *);
extern void battleCpuThinkCommitAtMain();
extern u8 D_8038D9A8[];

void cpuOrtegaAttackThink(cpuOrtegaAttackThink_StructArg *arg0, s32 arg1) {
    cpuOrtegaAttackThink_StructA1 *var_a1;
    cpuOrtegaAttackThink_StructA3 *var_a3;

    var_a1 = (gGameWork.unkDC == arg0->unkC) ? (cpuOrtegaAttackThink_StructA1 *)&D_801BC03C : (cpuOrtegaAttackThink_StructA1 *)&D_801BC3D8;
    var_a3 = (gGameWork.unkDC == arg0->unkC) ? (cpuOrtegaAttackThink_StructA3 *)&D_801BC3D8 : (cpuOrtegaAttackThink_StructA3 *)&D_801BC03C;
    if (arg0->unkA8 == 2) {
        cpuOrtegaChooseAttack((void *)arg0, (void *)var_a1, (void *)var_a3);
        arg0->unkA8 = 0;
        return;
    }
    if ((var_a1->unk30 & 7) || (gGameWork.unk1031 == 6)) {
        arg0->unkA8 = 1;
        return;
    }
    if (gGameWork.unk1031 == 7) {
        arg0->unkB0 = D_8038D9A8;
        gobjSetMidProc(arg0, battleCpuThinkCommitAtMain);
        return;
    }
    if (battleCpuLimbBreakChanged(arg0, var_a1) != 0) {
        arg0->unk91 = 0;
        cpuOrtegaChooseAttack((void *)arg0, (void *)var_a1, (void *)var_a3);
        return;
    }
    if (var_a3->unk30_11 != 0 || var_a3->unk30_3 == 2) {
        cpuOrtegaChooseAttack((void *)arg0, (void *)var_a1, (void *)var_a3);
        return;
    }
    if (var_a3->unk30_11 == 0 && var_a3->unk30_3 != 2) {
        if (arg0->unk9A & 8) {
            arg0->unk9A ^= 8;
            cpuOrtegaChooseAttack((void *)arg0, (void *)var_a1, (void *)var_a3);
            return;
        }
    }
    if (var_a1->unk38_31 && !var_a1->unk38_28 && !(arg0->unk9A & 2)) {
        cpuOrtegaChooseAttack((void *)arg0, (void *)var_a1, (void *)var_a3);
        return;
    }
    if (var_a1->unk38_31 && var_a1->unk38_28 && !(arg0->unk9A & 4)) {
        cpuOrtegaChooseAttack((void *)arg0, (void *)var_a1, (void *)var_a3);
        return;
    }
    if (!var_a1->unk38_31 && (arg0->unk9A & 6)) {
        arg0->unk9A = 0;
        cpuOrtegaChooseAttack((void *)arg0, (void *)var_a1, (void *)var_a3);
        return;
    }
    if (var_a1->unk2 < var_a1->unk0 / 5 && arg0->unkA0 != 0 && !(arg0->unk9A & 0x20)) {
        cpuOrtegaChooseAttack((void *)arg0, (void *)var_a1, (void *)var_a3);
    }
}
#undef gGameWork
#undef D_8038D9A8
#undef battleCpuLimbBreakChanged
#undef battleCpuThinkCommitAtMain

extern void battleCpuPickEvadeDir(void *, void *);

void cpuOrtegaChooseDefense(s32 arg0, struct battleCpuPickEvadeDir_Struct *arg1) {
    battleCpuPickEvadeDir(arg0, arg1);
}


/* Readonly diagnostics, formerly D_8038DC50.s. */
const u8 D_8038DC50[0x58] =
    "\243\303\243\320\243\325(\245\252\245\353\245\306\245\254:\304\276\271\324\267\277)\244\316\260\334\306\260\244\313\244\317\244\244\244\352\244\336\244\271 by kohira\n\000\000\000\000"
    "\243\303\243\320\243\325(\245\252\245\353\245\306\245\254)\244\316\271\266\267\342\273\327\271\315\263\253\273\317\n";
