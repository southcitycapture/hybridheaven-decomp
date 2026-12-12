#include "common.h"


extern void gobjSetMidProc(void *, s32);
extern void battleCpuMoveReset(u8 *);
extern void cpuFile079Move();

void cpuFile079MoveInit(s32 arg0, s32 arg1) {
    battleCpuMoveReset(arg0);
    gobjSetMidProc(arg0, &cpuFile079Move);
}

#define D_8001EAD0 D_8001EAD0__cpuFile079Move
#define D_8001EB64 D_8001EB64__cpuFile079Move
#define gGameWork gGameWork__cpuFile079Move
#define D_801BBC8C D_801BBC8C__cpuFile079Move
#define D_801BBCAC D_801BBCAC__cpuFile079Move
#define D_801BC03C D_801BC03C__cpuFile079Move
#define D_801BC3D8 D_801BC3D8__cpuFile079Move
#define mathAtan2Tbl13 mathAtan2Tbl13__cpuFile079Move
#define battleAngleToOpponent battleAngleToOpponent__cpuFile079Move
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuFile079Move
#define battleCpuStickSideways battleCpuStickSideways__cpuFile079Move
#define battleCpuMashRWhenGrabbed battleCpuMashRWhenGrabbed__cpuFile079Move
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuFile079Move
#define cpuFile079AttackThink_G cpuFile079AttackThink_G__cpuFile079Move
struct cpuFile079AttackThink_G {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
};
extern struct cpuFile079AttackThink_G gGameWork;
extern u8 D_801BC03C;
extern u8 D_801BC3D8;


extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];
extern f32 D_8001EAD0(s16);
extern f32 D_8001EB64(s16);
extern s32 mathAtan2Tbl13(f32, f32);
extern s32 battleAngleToOpponent();
extern s32 battleCpuFacingOpponent();
extern void battleCpuStickSideways();
extern s32 battleCpuMashRWhenGrabbed();
extern void battleCpuPadHoldTechButtons();

typedef struct cpuFile079Move_StructU {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x83];
    u8 unk93;
} cpuFile079Move_StructU;

typedef struct cpuFile079Move_StructS {
    u8 pad0[4];
    s16 unk4;
    s16 unk6;
    u8 pad8[0x28];
    u32 f30_0:3;
    u32 f30_3:4;
    u32 f30_7:2;
    u32 f30_9:2;
    u32 f30_11:2;
    u32 f30_13:14;
    u32 f30_27:2;
    u32 f30_29:3;
    u8 pad34[4];
    u32 f38_0:1;
    u32 f38_1:2;
    u32 f38_3:1;
    u32 f38_4:28;
    u8 pad3C[8];
    s16 unk44;
    u8 pad46[0x292];
    u8 unk2D8;
    u8 pad2D9[0x39];
    s16 unk312;
    u8 pad314[0x14];
    u8 unk328;
    u8 unk329;
    s16 unk32A;
    u8 pad32C[0x64];
    u8 unk390;
} cpuFile079Move_StructS;

typedef struct cpuFile079Move_StructP {
    u8 pad0[0xC];
    cpuFile079Move_StructU *unkC;
    u8 pad10[0x80];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 pad93[2];
    u8 unk95;
    u8 pad96[2];
    s16 unk98;
} cpuFile079Move_StructP;

typedef struct cpuFile079Move_StructO {
    u8 pad0[2];
    s16 unk2;
    u16 unk4;
    s16 unk6;
    s16 unk8;
} cpuFile079Move_StructO;

#define GG gGameWork
#define G232 (*(s16 *)((u8 *)&gGameWork + 0x232))
#define GB90 (*(f32 *)((u8 *)&gGameWork + 0xB90))
#define B32(p) (*((u8 *)(p) + 0x32))
#define B33(p) (*((u8 *)(p) + 0x33))
#define H30(p) (*(u16 *)((u8 *)(p) + 0x30))

