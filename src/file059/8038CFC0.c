#include "common.h"
/* hh-data-storage begin (tools/hh/data_splits.json) */
extern s32 D_80000000;
extern void battleCpuClearPad();
extern void battleCpuMoveCountFrames();
extern void battleCpuThinkAft();
extern void cpuSickleManMoveInit();
extern void cpuSickleManAttackThinkInit();
u32 D_8038D960[0xC] = { 0, (u32)&D_80000000, (u32)battleCpuClearPad, (u32)cpuSickleManMoveInit, (u32)battleCpuMoveCountFrames, 0, (u32)&D_80000000, 0, (u32)cpuSickleManAttackThinkInit, (u32)battleCpuThinkAft, 0, 0 };
/* hh-data-storage end */


extern void gobjSetMidProc(void *, s32);
extern void battleCpuMoveReset();
extern void cpuSickleManMove();

void cpuSickleManMoveInit(s32 arg0, s32 arg1) {
    battleCpuMoveReset();
    gobjSetMidProc(arg0, &cpuSickleManMove);
}

#define D_8001EAD0 D_8001EAD0__cpuSickleManMove
#define D_8001EB64 D_8001EB64__cpuSickleManMove
#define gGameWork gGameWork__cpuSickleManMove
#define D_801BBC8C D_801BBC8C__cpuSickleManMove
#define D_801BBCAC D_801BBCAC__cpuSickleManMove
#define D_801BC03C D_801BC03C__cpuSickleManMove
#define D_801BC3D8 D_801BC3D8__cpuSickleManMove
#define battleMotionIndexOf battleMotionIndexOf__cpuSickleManMove
#define battleAngleToOpponent battleAngleToOpponent__cpuSickleManMove
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuSickleManMove
#define battleCpuStickSideways battleCpuStickSideways__cpuSickleManMove
#define battleCpuMashRInGrab battleCpuMashRInGrab__cpuSickleManMove
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuSickleManMove
#define cpuSickleManAttackThink_StructG cpuSickleManAttackThink_StructG__cpuSickleManMove
struct cpuSickleManAttackThink_StructG { u8 pad[0xDC]; s32 unkDC; u8 pad2[0x1031-0xE0]; u8 unk1031; };
extern struct cpuSickleManAttackThink_StructG gGameWork;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];


extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];
extern f32 D_8001EAD0(s16);
extern f32 D_8001EB64(s16);
extern s32 battleMotionIndexOf(s32);
extern s32 battleAngleToOpponent();
extern s32 battleCpuFacingOpponent();
extern void battleCpuStickSideways();
extern s32 battleCpuMashRInGrab();
extern void battleCpuPadHoldTechButtons();

typedef struct cpuSickleManMove_StructT {
    u8 pad0[0x1C];
    s32 unk1C;
} cpuSickleManMove_StructT;

typedef struct cpuSickleManMove_StructU {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x4C];
    cpuSickleManMove_StructT *unk5C;
} cpuSickleManMove_StructU;

typedef struct cpuSickleManMove_StructS {
    u8 pad0[4];
    s16 unk4;
    s16 unk6;
    u8 pad8[0x28];
    u32 f30_0:3;
    u32 f30_3:4;
    u32 f30_7:2;
    u32 f30_9:2;
    u32 f30_11:2;
    u32 f30_13:19;
    u8 pad34[4];
    u32 f38_0:1;
    u32 f38_1:2;
    u32 f38_3:1;
    u32 f38_4:28;
    u8 pad3C[0x2D1 - 0x3C];
    u8 unk2D1;
    u8 pad2D2[0x385 - 0x2D2];
    u8 unk385;
} cpuSickleManMove_StructS;

typedef struct cpuSickleManMove_StructP {
    u8 pad0[0xC];
    cpuSickleManMove_StructU *unkC;
    u8 pad10[0x80];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 pad93[2];
    u8 unk95;
    u8 pad96[2];
    s16 unk98;
    s16 unk9A;
} cpuSickleManMove_StructP;

