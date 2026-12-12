#include "common.h"
/* hh-data-storage begin (tools/hh/data_splits.json) */
extern s32 D_80000000;
extern void battleCpuClearPad();
extern void battleCpuMoveCountFrames();
extern void battleCpuThinkAft();
extern void cpuAceKillerMoveInit();
extern void cpuAceKillerAttackThinkInit();
u32 D_8038DB40[0xC] = { 0, (u32)&D_80000000, (u32)battleCpuClearPad, (u32)cpuAceKillerMoveInit, (u32)battleCpuMoveCountFrames, 0, (u32)&D_80000000, 0, (u32)cpuAceKillerAttackThinkInit, (u32)battleCpuThinkAft, 0, 0 };
/* hh-data-storage end */


extern void gobjSetMidProc(void *, s32);
extern void battleCpuMoveReset(u8 *);
extern void cpuAceKillerMove();

void cpuAceKillerMoveInit(s32 arg0, s32 arg1) {
    battleCpuMoveReset(arg0);
    gobjSetMidProc(arg0, &cpuAceKillerMove);
}

#define gGameWork gGameWork__cpuAceKillerMove
#define D_801BBC8C D_801BBC8C__cpuAceKillerMove
#define D_801BBCAC D_801BBCAC__cpuAceKillerMove
#define D_801BC03C D_801BC03C__cpuAceKillerMove
#define D_801BC3D8 D_801BC3D8__cpuAceKillerMove
#define mathSinTbl13 mathSinTbl13__cpuAceKillerMove
#define mathCosTbl13 mathCosTbl13__cpuAceKillerMove
#define mathAtan2Tbl13 mathAtan2Tbl13__cpuAceKillerMove
#define battleAngleToOpponent battleAngleToOpponent__cpuAceKillerMove
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuAceKillerMove
#define battleCpuStickBackThenForward battleCpuStickBackThenForward__cpuAceKillerMove
#define battleCpuMashRWhenGrabbed battleCpuMashRWhenGrabbed__cpuAceKillerMove
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuAceKillerMove
extern u8 D_801BC03C;
extern u8 D_801BC3D8;


struct cpuAceKillerMove_StructA {
    u8 pad0[0xC];
    s32 *unkC;
    u8 pad1[0x90 - 0x10];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 pad2[2];
    u8 unk95;
    u8 pad3[0x9A - 0x96];
    s16 unk9A;
};
struct cpuAceKillerMove_StructD {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0x232 - 0xE0];
    s16 unk232;
    u8 pad2[0xB90 - 0x234];
    f32 unkB90;
    f32 unkB94;
    u8 pad3[0x1031 - 0xB98];
    u8 unk1031;
};
extern struct cpuAceKillerMove_StructD gGameWork;
extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];
extern s32 battleAngleToOpponent();
extern s32 battleCpuFacingOpponent();
extern void battleCpuStickBackThenForward();
extern s32 battleCpuMashRWhenGrabbed();
extern void battleCpuPadHoldTechButtons();
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 mathAtan2Tbl13(f32, f32);

#define W(p, o, T) (*(T *)((u8 *)(p) + (o)))
typedef struct {
    unsigned b0 : 3;
    unsigned b3 : 4;
    unsigned b7 : 2;
    unsigned b9 : 2;
    unsigned b11 : 2;
    unsigned b13 : 3;
    unsigned b16 : 3;
    unsigned b19 : 3;
    unsigned b22 : 2;
    unsigned b24 : 8;
    u32 unk34;
    unsigned c0 : 1;
    unsigned c1 : 2;
    unsigned c3 : 1;
    unsigned c4 : 28;
} cpuAceKillerMove_BF;
#define BF(p) ((cpuAceKillerMove_BF *)((u8 *)(p) + 0x30))