#undef B32
#undef B33
#undef gGameWork
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef G232
#undef GB90
#undef GG
#undef H30
#undef mathAtan2Tbl13
#undef battleAngleToOpponent
#undef battleCpuFacingOpponent
#undef battleCpuStickSideways
#undef battleCpuMashRWhenGrabbed
#undef battleCpuPadHoldTechButtons
#undef cpuFile079AttackThink_G
#define gGameWork gGameWork__cpuFile079Move_f0b380de
#define D_801BBC8C D_801BBC8C__cpuFile079Move_f0b380de
#define D_801BBCAC D_801BBCAC__cpuFile079Move_f0b380de
#define D_801BC03C D_801BC03C__cpuFile079Move_f0b380de
#define D_801BC3D8 D_801BC3D8__cpuFile079Move_f0b380de
#define mathSinTbl13 mathSinTbl13__cpuFile079Move_f0b380de
#define mathCosTbl13 mathCosTbl13__cpuFile079Move_f0b380de
#define mathAtan2Tbl13 mathAtan2Tbl13__cpuFile079Move_f0b380de
#define battleAngleToOpponent battleAngleToOpponent__cpuFile079Move_f0b380de
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuFile079Move_f0b380de
#define battleCpuStickSideways battleCpuStickSideways__cpuFile079Move_f0b380de
#define battleCpuMashRWhenGrabbed battleCpuMashRWhenGrabbed__cpuFile079Move_f0b380de
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuFile079Move_f0b380de
#define cpuFile079Move_StructO cpuFile079Move_StructO__cpuFile079Move_f0b380de
#define cpuFile079Move_StructP cpuFile079Move_StructP__cpuFile079Move_f0b380de
#define cpuFile079Move_StructS cpuFile079Move_StructS__cpuFile079Move_f0b380de
#define cpuFile079Move_StructU cpuFile079Move_StructU__cpuFile079Move_f0b380de
#define cpuFile079AttackThink_G cpuFile079AttackThink_G__cpuFile079Move_f0b380de
struct cpuFile079AttackThink_G {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
};
extern struct cpuFile079AttackThink_G gGameWork;
extern u8 D_801BC03C;
extern u8 D_801BC3D8;


extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 mathAtan2Tbl13(f32, f32);
extern s32 battleAngleToOpponent();
extern s32 battleCpuFacingOpponent();
extern void battleCpuStickSideways();
extern s32 battleCpuMashRWhenGrabbed();
extern void battleCpuPadHoldTechButtons(void *, void *);

typedef struct cpuFile079Move_StructU {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x83];
    u8 unk93;
} cpuFile079Move_StructU;

typedef struct cpuFile079Move_StructS {
    u8 pad0[4];
    s16 unk4;
    s16 unk6;
    u8 pad8[0x28];
    u32 f30_0:3;
    u32 f30_3:4;
    u32 f30_7:2;
    u32 f30_9:2;
    u32 f30_11:2;
    u32 f30_13:14;
    u32 f30_27:2;
    u32 f30_29:3;
    u8 pad34[4];
    u32 f38_0:1;
    u32 f38_1:2;
    u32 f38_3:1;
    u32 f38_4:28;
    u8 pad3C[8];
    s16 unk44;
    u8 pad46[0x292];
    u8 unk2D8;
    u8 pad2D9[0x39];
    s16 unk312;
    u8 pad314[0x14];
    u8 unk328;
    u8 unk329;
    s16 unk32A;
    u8 pad32C[0x64];
    u8 unk390;
} cpuFile079Move_StructS;

typedef struct cpuFile079Move_StructP {
    u8 pad0[0xC];
    cpuFile079Move_StructU *unkC;
    u8 pad10[0x80];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 pad93[2];
    u8 unk95;
    u8 pad96[2];
    s16 unk98;
} cpuFile079Move_StructP;