typedef struct cpuSickleManMove_StructO {
    u8 pad0[2];
    s16 unk2;
    u16 unk4;
    s16 unk6;
    s16 unk8;
} cpuSickleManMove_StructO;

#define GG gGameWork
#define G232 (*(s16 *)((u8 *)&gGameWork + 0x232))
#define GB90 (*(f32 *)((u8 *)&gGameWork + 0xB90))
#define GEC (*(cpuSickleManMove_StructU **)((u8 *)&gGameWork + 0xEC))
#define B32(p) (*((u8 *)(p) + 0x32))
#define H30(p) (*(u16 *)((u8 *)(p) + 0x30))

#undef B32
#undef D_8001EAD0
#undef D_8001EB64
#undef gGameWork
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef G232
#undef GB90
#undef GEC
#undef GG
#undef H30
#undef battleMotionIndexOf
#undef battleAngleToOpponent
#undef battleCpuFacingOpponent
#undef battleCpuStickSideways
#undef battleCpuMashRInGrab
#undef battleCpuPadHoldTechButtons
#undef cpuSickleManAttackThink_StructG
#define D_8001EAD0 D_8001EAD0__cpuSickleManMove_9c5122fd
#define D_8001EB64 D_8001EB64__cpuSickleManMove_9c5122fd
#define gGameWork gGameWork__cpuSickleManMove_9c5122fd
#define D_801BBC8C D_801BBC8C__cpuSickleManMove_9c5122fd
#define D_801BBCAC D_801BBCAC__cpuSickleManMove_9c5122fd
#define D_801BC03C D_801BC03C__cpuSickleManMove_9c5122fd
#define D_801BC3D8 D_801BC3D8__cpuSickleManMove_9c5122fd
#define battleMotionIndexOf battleMotionIndexOf__cpuSickleManMove_9c5122fd
#define battleAngleToOpponent battleAngleToOpponent__cpuSickleManMove_9c5122fd
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuSickleManMove_9c5122fd
#define battleCpuStickSideways battleCpuStickSideways__cpuSickleManMove_9c5122fd
#define battleCpuMashRInGrab battleCpuMashRInGrab__cpuSickleManMove_9c5122fd
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuSickleManMove_9c5122fd
#define cpuSickleManMove_StructO cpuSickleManMove_StructO__cpuSickleManMove_9c5122fd
#define cpuSickleManMove_StructP cpuSickleManMove_StructP__cpuSickleManMove_9c5122fd
#define cpuSickleManMove_StructS cpuSickleManMove_StructS__cpuSickleManMove_9c5122fd
#define cpuSickleManMove_StructT cpuSickleManMove_StructT__cpuSickleManMove_9c5122fd
#define cpuSickleManMove_StructU cpuSickleManMove_StructU__cpuSickleManMove_9c5122fd
#define cpuSickleManAttackThink_StructG cpuSickleManAttackThink_StructG__cpuSickleManMove_9c5122fd
struct cpuSickleManAttackThink_StructG { u8 pad[0xDC]; s32 unkDC; u8 pad2[0x1031-0xE0]; u8 unk1031; };
extern struct cpuSickleManAttackThink_StructG gGameWork;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];


extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];
extern f32 D_8001EAD0(s16);
extern f32 D_8001EB64(s16);
extern s32 battleMotionIndexOf();
extern s32 battleAngleToOpponent();
extern s32 battleCpuFacingOpponent();
extern void battleCpuStickSideways();
extern s32 battleCpuMashRInGrab();
extern void battleCpuPadHoldTechButtons();

typedef struct cpuSickleManMove_StructT {
    u8 pad0[0x1C];
    s32 unk1C;
} cpuSickleManMove_StructT;

typedef struct cpuSickleManMove_StructU {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x4C];
    cpuSickleManMove_StructT *unk5C;
} cpuSickleManMove_StructU;