#undef BF
#undef gGameWork
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef W
#undef mathSinTbl13
#undef mathCosTbl13
#undef mathAtan2Tbl13
#undef battleAngleToOpponent
#undef battleCpuFacingOpponent
#undef battleCpuStickBackThenForward
#undef battleCpuMashRWhenGrabbed
#undef battleCpuPadHoldTechButtons
#define gGameWork gGameWork__cpuAceKillerMove_8115ac48
#define D_801BBC8C D_801BBC8C__cpuAceKillerMove_8115ac48
#define D_801BBCAC D_801BBCAC__cpuAceKillerMove_8115ac48
#define D_801BC03C D_801BC03C__cpuAceKillerMove_8115ac48
#define D_801BC3D8 D_801BC3D8__cpuAceKillerMove_8115ac48
#define mathSinTbl13 mathSinTbl13__cpuAceKillerMove_8115ac48
#define mathCosTbl13 mathCosTbl13__cpuAceKillerMove_8115ac48
#define mathAtan2Tbl13 mathAtan2Tbl13__cpuAceKillerMove_8115ac48
#define battleAngleToOpponent battleAngleToOpponent__cpuAceKillerMove_8115ac48
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuAceKillerMove_8115ac48
#define battleCpuStickBackThenForward battleCpuStickBackThenForward__cpuAceKillerMove_8115ac48
#define battleCpuMashRWhenGrabbed battleCpuMashRWhenGrabbed__cpuAceKillerMove_8115ac48
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuAceKillerMove_8115ac48
#define cpuAceKillerMove_BF cpuAceKillerMove_BF__cpuAceKillerMove_8115ac48
#define cpuAceKillerMove_StructA cpuAceKillerMove_StructA__cpuAceKillerMove_8115ac48
#define cpuAceKillerMove_StructD cpuAceKillerMove_StructD__cpuAceKillerMove_8115ac48
#define cpuAceKillerAttackThink_G cpuAceKillerAttackThink_G__cpuAceKillerMove_8115ac48
struct cpuAceKillerAttackThink_G {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
};
extern struct cpuAceKillerAttackThink_G gGameWork;
extern u8 D_801BC03C;
extern u8 D_801BC3D8;


struct cpuAceKillerMove_StructA {
    u8 pad0[0xC];
    s32 *unkC;
    u8 pad1[0x90 - 0x10];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 pad2[2];
    u8 unk95;
    u8 pad3[0x9A - 0x96];
    s16 unk9A;
};
struct cpuAceKillerMove_StructD {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0x232 - 0xE0];
    s16 unk232;
    u8 pad2[0xB90 - 0x234];
    f32 unkB90;
    f32 unkB94;
    u8 pad3[0x1031 - 0xB98];
    u8 unk1031;
};
extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];
extern s32 battleAngleToOpponent();
extern s32 battleCpuFacingOpponent();
extern void battleCpuStickBackThenForward();
extern s32 battleCpuMashRWhenGrabbed();
extern void battleCpuPadHoldTechButtons();
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 mathAtan2Tbl13(f32, f32);

#define W(p, o, T) (*(T *)((u8 *)(p) + (o)))
typedef struct {
    unsigned b0 : 3;
    unsigned b3 : 4;
    unsigned b7 : 2;
    unsigned b9 : 2;
    unsigned b11 : 2;
    unsigned b13 : 3;
    unsigned b16 : 3;
    unsigned b19 : 3;
    unsigned b22 : 2;
    unsigned b24 : 8;
    u32 unk34;
    unsigned c0 : 1;
    unsigned c1 : 2;
    unsigned c3 : 1;
    unsigned c4 : 28;
} cpuAceKillerMove_BF;
#define BF(p) ((cpuAceKillerMove_BF *)((u8 *)(p) + 0x30))