typedef struct cpuFile079Move_StructO {
    u8 pad0[2];
    s16 unk2;
    u16 unk4;
    s16 unk6;
    s16 unk8;
} cpuFile079Move_StructO;

typedef struct cpuFile079Move_StructStatus {
    u8 pad0[0x30];
    u32 f30_0:3;
    u32 f30_3:4;
    u32 f30_7:4;
    u32 f30_11:2;
    u32 f30_rest:19;
} cpuFile079Move_StructStatus;

typedef struct cpuFile079Move_StructOpponent {
    cpuFile079Move_StructStatus status;
    u8 pad34[0x2DE];
    s16 unk312;
} cpuFile079Move_StructOpponent;

#define GG gGameWork
#define G232 (*(s16 *)((u8 *)&gGameWork + 0x232))
#define GB90 (*(f32 *)((u8 *)&gGameWork + 0xB90))
#define B32(p) (*((u8 *)(p) + 0x32))
#define B33(p) (*((u8 *)(p) + 0x33))
#define H30(p) (*(u16 *)((u8 *)(p) + 0x30))

void cpuFile079Move(cpuFile079Move_StructP *arg0, s32 arg1) {
    f32 sp3C;
    f32 cosine;
    s16 sp36;
    s16 sp34;
    cpuFile079Move_StructO *sp30;
    f32 sine;
    cpuFile079Move_StructS *a1;
    cpuFile079Move_StructOpponent *t0;
    cpuFile079Move_StructStatus *opponentStatus;
    f64 fv;

    sp34 = (s16)(0x2800 - G232) & 0x1FFF;
    sp30 = (arg0->unkC->unkC == GG.unkDC) ? (cpuFile079Move_StructO *)D_801BBC8C : (cpuFile079Move_StructO *)D_801BBCAC;
    if (arg0->unkC->unkC == GG.unkDC) {
        a1 = (cpuFile079Move_StructS *)&D_801BC03C;
    } else {
        a1 = (cpuFile079Move_StructS *)&D_801BC3D8;
    }
    t0 = (arg0->unkC->unkC != GG.unkDC) ? (cpuFile079Move_StructOpponent *)&D_801BC03C : (cpuFile079Move_StructOpponent *)&D_801BC3D8;
    opponentStatus = &t0->status;
    if ((arg0->unk91 == 1) && (GG.unk1031 == 7)) {
        arg0->unk91 = 2;
    }
    if ((a1->f30_9 == 0) || (a1->f30_3 == 1)) {
        return;
    }
        if ((GG.unk1031 >= 7) && (GG.unk1031 != 0xF)) {
            arg0->unk92 = arg0->unk95 = 0;
        }
        if ((GG.unk1031 != 5) || (H30(a1) & 7) || (battleCpuMashRWhenGrabbed(arg0, a1, sp30, 10) != 0)) {
            return;
        }
            if (a1->f30_27 == 3) {
                B33(a1) &= 0xFFE7;
            }
            if ((a1->unk390 == 1) && ((a1->f30_27 & 3) != 0)) {
                return;
            }
            if (((fv = GB90) < 15.0) || (arg0->unk95 == 1)) {
                if (arg0->unk95 == 0) {
                    arg0->unk95 = 1;
                    arg0->unk92 = 1;
                    return;
                }
                if ((a1->unk6 < 0x64) && (arg0->unk98 == 0)) {
                    arg0->unk98 = 0x1E;
                    a1->unk328 = 3;
                    a1->unk329 = 0;
                    sp3C = mathCosTbl13((s16)(battleAngleToOpponent(arg0) + 0x1000)) * 80.0f / 20.0;
                    cosine = mathSinTbl13((s16)(battleAngleToOpponent(arg0) + 0x1000)) * 80.0f / 20.0;
                    a1->unk32A = (s16)(mathAtan2Tbl13(sp3C, cosine) - sp34) & 0x1FFF;
                    return;
                }
                if (fv > 20.0) {
                    arg0->unk95 = 0;
                    arg0->unk92 = 0;
                    return;
                }
                if (((opponentStatus->f30_11 != 0) && (t0->unk312 != 0)) || (opponentStatus->f30_3 == 2U)) {
                    if (a1->unk6 >= 0x64) {
                        sp30->unk4 = 0x8000;
                    }
                    return;
                }
                if ((arg0->unkC->unk93 == 1) && (a1->unk6 >= 0x64) && (battleCpuFacingOpponent(arg0, a1) != 0)) {
                    sp30->unk4 = 0x8000;
                    return;
                }
                if (arg0->unk91 == 2) {
                    arg0->unk92 = 4;
                }
                if (arg0->unk92 == 1) {
                    if ((a1->f38_0 != 0) || (a1->unk2D8 == 2)) {
                        arg0->unk92 = 3;
                        return;
                    }
                    if ((a1->f30_27 == 0) && (a1->unk6 >= 0x64)) {
                        a1->unk44 = 0x32;
                        a1->unk390 = 1;
                        arg0->unk95 = 0;
                        arg0->unk92 = 0;
                        return;
                    }
                    if (a1->unk6 >= 0x46) {
                        battleCpuPadHoldTechButtons(sp30, a1);
                        arg0->unk91 = 1;
                        arg0->unk92 = 2;
                    }
                    return;
                }
                if (arg0->unk92 == 2) {
                    if (a1->f38_0 != 0) {
                        arg0->unk92 = 3;
                    }
                    if ((B32(a1) & 3) == 2U) {
                        arg0->unk92 = 4;
                    }
                    if ((B32(a1) & 3) == 0) {
                        arg0->unk92 = 1;
                    }
                } else if (arg0->unk92 == 3) {
                    arg1 = arg0->unk90++ >= 0x15;
                    if (arg1) {
                        arg0->unk92 = 4;
                        arg0->unk90 = 0;
                    }
                } else if (arg0->unk92 == 4) {
                    if ((a1->unk6 >= 0x64) && (battleCpuFacingOpponent(arg0, a1) != 0)) {
                        B32(a1) = B32(a1) & 0xFFFC;
                        sp30->unk4 = 0x8000;
                        arg0->unk91 = 0;
                        arg0->unk98 = 0;
                        return;
                    }
                    battleCpuStickSideways(arg0, sp30, 4);
                }
            } else {
                if (arg0->unk91 == 1) {
                    arg0->unk91 = 2;
                }
                if ((B32(a1) & 3) == 2U) {
                    B32(a1) &= 0xFFFC;
                }
                sp36 = (s16)(battleAngleToOpponent(arg0) + sp34) & 0x1FFF;
                if (GB90 > 35.0) {
                    arg0->unk98 = 0xF;
                }
                if (arg0->unk98 > 0) {
                    sp30->unk2 = 0x2000;
                    sine = -mathCosTbl13(sp36);
                    sp30->unk6 = sine * 40.0f;
                    sp30->unk8 = mathSinTbl13(sp36) * 40.0f;
                    arg0->unk98--;
                    return;
                }
                if (a1->unk6 >= 0x64) {
                    sine = -mathCosTbl13(sp36);
                    sp30->unk6 = sine * 80.0f;
                    sp30->unk8 = mathSinTbl13(sp36) * 80.0f;
                }
            }
}
#undef GG
#undef G232
#undef GB90
#undef B32
#undef B33
#undef H30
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
#undef battleCpuStickSideways
#undef battleCpuMashRWhenGrabbed
#undef battleCpuPadHoldTechButtons
#undef cpuFile079Move_StructO
#undef cpuFile079Move_StructP
#undef cpuFile079Move_StructS
#undef cpuFile079Move_StructU
#undef cpuFile079AttackThink_G
#define B32(p) (*((u8 *)(p) + 0x32))
#define B33(p) (*((u8 *)(p) + 0x33))
#define gGameWork gGameWork__cpuFile079Move
#define D_801BBC8C D_801BBC8C__cpuFile079Move
#define D_801BBCAC D_801BBCAC__cpuFile079Move
#define D_801BC03C D_801BC03C__cpuFile079Move
#define D_801BC3D8 D_801BC3D8__cpuFile079Move
#define G232 (*(s16 *)((u8 *)&gGameWork + 0x232))
#define GB90 (*(f32 *)((u8 *)&gGameWork + 0xB90))
#define GG gGameWork
#define H30(p) (*(u16 *)((u8 *)(p) + 0x30))
#define mathAtan2Tbl13 mathAtan2Tbl13__cpuFile079Move
#define battleAngleToOpponent battleAngleToOpponent__cpuFile079Move
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuFile079Move
#define battleCpuStickSideways battleCpuStickSideways__cpuFile079Move
#define battleCpuMashRWhenGrabbed battleCpuMashRWhenGrabbed__cpuFile079Move
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuFile079Move
#define cpuFile079AttackThink_G cpuFile079AttackThink_G__cpuFile079Move
#undef GG
#undef G232
#undef GB90
#undef B32
#undef B33
#undef H30
#undef D_8001EAD0
#undef D_8001EB64
#undef gGameWork
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef mathAtan2Tbl13
#undef battleAngleToOpponent
#undef battleCpuFacingOpponent
#undef battleCpuStickSideways
#undef battleCpuMashRWhenGrabbed
#undef battleCpuPadHoldTechButtons
#undef cpuFile079AttackThink_G