typedef struct cpuSickleManMove_StructS {
    u8 pad0[4];
    s16 unk4;
    s16 unk6;
    u8 pad8[0x28];
    u32 f30_0:3;
    u32 f30_3:4;
    u32 f30_7:2;
    u32 f30_9:2;
    u32 f30_11:2;
    u32 f30_13:19;
    u8 pad34[4];
    u32 f38_0:1;
    u32 f38_1:2;
    u32 f38_3:1;
    u32 f38_4:28;
    u8 pad3C[0x2D1 - 0x3C];
    u8 unk2D1;
    u8 pad2D2[0x385 - 0x2D2];
    u8 unk385;
} cpuSickleManMove_StructS;

typedef struct cpuSickleManMove_StructP {
    u8 pad0[0xC];
    cpuSickleManMove_StructU *unkC;
    u8 pad10[0x80];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 pad93[2];
    u8 unk95;
    u8 pad96[2];
    s16 unk98;
    s16 unk9A;
} cpuSickleManMove_StructP;

typedef struct cpuSickleManMove_StructO {
    u8 pad0[2];
    s16 unk2;
    u16 unk4;
    s16 unk6;
    s16 unk8;
} cpuSickleManMove_StructO;

#define GG gGameWork
#define G232 (*(s16 *)((u8 *)&gGameWork + 0x232))
#define GB90 (*(f32 *)((u8 *)&gGameWork + 0xB90))
#define GEC (*(cpuSickleManMove_StructU **)((u8 *)&gGameWork + 0xEC))
#define B32(p) (*((u8 *)(p) + 0x32))
#define H30(p) (*(u16 *)((u8 *)(p) + 0x30))