void cpuAceKillerMove(struct cpuAceKillerMove_StructA *arg0, s32 arg1) {
    f32 sp3C;
    s32 b;
    s16 direction;
    s16 sp34;
    u8 *sp30;
    s32 selfId;
    u8 *a1;
    u8 *v1;
    f64 f;
    s16 ang;

    sp34 = (s16)(0x2800 - ((struct cpuAceKillerMove_StructD *)&gGameWork)->unk232) & 0x1FFF;
    selfId = gGameWork.unkDC;
    sp30 = selfId == arg0->unkC[3] ? D_801BBC8C : D_801BBCAC;
    a1 = selfId == arg0->unkC[3] ? &D_801BC03C : &D_801BC3D8;
    v1 = selfId != arg0->unkC[3] ? &D_801BC03C : &D_801BC3D8;
    if (arg0->unk91 == 1) {
        if (gGameWork.unk1031 == 7) {
            arg0->unk91 = 2;
        }
    }
    if (BF(a1)->b9 == 0) {
        return;
    }
    if (BF(a1)->b3 == 1) {
        return;
    }
    {
        if (gGameWork.unk1031 >= 7 && gGameWork.unk1031 != 0xF) {
            arg0->unk92 = arg0->unk95 = 0;
        }
        if (gGameWork.unk1031 == 5 && !BF(a1)->b13 &&
            !battleCpuMashRWhenGrabbed(arg0, a1, sp30, 0xA)) {
            f = ((struct cpuAceKillerMove_StructD *)&gGameWork)->unkB90;
            if (f < 15.0 || arg0->unk95 == 1) {
                if (arg0->unk95 == 0) {
                    arg0->unk95 = 1;
                    arg0->unk92 = 1;
                    f = *(f32 *)(&D_801BC3D8 + 0x3A8);
                }
                if (f > 20.0) {
                    arg0->unk95 = 0;
                    arg0->unk92 = 0;
                }
                if ((BF(v1)->b11 != 0 && W(v1, 0x312, s16) >= 0xB) ||
                    BF(v1)->b3 == 2U) {
                    if (W(a1, 6, s16) >= 0x64) {
                        W(sp30, 4, u16) = 0x8000;
                    }
                } else {
                    if (W(a1, 4, s16) / 2 >= W(a1, 6, s16) && arg0->unk9A == 0) {
                        arg0->unk9A = 1;
                        W(a1, 0x328, u8) = 3;
                        W(a1, 0x329, u8) = 0;
                        sp3C = mathCosTbl13(battleAngleToOpponent(arg0) + 0x1000) * 80.0f / 20.0;
                        direction = (s16)(mathAtan2Tbl13(sp3C, mathSinTbl13(battleAngleToOpponent(arg0) + 0x1000) * 80.0f / 20.0) - sp34) & 0x1FFF;
                        W(a1, 0x32A, s16) = direction;
                        return;
                    }
                    if (arg0->unk91 == 2) {
                        arg0->unk92 = 4;
                    }
                    if (arg0->unk92 == 1) {
                        if (BF(a1)->c0 != 0) {
                            arg0->unk90 = 0;
                            arg0->unk92 = 3;
                            return;
                        }
                        if (W(a1, 0x2FC, u8) % 5 == 2) {
                            if (W(a1, 6, s16) >= 0x50) {
                                W(sp30, 4, s16) = 0x10;
                                arg0->unk90 = 0;
                                arg0->unk92 = 3;
                                return;
                            }
                            battleCpuStickBackThenForward(arg0, sp30, 7);
                            return;
                        }
                        if (W(a1, 0x2FC, u8) % 5 == 4) {
                            if (W(a1, 6, s16) >= 0x50) {
                                W(sp30, 4, s16) = 0x10;
                                arg0->unk90 = 0;
                                arg0->unk92 = 5;
                                return;
                            }
                            battleCpuStickBackThenForward(arg0, sp30, 7);
                            return;
                        }
                        if (W(a1, 6, s16) >= 0x46) {
                            battleCpuPadHoldTechButtons(sp30, a1);
                            arg0->unk91 = 1;
                            arg0->unk92 = 2;
                            return;
                        }
                        battleCpuStickBackThenForward(arg0, sp30, 7);
                        return;
                    }
                    if (arg0->unk92 == 2) {
                        if (BF(a1)->c0 != 0) {
                            arg0->unk90 = 0;
                            arg0->unk92 = 3;
                            return;
                        }
                        if (BF(a1)->b22 == 2) {
                            arg0->unk92 = 4;
                            return;
                        }
                        if (BF(a1)->b22 == 0) {
                            arg0->unk92 = 1;
                            return;
                        }
                        battleCpuStickBackThenForward(arg0, sp30, 7);
                        return;
                    }
                    if (arg0->unk92 == 3) {
                        if (BF(a1)->c0 != 0) {
                            if (arg0->unk90++ >= 0x1F) {
                                arg0->unk90 = 0;
                                arg0->unk92 = 4;
                                return;
                            }
                        }
                        if (BF(a1)->c1 == 0 && BF(a1)->c0 == 0) {
                            arg0->unk92 = 1;
                        }
                    } else {
                        if (arg0->unk92 == 4) {
                            if (W(a1, 6, s16) >= 0x64) {
                                if (battleCpuFacingOpponent(arg0) != 0) {
                                    W(a1, 0x32, u8) = W(a1, 0x32, u8) & 0xFFFC;
                                    W(sp30, 4, u16) = 0x8000;
                                    arg0->unk9A = 0;
                                    arg0->unk91 = 0;
                                    return;
                                }
                            }
                            battleCpuStickBackThenForward(arg0, sp30, 7);
                            return;
                        }
                        if (arg0->unk92 == 5) {
                            arg0->unk90 = arg0->unk90 + 1;
                            W(a1, 0x328, u8) = 3;
                            W(a1, 0x329, u8) = 0;
                            sp3C = mathCosTbl13(battleAngleToOpponent(arg0) + 0x800) * 80.0f / 20.0;
                            direction = (s16)(mathAtan2Tbl13(sp3C, mathSinTbl13(battleAngleToOpponent(arg0) + 0x800) * 80.0f / 20.0) - sp34) & 0x1FFF;
                            W(a1, 0x32A, s16) = direction;
                            if ((W(a1, 0x38, u32) >> 31) != 0 && BF(a1)->c3 != 0) {
                                arg0->unk92 = 4;
                            }
                            if ((W(a1, 0x38, u32) >> 31) == 0) {
                                arg0->unk92 = 1;
                            }
                            return;
                        }
                    }
                }
                return;
            }
            {
                if (arg0->unk91 == 1) {
                    arg0->unk91 = 2;
                }
                b = W(a1, 0x32, u8);
                if ((b & 3) == 2U) {
                    W(a1, 0x32, u8) = b & 0xFFFC;
                }
                if ((((struct cpuAceKillerMove_StructD *)&gGameWork)->unkB94 > 35.0f && BF(a1)->b16 == 3) ||
                    ((struct cpuAceKillerMove_StructD *)&gGameWork)->unkB94 > 45.0f) {
                    W(sp30, 2, s16) = 0x2000;
                }
                ang = (s16)(battleAngleToOpponent(arg0) + sp34) & 0x1FFF;
                W(sp30, 6, s16) = -mathCosTbl13(ang) * 80.0f;
                W(sp30, 8, s16) = mathSinTbl13(ang) * 80.0f;
            }
        }
    }
}
#undef W
#undef BF
#undef gGameWork
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef mathSinTbl13
#undef mathCosTbl13
#undef mathAtan2Tbl13
#undef battleAngleToOpponent
#undef battleCpuFacingOpponent
#undef battleCpuStickBackThenForward
#undef battleCpuMashRWhenGrabbed
#undef battleCpuPadHoldTechButtons
#undef cpuAceKillerMove_BF
#undef cpuAceKillerMove_StructA
#undef cpuAceKillerMove_StructD
#undef cpuAceKillerAttackThink_G
#define BF(p) ((cpuAceKillerMove_BF *)((u8 *)(p) + 0x30))
#define gGameWork gGameWork__cpuAceKillerMove
#define D_801BBC8C D_801BBC8C__cpuAceKillerMove
#define D_801BBCAC D_801BBCAC__cpuAceKillerMove
#define D_801BC03C D_801BC03C__cpuAceKillerMove
#define D_801BC3D8 D_801BC3D8__cpuAceKillerMove
#define W(p, o, T) (*(T *)((u8 *)(p) + (o)))
#define mathSinTbl13 mathSinTbl13__cpuAceKillerMove
#define mathCosTbl13 mathCosTbl13__cpuAceKillerMove
#define mathAtan2Tbl13 mathAtan2Tbl13__cpuAceKillerMove
#define battleAngleToOpponent battleAngleToOpponent__cpuAceKillerMove
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuAceKillerMove
#define battleCpuStickBackThenForward battleCpuStickBackThenForward__cpuAceKillerMove
#define battleCpuMashRWhenGrabbed battleCpuMashRWhenGrabbed__cpuAceKillerMove
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuAceKillerMove
#undef W
#undef BF
#undef gGameWork
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef mathSinTbl13
#undef mathCosTbl13
#undef mathAtan2Tbl13
#undef battleAngleToOpponent
#undef battleCpuFacingOpponent
#undef battleCpuStickBackThenForward
#undef battleCpuMashRWhenGrabbed
#undef battleCpuPadHoldTechButtons