extern void battleCpuPickCommand8Tech(void *);
extern void battleCpuPickTechnique(void *, void *, s32);
extern s32 battleRand(s32);

struct cpuFile079ChooseAttack_StructA { u8 pad[0x30]; u32 pre:11; u32 f:2; u32 post:19; };
struct cpuFile079ChooseAttack_StructB { u8 pad[0x38]; u32 top:1; };
struct cpuFile079ChooseAttack_StructC {
    u8 pad0[0x92]; u8 unk92; u8 unk93; u8 pad1[6]; s16 unk9A; u8 pad2[5]; u8 unkA1; u8 unkA2;
};
struct cpuFile079ChooseAttack_StructD { u8 pad[0x2D8]; u8 unk2D8; u8 unk2D9; };

s32 cpuFile079ChooseAttack(struct cpuFile079ChooseAttack_StructC *a0, struct cpuFile079ChooseAttack_StructD *a1, struct cpuFile079ChooseAttack_StructA *a2) {
    u8 t, v;
    if (a2->f != 0) {
        battleCpuPickCommand8Tech(a1);
        a0->unk9A |= 8;
    } else if (((struct cpuFile079ChooseAttack_StructB *)a1)->top) {
        a1->unk2D8 = 2;
        a0->unk9A |= 2;
        battleCpuPickTechnique(a0, a1, battleRand(2) & 0xFF);
    } else {
        v = a0->unk92;
        t = v;
        if (!v) {
            a1->unk2D8 = 1;
            battleCpuPickTechnique(a0, a1, 1);
            a0->unk93 = a0->unk92++;
        } else if (v == 1) {
            a1->unk2D8 = 2;
            battleCpuPickTechnique(a0, a1, battleRand(2) & 0xFF);
            a0->unk93 = a0->unk92++;
        } else {
            if (t == 2) {
                a1->unk2D8 = 1;
                battleCpuPickTechnique(a0, a1, 1);
                a0->unk93 = a0->unk92++;
            } else if (t == 3) {
                a1->unk2D8 = 1;
                battleCpuPickTechnique(a0, a1, 1);
                a0->unk93 = a0->unk92;
                a0->unk92 = 0;
            }
        }
    }
    a0->unkA1 = a1->unk2D8;
    a0->unkA2 = a1->unk2D9;
}