void cpuSickleManMove(cpuSickleManMove_StructP *arg0, s32 arg1) {
    s16 sp3E;
    s16 cooldown;
    s16 sp3A;
    s16 distance;
    cpuSickleManMove_StructO *sp34;
    u8 state;
    cpuSickleManMove_StructS *a1;
    cpuSickleManMove_StructS *t0;
    u8 sp27;
    s32 r;
    s32 v;

    sp3A = (s16)(0x2800 - G232) & 0x1FFF;
    sp34 = (arg0->unkC->unkC == GG.unkDC) ? (cpuSickleManMove_StructO *)D_801BBC8C : (cpuSickleManMove_StructO *)D_801BBCAC;
    if (arg0->unkC->unkC == GG.unkDC) {
        a1 = (cpuSickleManMove_StructS *)D_801BC03C;
    } else {
        a1 = (cpuSickleManMove_StructS *)D_801BC3D8;
    }
    if (arg0->unkC->unkC == GG.unkDC) {
        t0 = (cpuSickleManMove_StructS *)D_801BC3D8;
    } else {
        t0 = (cpuSickleManMove_StructS *)D_801BC03C;
    }
    if ((s32)t0 == (s32)&gGameWork + 0x44C) {
        arg1 = ((cpuSickleManMove_StructU *)GG.unkDC)->unk5C->unk1C;
    } else {
        arg1 = GEC->unk5C->unk1C;
    }
    sp27 = battleMotionIndexOf(arg1, a1);
    if ((arg0->unk91 == 1) && (GG.unk1031 == 7)) {
        arg0->unk91 = 2;
    }
    if ((a1->f30_9 != 0) && (a1->f30_3 != 1)) {
        if ((GG.unk1031 >= 7) && (GG.unk1031 != 0xF)) {
            arg0->unk92 = arg0->unk95 = 0;
        }
        if ((GG.unk1031 == 5) && (t0->f38_1 != 1) && !(H30(a1) & 7)) {
            if ((GB90 < 18.0) || (arg0->unk95 == 1)) {
                if (arg0->unk95 == 0) {
                    arg0->unk95 = arg0->unk92 = 1;
                    return;
                }
                if (((t0->f30_11 != 0) && (t0->unk2D1 >= 5)) || (t0->f30_3 == 2U)) {
                    if (a1->unk6 >= 0x64) {
                        sp34->unk4 = 0x8000;
                    }
                    return;
                }
                r = (s16)battleCpuMashRInGrab(arg0, a1, sp34, 0x3C);
                if (r == 2) {
                    arg0->unk92 = 4;
                    return;
                }
                if (r == 1) {
                    return;
                }
                if ((GB90 > 25.0) && (arg0->unk92 != 4)) {
                    arg0->unk95 = 0;
                    arg0->unk92 = 0;
                    arg0->unk98 = 0x1E;
                    return;
                }
                if (arg0->unk91 == 2) {
                    arg0->unk92 = 3;
                }
                state = arg0->unk92;
                if (state == 1) {
                    distance = a1->unk6;
                    if ((distance >= 0x47) || ((t0->unk385 < 8) && (distance >= 0x33))) {
                        battleCpuPadHoldTechButtons(sp34, a1);
                        arg0->unk91 = 1;
                        arg0->unk92 = 2;
                        return;
                    }
                    battleCpuStickSideways(arg0, sp34, 4);
                    return;
                }
                if (state == 2) {
                    if ((B32(a1) & 3) == 2U) {
                        arg0->unk92 = 3;
                    }
                    if ((B32(a1) & 3) == 0) {
                        arg0->unk92 = 1;
                    }
                } else if (state == 3) {
                    if (((a1->unk6 >= 0x64) || (t0->unk385 < 8)) && (battleCpuFacingOpponent(arg0, a1) != 0)) {
                        B32(a1) = B32(a1) & 0xFFFC;
                        sp34->unk4 = 0x8000;
                        arg0->unk91 = 0;
                        arg0->unk98 = 0x32;
                        return;
                    }
                    battleCpuStickSideways(arg0, sp34, 4);
                } else if (state == 4) {
                    sp3E = (s16)(battleAngleToOpponent(arg0) + sp3A) & 0x1FFF;
                    sp34->unk6 = -D_8001EB64(sp3E) * 80.0f;
                    sp34->unk8 = D_8001EAD0(sp3E) * 80.0f;
                    if (GB90 < 12.0) {
                        sp34->unk4 = 0x8000;
                        arg0->unk98 = 0x1E;
                    }
                }
            } else {
                if (arg0->unk91 == 1) {
                    arg0->unk91 = 2;
                }
                v = B32(a1);
                if ((v & 3) == 2U) {
                    B32(a1) = v & 0xFFFC;
                }
                cooldown = arg0->unk98;
                if (cooldown == 0) {
                    sp3E = (s16)(battleAngleToOpponent(arg0) + sp3A) & 0x1FFF;
                    if (GB90 > 60.0f) {
                        arg0->unk9A = 0x1E;
                    }
                    arg1 = arg0->unk9A-- > 0;
                    if (arg1) {
                        sp34->unk2 = 0x2000;
                        sp34->unk6 = -D_8001EB64(sp3E) * 40.0f;
                        sp34->unk8 = D_8001EAD0(sp3E) * 40.0f;
                        return;
                    }
                    if (((sp27 >= 0x15) && (GB90 > 30.0f)) || (GB90 > 30.0f)) {
                        sp34->unk6 = -D_8001EB64(sp3E) * 80.0f;
                        sp34->unk8 = D_8001EAD0(sp3E) * 80.0f;
                        return;
                    }
                    sp34->unk6 = -D_8001EB64(sp3E) * 40.0f;
                    sp34->unk8 = D_8001EAD0(sp3E) * 40.0f;
                } else {
                    arg0->unk98 = cooldown - 1;
                }
            }
        }
    }
}
#undef GG
#undef G232
#undef GB90
#undef GEC
#undef B32
#undef H30
#undef D_8001EAD0
#undef D_8001EB64
#undef gGameWork
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef battleMotionIndexOf
#undef battleAngleToOpponent
#undef battleCpuFacingOpponent
#undef battleCpuStickSideways
#undef battleCpuMashRInGrab
#undef battleCpuPadHoldTechButtons
#undef cpuSickleManMove_StructO
#undef cpuSickleManMove_StructP
#undef cpuSickleManMove_StructS
#undef cpuSickleManMove_StructT
#undef cpuSickleManMove_StructU
#undef cpuSickleManAttackThink_StructG
#define B32(p) (*((u8 *)(p) + 0x32))
#define D_8001EAD0 D_8001EAD0__cpuSickleManMove
#define D_8001EB64 D_8001EB64__cpuSickleManMove
#define gGameWork gGameWork__cpuSickleManMove
#define D_801BBC8C D_801BBC8C__cpuSickleManMove
#define D_801BBCAC D_801BBCAC__cpuSickleManMove
#define D_801BC03C D_801BC03C__cpuSickleManMove
#define D_801BC3D8 D_801BC3D8__cpuSickleManMove
#define G232 (*(s16 *)((u8 *)&gGameWork + 0x232))
#define GB90 (*(f32 *)((u8 *)&gGameWork + 0xB90))
#define GEC (*(cpuSickleManMove_StructU **)((u8 *)&gGameWork + 0xEC))
#define GG gGameWork
#define H30(p) (*(u16 *)((u8 *)(p) + 0x30))
#define battleMotionIndexOf battleMotionIndexOf__cpuSickleManMove
#define battleAngleToOpponent battleAngleToOpponent__cpuSickleManMove
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuSickleManMove
#define battleCpuStickSideways battleCpuStickSideways__cpuSickleManMove
#define battleCpuMashRInGrab battleCpuMashRInGrab__cpuSickleManMove
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuSickleManMove
#define cpuSickleManAttackThink_StructG cpuSickleManAttackThink_StructG__cpuSickleManMove
#undef GG
#undef G232
#undef GB90
#undef GEC
#undef B32
#undef H30
#undef D_8001EAD0
#undef D_8001EB64
#undef gGameWork
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef battleMotionIndexOf
#undef battleAngleToOpponent
#undef battleCpuFacingOpponent
#undef battleCpuStickSideways
#undef battleCpuMashRInGrab
#undef battleCpuPadHoldTechButtons
#undef cpuSickleManAttackThink_StructG