struct cpuAceKillerChooseAttack_Struct {
    u8 pad0[0x30];
    u32 unk30;
    u32 unk34;
    u32 unk38;
    u8 pad1[0x92 - 0x3C];
    u8 unk92;
    u8 unk93;
    u8 pad2[0x9A - 0x94];
    s16 unk9A;
    u8 pad3[0xA1 - 0x9C];
    u8 unkA1;
    u8 unkA2;
    u8 pad4[0x2D8 - 0xA3];
    u8 unk2D8;
    u8 unk2D9;
};

extern void battleCpuPickTechByFacing(void *);
extern void battleCpuPickTechnique(void *, void *, u8);
extern s32 battleRand(s32);

void cpuAceKillerChooseAttack(struct cpuAceKillerChooseAttack_Struct *arg0, struct cpuAceKillerChooseAttack_Struct *arg1, struct cpuAceKillerChooseAttack_Struct *arg2) {
    if (((arg2->unk30 << 0xB) >> 0x1E) != 0) {
        battleCpuPickTechByFacing(arg1);
        arg0->unk9A = arg0->unk9A | 8;
    } else if ((arg1->unk38 >> 0x1F) != 0) {
        arg1->unk2D8 = 2;
        arg0->unk9A = arg0->unk9A | 2;
        battleCpuPickTechnique(arg0, arg1, (u8) battleRand(2));
    } else {
        if (battleRand(2) == 0) {
            arg1->unk2D8 = 0;
        } else {
            arg1->unk2D8 = 1;
        }
        battleCpuPickTechnique(arg0, arg1, (u8) battleRand(2));
        arg0->unk93 = arg0->unk92;
        arg0->unk92 = 0;
    }
    arg0->unkA1 = arg1->unk2D8;
    arg0->unkA2 = arg1->unk2D9;
}