struct cpuFile079AttackThinkInit_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x92 - 0x10];
    u8 unk92;
    u8 unk93;
};

extern s32 D_801BBCCC;
extern u8 D_801BC03C;
extern u8 D_801BC3D8;
#define cpuFile079AttackThink cpuFile079AttackThink__decl74
extern void cpuFile079AttackThink(void);

void cpuFile079AttackThinkInit(struct cpuFile079AttackThinkInit_Struct *arg0, s32 arg1) {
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
    cpuFile079ChooseAttack(arg0, var_a1, var_a2);
    gobjSetMidProc(arg0, (void *)cpuFile079AttackThink);
}
#undef cpuFile079AttackThink

#define gGameWork gGameWork__cpuFile079AttackThink
#define battleCpuLimbBreakChanged battleCpuLimbBreakChanged__cpuFile079AttackThink
#define battleCpuThinkCommitAtMain battleCpuThinkCommitAtMain__cpuFile079AttackThink
extern s32 battleCpuLimbBreakChanged();
extern u8 battleCpuThinkCommitAtMain[];

struct cpuFile079AttackThink_G {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
};
extern struct cpuFile079AttackThink_G gGameWork;

struct cpuFile079AttackThink_Struct {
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

struct cpuFile079AttackThink_Obj {
    u8 pad0[0x30];
    u32 unk30;
    u8 pad1[4];
    u32 b31:1;
    u32 bp:2;
    u32 b28:1;
    u32 brest:28;
    u8 pad2[0x390 - 0x3C];
    u8 unk390;
};

#undef gGameWork
#undef battleCpuLimbBreakChanged
#undef battleCpuThinkCommitAtMain
#define gGameWork gGameWork__cpuFile079AttackThink_17cb6206
#define battleCpuLimbBreakChanged battleCpuLimbBreakChanged__cpuFile079AttackThink_17cb6206
#define battleCpuThinkCommitAtMain battleCpuThinkCommitAtMain__cpuFile079AttackThink_17cb6206
#define cpuFile079ChooseAttack cpuFile079ChooseAttack__cpuFile079AttackThink_17cb6206
#define cpuFile079ChooseAttack_StructA cpuFile079ChooseAttack_StructA__cpuFile079AttackThink_17cb6206
#define cpuFile079ChooseAttack_StructC cpuFile079ChooseAttack_StructC__cpuFile079AttackThink_17cb6206
#define cpuFile079ChooseAttack_StructD cpuFile079ChooseAttack_StructD__cpuFile079AttackThink_17cb6206
#define cpuFile079AttackThink_G cpuFile079AttackThink_G__cpuFile079AttackThink_17cb6206
#define cpuFile079AttackThink_Obj cpuFile079AttackThink_Obj__cpuFile079AttackThink_17cb6206
#define cpuFile079AttackThink_Struct cpuFile079AttackThink_Struct__cpuFile079AttackThink_17cb6206
struct cpuFile079AttackThink_G {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
};
extern struct cpuFile079AttackThink_G gGameWork;
struct cpuFile079ChooseAttack_StructA { u8 pad[0x30]; u32 pre:11; u32 f:2; u32 post:19; };
struct cpuFile079ChooseAttack_StructC {
    u8 pad0[0x92]; u8 unk92; u8 unk93; u8 pad1[6]; s16 unk9A; u8 pad2[5]; u8 unkA1; u8 unkA2;
};
struct cpuFile079ChooseAttack_StructD { u8 pad[0x2D8]; u8 unk2D8; u8 unk2D9; };
s32 cpuFile079ChooseAttack(struct cpuFile079ChooseAttack_StructC *a0, struct cpuFile079ChooseAttack_StructD *a1, struct cpuFile079ChooseAttack_StructA *a2);
extern s32 battleCpuLimbBreakChanged();
extern u8 battleCpuThinkCommitAtMain[];

struct cpuFile079AttackThink_Struct {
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

struct cpuFile079AttackThink_Obj {
    u8 pad0[0x30];
    u32 unk30;
    u8 pad1[4];
    u32 b31:1;
    u32 bp:2;
    u32 b28:1;
    u32 brest:28;
    u8 pad2[0x390 - 0x3C];
    u8 unk390;
};

void cpuFile079AttackThink(arg0, arg1)
struct cpuFile079AttackThink_Struct *arg0;
s32 arg1;
{
    struct cpuFile079AttackThink_Obj *a1;
    struct cpuFile079AttackThink_Obj *a2;
    u32 a3;

    a1 = (gGameWork.unkDC == arg0->unkC) ? (struct cpuFile079AttackThink_Obj *)&D_801BC03C : (struct cpuFile079AttackThink_Obj *)&D_801BC3D8;
    a2 = (gGameWork.unkDC == arg0->unkC) ? (struct cpuFile079AttackThink_Obj *)&D_801BC3D8 : (struct cpuFile079AttackThink_Obj *)&D_801BC03C;
    if (a1->unk390 != 1 || ((((a1->unk30 << 27) >> 30) & 3) == 0)) {
        if (arg0->unkA8 == 2) {
            cpuFile079ChooseAttack(arg0, a1, a2);
            arg0->unkA8 = 0;
            return;
        }
        if ((((u16 *)&a1->unk30)[0] & 7) || gGameWork.unk1031 == 6) {
            arg0->unkA8 = 1;
            return;
        }
        if (gGameWork.unk1031 == 7) {
            arg0->unkB0 = (void *)cpuFile079AttackThink;
            gobjSetMidProc((s32)arg0, battleCpuThinkCommitAtMain);
            return;
        }
        if (((a1->unk30 << 27) >> 30) == 3) {
            cpuFile079ChooseAttack(arg0, a1, a2);
            return;
        }
        if (battleCpuLimbBreakChanged(arg0, a1, a2) != 0) {
            arg0->unk91 = 0;
            cpuFile079ChooseAttack(arg0, a1, a2);
            return;
        }
        a3 = (a2->unk30 << 11) >> 30;
        if (a3 != 0 && !(arg0->unk9A & 8)) {
            cpuFile079ChooseAttack(arg0, a1, a2);
            return;
        }
        if (a1->b31 && !a1->b28 && !(arg0->unk9A & 2)) {
            cpuFile079ChooseAttack(arg0, a1, a2);
            return;
        }
        if (a1->b31 && a1->b28 && !(arg0->unk9A & 4)) {
            cpuFile079ChooseAttack(arg0, a1, a2);
            return;
        }
        if (a2->b31 == 0 && a3 == 0 && arg0->unk9A != 0) {
            arg0->unk9A = 0;
            cpuFile079ChooseAttack(arg0, a1, a2);
        }
    }
}
#undef gGameWork
#undef battleCpuLimbBreakChanged
#undef battleCpuThinkCommitAtMain
#undef cpuFile079ChooseAttack
#undef cpuFile079ChooseAttack_StructA
#undef cpuFile079ChooseAttack_StructC
#undef cpuFile079ChooseAttack_StructD
#undef cpuFile079AttackThink_G
#undef cpuFile079AttackThink_Obj
#undef cpuFile079AttackThink_Struct
#define gGameWork gGameWork__cpuFile079AttackThink
#define battleCpuLimbBreakChanged battleCpuLimbBreakChanged__cpuFile079AttackThink
#define battleCpuThinkCommitAtMain battleCpuThinkCommitAtMain__cpuFile079AttackThink
#undef gGameWork
#undef battleCpuLimbBreakChanged
#undef battleCpuThinkCommitAtMain

extern void battleCpuPickEvadeDirByArms(void *, void *);

void cpuFile079ChooseDefense(s32 arg0, struct battleCpuPickEvadeDirByArms_Struct *arg1) {
    battleCpuPickEvadeDirByArms(arg0, arg1);
}