struct cpuSickleManChooseAttack_Struct2 {
    u8 pad0[0x30];
    u32 pad30 : 11;
    u32 f30 : 2;
    u32 rest : 19;
    u8 pad34[0x385 - 0x34];
    u8 u385;
};
struct cpuSickleManChooseAttack_Struct1 {
    u8 pad0[0x92];
    u8 u92;
    u8 u93;
    u8 pad94[6];
    s16 u9A;
    u8 pad9C[5];
    u8 uA1;
    u8 uA2;
};
struct cpuSickleManChooseAttack_Struct3 {
    u8 pad0[0x2D8];
    u8 u2D8;
    u8 u2D9;
};
extern void battleCpuPickCommand8Tech(void *);
extern void battleCpuPickTechnique(void *, void *, s32);
extern s32 battleRand(s32);

void cpuSickleManChooseAttack(void *arg0, void *arg1, void *arg2) {
    struct cpuSickleManChooseAttack_Struct1 *a0 = arg0;
    struct cpuSickleManChooseAttack_Struct3 *a1 = arg1;
    struct cpuSickleManChooseAttack_Struct2 *a2 = arg2;
    if (a2->f30 != 0) {
        battleCpuPickCommand8Tech(a1);
        a0->u9A = 8;
    } else if (a2->u385 < 8) {
        a1->u2D8 = 0;
        battleCpuPickTechnique(a0, a1, battleRand(2) & 0xFF);
    } else {
        a1->u2D8 = 0;
        battleCpuPickTechnique(a0, a1, battleRand(2) & 0xFF);
        a0->u93 = a0->u92 = 0;
    }
    a0->uA1 = a1->u2D8;
    a0->uA2 = a1->u2D9;
}


struct cpuSickleManAttackThinkInit_Struct {
    u8 pad0[0xC];
    s32 unkC;
};

extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
#define cpuSickleManAttackThink cpuSickleManAttackThink__decl69
extern u8 cpuSickleManAttackThink[];