struct cpuAceKillerAttackThinkInit_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x92 - 0x10];
    u8 unk92;
    u8 unk93;
};

extern s32 D_801BBCCC;
extern u8 D_801BC03C;
extern u8 D_801BC3D8;
extern void cpuAceKillerAttackThink();

void cpuAceKillerAttackThinkInit(struct cpuAceKillerAttackThinkInit_Struct *arg0, s32 arg1) {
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
    cpuAceKillerChooseAttack(arg0, var_a1, var_a2);
    gobjSetMidProc(arg0, (void *)cpuAceKillerAttackThink);
}

#define gGameWork gGameWork__cpuAceKillerAttackThink
#define D_8038D8A8 D_8038D8A8__cpuAceKillerAttackThink
#define battleCpuLimbBreakChanged battleCpuLimbBreakChanged__cpuAceKillerAttackThink
#define battleCpuThinkCommitAtMain battleCpuThinkCommitAtMain__cpuAceKillerAttackThink
#define cpuAceKillerChooseAttack_Struct cpuAceKillerChooseAttack_Struct__cpuAceKillerAttackThink
struct cpuAceKillerChooseAttack_Struct {
    u8 pad0[0x30];
    u32 unk30;
    u32 unk34;
    u32 unk38;
    u8 pad1[0x92 - 0x3C];
    u8 unk92;
    u8 unk93;
    u8 pad2[0x9A - 0x94];
    s16 unk9A;
    u8 pad3[0xA1 - 0x9C];
    u8 unkA1;
    u8 unkA2;
    u8 pad4[0x2D8 - 0xA3];
    u8 unk2D8;
    u8 unk2D9;
};

struct cpuAceKillerAttackThink_Bits30 {
    u32 a : 3;
    u32 f4 : 4;
    u32 p : 4;
    u32 g : 2;
    u32 rest : 19;
};
struct cpuAceKillerAttackThink_Bits38 {
    u32 t : 1;
    u32 x : 2;
    u32 y : 1;
    u32 rest : 28;
};
struct cpuAceKillerAttackThink_Obj {
    u8 pad0[0x30];
    struct cpuAceKillerAttackThink_Bits30 unk30;
    u32 unk34;
    struct cpuAceKillerAttackThink_Bits38 unk38;
};
struct cpuAceKillerAttackThink_Self {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x91 - 0x10];
    u8 unk91;
    u8 pad2[0x9A - 0x92];
    s16 unk9A;
    u8 pad3[0xA8 - 0x9C];
    u8 unkA8;
    u8 pad4[0xB0 - 0xA9];
    void *unkB0;
};
struct cpuAceKillerAttackThink_G {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
};
extern struct cpuAceKillerAttackThink_G gGameWork;
extern s32 battleCpuLimbBreakChanged();
extern void battleCpuThinkCommitAtMain();
extern u8 D_8038D8A8[];

void cpuAceKillerAttackThink(struct cpuAceKillerAttackThink_Self *arg0, s32 arg1) {
    struct cpuAceKillerAttackThink_Obj *a3;
    struct cpuAceKillerAttackThink_Obj *a2;

    a3 = (gGameWork.unkDC == arg0->unkC) ? (struct cpuAceKillerAttackThink_Obj *)&D_801BC03C : (struct cpuAceKillerAttackThink_Obj *)&D_801BC3D8;
    a2 = (gGameWork.unkDC == arg0->unkC) ? (struct cpuAceKillerAttackThink_Obj *)&D_801BC3D8 : (struct cpuAceKillerAttackThink_Obj *)&D_801BC03C;
    if (arg0->unkA8 == 2) {
        cpuAceKillerChooseAttack((struct cpuAceKillerChooseAttack_Struct *)arg0, (struct cpuAceKillerChooseAttack_Struct *)a3, (struct cpuAceKillerChooseAttack_Struct *)a2);
        arg0->unkA8 = 0;
        return;
    }
    if ((*(u16 *)&a3->unk30 & 7) || gGameWork.unk1031 == 6) {
        arg0->unkA8 = 1;
        return;
    }
    if (gGameWork.unk1031 == 7) {
        arg0->unkB0 = (void *)D_8038D8A8;
        gobjSetMidProc((s32)arg0, (void *)battleCpuThinkCommitAtMain);
        return;
    }
    if (battleCpuLimbBreakChanged(arg0, a3, a2)) {
        arg0->unk91 = 0;
        cpuAceKillerChooseAttack((struct cpuAceKillerChooseAttack_Struct *)arg0, (struct cpuAceKillerChooseAttack_Struct *)a3, (struct cpuAceKillerChooseAttack_Struct *)a2);
        return;
    }
    if (a2->unk30.g != 0 || a2->unk30.f4 == 2) {
        cpuAceKillerChooseAttack((struct cpuAceKillerChooseAttack_Struct *)arg0, (struct cpuAceKillerChooseAttack_Struct *)a3, (struct cpuAceKillerChooseAttack_Struct *)a2);
        return;
    }
    if (a2->unk30.g == 0 && a2->unk30.f4 != 2) {
        if (arg0->unk9A & 8) {
            arg0->unk9A ^= 8;
            cpuAceKillerChooseAttack((struct cpuAceKillerChooseAttack_Struct *)arg0, (struct cpuAceKillerChooseAttack_Struct *)a3, (struct cpuAceKillerChooseAttack_Struct *)a2);
            return;
        }
    }
    if (a3->unk38.t != 0 && !a3->unk38.y && !(arg0->unk9A & 2)) {
        cpuAceKillerChooseAttack((struct cpuAceKillerChooseAttack_Struct *)arg0, (struct cpuAceKillerChooseAttack_Struct *)a3, (struct cpuAceKillerChooseAttack_Struct *)a2);
        return;
    }
    if (a3->unk38.t != 0 && a3->unk38.y && !(arg0->unk9A & 4)) {
        cpuAceKillerChooseAttack((struct cpuAceKillerChooseAttack_Struct *)arg0, (struct cpuAceKillerChooseAttack_Struct *)a3, (struct cpuAceKillerChooseAttack_Struct *)a2);
        return;
    }
    if (a3->unk38.t == 0 && (arg0->unk9A & 6)) {
        arg0->unk9A = 0;
        cpuAceKillerChooseAttack((struct cpuAceKillerChooseAttack_Struct *)arg0, (struct cpuAceKillerChooseAttack_Struct *)a3, (struct cpuAceKillerChooseAttack_Struct *)a2);
    }
}
#undef gGameWork
#undef D_8038D8A8
#undef battleCpuLimbBreakChanged
#undef battleCpuThinkCommitAtMain
#undef cpuAceKillerChooseAttack_Struct

/* starting point: func_8038D900 (file061), whose assembly is 91% the same as this function's */

struct cpuAceKillerChooseDefense_StructA {
    u8 pad0[0xA5];
    u8 unkA5;
};

struct cpuAceKillerChooseDefense_StructB {
    u8 pad0[6];
    s16 unk6;
    u8 pad1[0x333 - 8];
    u8 unk333;
};

extern void battleCpuPickEvadeDir();

void cpuAceKillerChooseDefense(struct cpuAceKillerChooseDefense_StructA *arg0, struct cpuAceKillerChooseDefense_StructB *arg1)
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


/* Readonly diagnostics, formerly D_8038DB70.s. */
const u8 D_8038DB70[0x60] =
    "\243\303\243\320\243\325(\245\250\241\274\245\271\245\255\245\351\241\274:\304\276\271\324\267\277)\244\316\260\334\306\260\244\313\244\317\244\244\244\352\244\336\244\271 by kohira\n\000\000\000\000"
    "\243\303\243\320\243\325(\245\250\241\274\245\271\245\255\245\351\241\274)\244\316\271\266\267\342\273\327\271\315\263\253\273\317\n";