void cpuSickleManAttackThinkInit(struct cpuSickleManAttackThinkInit_Struct *arg0, void *arg1) {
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
    cpuSickleManChooseAttack(arg0, var_a1, var_a2);
    gobjSetMidProc(arg0, cpuSickleManAttackThink);
}
#undef cpuSickleManAttackThink

struct cpuSickleManAttackThink_StructA { u8 pad[0xC]; s32 unkC; u8 pad2[0x91-0x10]; u8 unk91; u8 pad3[0xA8-0x92]; u8 unkA8; u8 pad4[0xB0-0xA9]; void *unkB0; };
struct cpuSickleManAttackThink_StructG { u8 pad[0xDC]; s32 unkDC; u8 pad2[0x1031-0xE0]; u8 unk1031; };
struct cpuSickleManAttackThink_StructB { u8 pad[0x30]; union { u32 w; u16 h; } unk30; };
extern struct cpuSickleManAttackThink_StructG gGameWork;
extern u8 battleCpuThinkCommitAtMain[];
extern u8 D_8038D7D4[];
extern s32 battleCpuLimbBreakChanged();

void cpuSickleManAttackThink(struct cpuSickleManAttackThink_StructA *arg0, s32 arg1) {
    struct cpuSickleManAttackThink_StructB *a1;
    struct cpuSickleManAttackThink_StructB *a2;
    u32 word;
    u32 v;
    s32 t;

    a1 = (gGameWork.unkDC == arg0->unkC) ? (struct cpuSickleManAttackThink_StructB *)D_801BC03C : (struct cpuSickleManAttackThink_StructB *)D_801BC3D8;
    a2 = (gGameWork.unkDC == arg0->unkC) ? (struct cpuSickleManAttackThink_StructB *)D_801BC3D8 : (struct cpuSickleManAttackThink_StructB *)D_801BC03C;
    if (arg0->unkA8 == 2) {
        cpuSickleManChooseAttack((void *)arg0, (void *)a1, (void *)a2);
        arg0->unkA8 = 0;
        return;
    }
    if ((a1->unk30.h & 7) || gGameWork.unk1031 == 6) {
        arg0->unkA8 = 1;
        return;
    }
    if (gGameWork.unk1031 == 7) {
        arg0->unkB0 = D_8038D7D4;
        gobjSetMidProc((s32)arg0, battleCpuThinkCommitAtMain);
        return;
    }
    if (battleCpuLimbBreakChanged(arg0, a1, a2) != 0) {
        arg0->unk91 = 0;
        cpuSickleManChooseAttack((void *)arg0, (void *)a1, (void *)a2);
        return;
    }
    word = a2->unk30.w;
    v = (word << 11) >> 30;
    if ((v != 0 || ((word << 3) >> 28) == 2) && !(((struct cpuSickleManChooseAttack_Struct1 *)arg0)->u9A & 8)) {
        cpuSickleManChooseAttack((void *)arg0, (void *)a1, (void *)a2);
        return;
    }
    if (v == 0) {
        t = ((struct cpuSickleManChooseAttack_Struct1 *)arg0)->u9A;
        if (t & 8) {
            ((struct cpuSickleManChooseAttack_Struct1 *)arg0)->u9A = t ^ 8;
            cpuSickleManChooseAttack((void *)arg0, (void *)a1, (void *)a2);
        }
    }
}

extern void battleCpuPickEvadeDir(void *, void *);

void cpuSickleManChooseDefense(s32 arg0, struct battleCpuPickEvadeDir_Struct *arg1) {
    battleCpuPickEvadeDir(arg0, arg1);
}


/* Readonly diagnostics, formerly D_8038D990.s. */
const u8 D_8038D990[0x54] =
    "\243\303\243\320\243\325(\244\253\244\336\303\313:\304\276\271\324\267\277)\244\316\260\334\306\260\244\313\244\317\244\244\244\352\244\336\244\271 by kohira\n\000\000"
    "\243\303\243\320\243\325(\244\253\244\336\303\313)\244\316\271\266\267\342\273\327\271\315\263\253\273\317\n\000\000";
