#include "common.h"
/* hh-data-storage begin (tools/hh/data_splits.json) */
extern s32 D_80000000;
extern void battleCpuClearPad();
extern void battleCpuMoveCountFrames();
extern void battleCpuThinkAft();
extern void cpuMachineMan1MoveInit();
extern void cpuMachineMan1AttackThinkInit();
u32 D_8038DA90[0xC] = { 0, (u32)&D_80000000, (u32)battleCpuClearPad, (u32)cpuMachineMan1MoveInit, (u32)battleCpuMoveCountFrames, 0, (u32)&D_80000000, 0, (u32)cpuMachineMan1AttackThinkInit, (u32)battleCpuThinkAft, 0, 0 };
/* hh-data-storage end */


extern void gobjSetMidProc(void *, s32);
extern void battleCpuMoveReset();
extern void cpuMachineMan1Move();

void cpuMachineMan1MoveInit(s32 arg0, s32 arg1) {
    battleCpuMoveReset();
    gobjSetMidProc(arg0, &cpuMachineMan1Move);
}

#define D_8001EAD0 D_8001EAD0__cpuMachineMan1Move
#define D_8001EB64 D_8001EB64__cpuMachineMan1Move
#define gGameWork gGameWork__cpuMachineMan1Move
#define D_801BBC8C D_801BBC8C__cpuMachineMan1Move
#define D_801BBCAC D_801BBCAC__cpuMachineMan1Move
#define D_801BC03C D_801BC03C__cpuMachineMan1Move
#define D_801BC3D8 D_801BC3D8__cpuMachineMan1Move
#define battleMotionIndexOf battleMotionIndexOf__cpuMachineMan1Move
#define battleAngleToOpponent battleAngleToOpponent__cpuMachineMan1Move
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuMachineMan1Move
#define battleCpuStickSideways battleCpuStickSideways__cpuMachineMan1Move
#define battleCpuMashRWhenGrabbed battleCpuMashRWhenGrabbed__cpuMachineMan1Move
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuMachineMan1Move
#define cpuMachineMan1AttackThink_StructG cpuMachineMan1AttackThink_StructG__cpuMachineMan1Move
typedef struct {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0xB90 - 0xE0];
    f32 unkB90;
    u8 padB94[0x1031 - 0xB94];
    u8 unk1031;
} cpuMachineMan1AttackThink_StructG;
extern cpuMachineMan1AttackThink_StructG gGameWork;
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
extern s32 battleCpuMashRWhenGrabbed();
extern void battleCpuPadHoldTechButtons();

typedef struct cpuMachineMan1Move_StructT {
    u8 pad0[0x1C];
    s32 unk1C;
} cpuMachineMan1Move_StructT;

typedef struct cpuMachineMan1Move_StructU {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x4C];
    cpuMachineMan1Move_StructT *unk5C;
} cpuMachineMan1Move_StructU;

typedef struct cpuMachineMan1Move_StructS {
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
    u8 pad3C[0x29C];
    u8 unk2D8;
    u8 unk2D9;
    u8 pad2DA[0x22];
    u8 unk2FC;
    u8 pad2FD[0x15];
    s16 unk312;
} cpuMachineMan1Move_StructS;

typedef struct cpuMachineMan1Move_StructP {
    u8 pad0[0xC];
    cpuMachineMan1Move_StructU *unkC;
    u8 pad10[0x80];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 pad93[2];
    u8 unk95;
    u8 pad96[2];
    s16 unk98;
    s16 unk9A;
} cpuMachineMan1Move_StructP;

typedef struct cpuMachineMan1Move_StructO {
    u8 pad0[2];
    s16 unk2;
    u16 unk4;
    s16 unk6;
    s16 unk8;
} cpuMachineMan1Move_StructO;

#define GG gGameWork
#define G232 (*(s16 *)((u8 *)&gGameWork + 0x232))
#define GEC (*(cpuMachineMan1Move_StructU **)((u8 *)&gGameWork + 0xEC))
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
#undef GEC
#undef GG
#undef H30
#undef battleMotionIndexOf
#undef battleAngleToOpponent
#undef battleCpuFacingOpponent
#undef battleCpuStickSideways
#undef battleCpuMashRWhenGrabbed
#undef battleCpuPadHoldTechButtons
#undef cpuMachineMan1AttackThink_StructG
#define D_8001EAD0 D_8001EAD0__cpuMachineMan1Move_975c2ed3
#define D_8001EB64 D_8001EB64__cpuMachineMan1Move_975c2ed3
#define gGameWork gGameWork__cpuMachineMan1Move_975c2ed3
#define D_801BBC8C D_801BBC8C__cpuMachineMan1Move_975c2ed3
#define D_801BBCAC D_801BBCAC__cpuMachineMan1Move_975c2ed3
#define D_801BC03C D_801BC03C__cpuMachineMan1Move_975c2ed3
#define D_801BC3D8 D_801BC3D8__cpuMachineMan1Move_975c2ed3
#define battleMotionIndexOf battleMotionIndexOf__cpuMachineMan1Move_975c2ed3
#define battleAngleToOpponent battleAngleToOpponent__cpuMachineMan1Move_975c2ed3
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuMachineMan1Move_975c2ed3
#define battleCpuStickSideways battleCpuStickSideways__cpuMachineMan1Move_975c2ed3
#define battleCpuMashRWhenGrabbed battleCpuMashRWhenGrabbed__cpuMachineMan1Move_975c2ed3
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuMachineMan1Move_975c2ed3
#define cpuMachineMan1Move_StructO cpuMachineMan1Move_StructO__cpuMachineMan1Move_975c2ed3
#define cpuMachineMan1Move_StructP cpuMachineMan1Move_StructP__cpuMachineMan1Move_975c2ed3
#define cpuMachineMan1Move_StructS cpuMachineMan1Move_StructS__cpuMachineMan1Move_975c2ed3
#define cpuMachineMan1Move_StructT cpuMachineMan1Move_StructT__cpuMachineMan1Move_975c2ed3
#define cpuMachineMan1Move_StructU cpuMachineMan1Move_StructU__cpuMachineMan1Move_975c2ed3
#define cpuMachineMan1AttackThink_StructG cpuMachineMan1AttackThink_StructG__cpuMachineMan1Move_975c2ed3
typedef struct {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0xB90 - 0xE0];
    f32 unkB90;
    u8 padB94[0x1031 - 0xB94];
    u8 unk1031;
} cpuMachineMan1AttackThink_StructG;
extern cpuMachineMan1AttackThink_StructG gGameWork;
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
extern s32 battleCpuMashRWhenGrabbed();
extern void battleCpuPadHoldTechButtons();

typedef struct cpuMachineMan1Move_StructT {
    u8 pad0[0x1C];
    s32 unk1C;
} cpuMachineMan1Move_StructT;

typedef struct cpuMachineMan1Move_StructU {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x4C];
    cpuMachineMan1Move_StructT *unk5C;
} cpuMachineMan1Move_StructU;

typedef struct cpuMachineMan1Move_StructS {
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
    u8 pad3C[0x29C];
    u8 unk2D8;
    u8 unk2D9;
    u8 pad2DA[0x22];
    u8 unk2FC;
    u8 pad2FD[0x15];
    s16 unk312;
} cpuMachineMan1Move_StructS;

typedef struct cpuMachineMan1Move_StructP {
    u8 pad0[0xC];
    cpuMachineMan1Move_StructU *unkC;
    u8 pad10[0x80];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 pad93[2];
    u8 unk95;
    u8 pad96[2];
    s16 unk98;
    s16 unk9A;
} cpuMachineMan1Move_StructP;

typedef struct cpuMachineMan1Move_StructO {
    u8 pad0[2];
    s16 unk2;
    u16 unk4;
    s16 unk6;
    s16 unk8;
} cpuMachineMan1Move_StructO;

#define GG gGameWork
#define G232 (*(s16 *)((u8 *)&gGameWork + 0x232))
#define GEC (*(cpuMachineMan1Move_StructU **)((u8 *)&gGameWork + 0xEC))
#define B32(p) (*((u8 *)(p) + 0x32))
#define H30(p) (*(u16 *)((u8 *)(p) + 0x30))

void cpuMachineMan1Move(cpuMachineMan1Move_StructP *arg0, s32 arg1) {
    s16 sp36;
    s16 sp34;
    cpuMachineMan1Move_StructO *sp30;
    cpuMachineMan1Move_StructS *t1;
    cpuMachineMan1Move_StructS *a1;
    u8 *opponent_data;
    u8 sp23;
    f64 fv;
    s32 v;

    sp34 = (s16)(0x2800 - G232) & 0x1FFF;
    if (arg0->unkC->unkC == GG.unkDC) {
        sp30 = (cpuMachineMan1Move_StructO *)D_801BBC8C;
    } else {
        sp30 = (cpuMachineMan1Move_StructO *)D_801BBCAC;
    }
    if (arg0->unkC->unkC == GG.unkDC) {
        a1 = (cpuMachineMan1Move_StructS *)D_801BC03C;
    } else {
        a1 = (cpuMachineMan1Move_StructS *)D_801BC3D8;
    }
    if (arg0->unkC->unkC == GG.unkDC) {
        opponent_data = D_801BC3D8;
    } else {
        opponent_data = D_801BC03C;
    }
    t1 = (cpuMachineMan1Move_StructS *)opponent_data;
    arg1 = ((s32)opponent_data == (s32)&gGameWork + 0x44C)
        ? ((cpuMachineMan1Move_StructU *)GG.unkDC)->unk5C->unk1C
        : GEC->unk5C->unk1C;
    sp23 = battleMotionIndexOf(arg1, a1);
    if ((a1->f30_9 != 0) && (a1->f30_3 != 1)) {
        if ((GG.unk1031 >= 7) && (GG.unk1031 != 0xF)) {
            arg0->unk92 = arg0->unk95 = 0;
        }
        if ((GG.unk1031 == 5) && !(H30(a1) & 7) && (battleCpuMashRWhenGrabbed(arg0, a1, sp30, 0x14) == 0)) {
            if ((((fv = GG.unkB90) < 15.0) || (arg0->unk95 == 1)) && (a1->unk6 >= 0x33)) {
                if (arg0->unk95 == 0) {
                    arg0->unk95 = 1;
                    arg0->unk92 = 1;
                    return;
                }
                if (fv > 20.0) {
                    arg0->unk95 = 0;
                    arg0->unk92 = 0;
                    return;
                }
                if (((t1->f30_11 != 0) && (t1->unk312 >= 0xB)) || (t1->f30_3 == 2U)) {
                    if (a1->unk6 >= 0x64) {
                        sp30->unk4 = 0x8000;
                    }
                } else {
                    if (arg0->unk92 == 1) {
                        if (a1->f38_0 != 0) {
                            arg0->unk90 = 0;
                            arg0->unk92 = 3;
                            return;
                        }
                        if (a1->unk2D8 == 0x13) {
                            arg0->unk92 = 4;
                            return;
                        }
                        if (1 == ((s32)a1->unk2FC % 4)) {
                            sp30->unk4 = 0x10;
                            arg0->unk92 = 3;
                            arg0->unk90 = 0;
                            return;
                        }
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
                        if (++arg0->unk90 >= 0xB) {
                            arg0->unk92 = 4;
                            arg0->unk90 = 0;
                        }
                    } else if (arg0->unk92 == 4) {
                        if ((a1->unk6 >= 0x64) && (battleCpuFacingOpponent(arg0, a1) != 0)) {
                            B32(a1) = B32(a1) & 0xFFFC;
                            sp30->unk4 = 0x8000;
                            arg0->unk91 = 0;
                            return;
                        }
                        battleCpuStickSideways(arg0, sp30, 4);
                    }
                }
            } else {
                v = B32(a1);
                if ((v & 3) == 2U) {
                    B32(a1) = v & 0xFFFC;
                }
                if (arg0->unk91 == 1) {
                    arg0->unk91 = 2;
                }
                if ((a1->unk6 >= 0x64) && (a1->unk2D8 == 0xC) && (battleCpuFacingOpponent(arg0) != 0) && (GG.unkB90 > 30.0)) {
                    sp30->unk4 = 0x8000;
                    arg0->unk91 = 0;
                    return;
                }
                sp36 = (s16)(battleAngleToOpponent(arg0) + sp34) & 0x1FFF;
                if (GG.unkB90 > 50.0f) {
                    arg0->unk9A = 0x14;
                }
                arg1 = arg0->unk9A-- > 0;
                if (arg1) {
                    sp30->unk2 = 0x2000;
                    sp30->unk6 = -D_8001EB64(sp36) * 40.0f;
                    sp30->unk8 = D_8001EAD0(sp36) * 40.0f;
                    return;
                }
                if (((sp23 >= 0x15) && (GG.unkB90 > 30.0f)) || (GG.unkB90 > 30.0f)) {
                    sp30->unk6 = -D_8001EB64(sp36) * 80.0f;
                    sp30->unk8 = D_8001EAD0(sp36) * 80.0f;
                    return;
                }
                sp30->unk6 = -D_8001EB64(sp36) * 40.0f;
                sp30->unk8 = D_8001EAD0(sp36) * 40.0f;
            }
        }
    }
}
#undef GG
#undef G232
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
#undef battleCpuMashRWhenGrabbed
#undef battleCpuPadHoldTechButtons
#undef cpuMachineMan1Move_StructO
#undef cpuMachineMan1Move_StructP
#undef cpuMachineMan1Move_StructS
#undef cpuMachineMan1Move_StructT
#undef cpuMachineMan1Move_StructU
#undef cpuMachineMan1AttackThink_StructG
#define B32(p) (*((u8 *)(p) + 0x32))
#define D_8001EAD0 D_8001EAD0__cpuMachineMan1Move
#define D_8001EB64 D_8001EB64__cpuMachineMan1Move
#define gGameWork gGameWork__cpuMachineMan1Move
#define D_801BBC8C D_801BBC8C__cpuMachineMan1Move
#define D_801BBCAC D_801BBCAC__cpuMachineMan1Move
#define D_801BC03C D_801BC03C__cpuMachineMan1Move
#define D_801BC3D8 D_801BC3D8__cpuMachineMan1Move
#define G232 (*(s16 *)((u8 *)&gGameWork + 0x232))
#define GEC (*(cpuMachineMan1Move_StructU **)((u8 *)&gGameWork + 0xEC))
#define GG gGameWork
#define H30(p) (*(u16 *)((u8 *)(p) + 0x30))
#define battleMotionIndexOf battleMotionIndexOf__cpuMachineMan1Move
#define battleAngleToOpponent battleAngleToOpponent__cpuMachineMan1Move
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuMachineMan1Move
#define battleCpuStickSideways battleCpuStickSideways__cpuMachineMan1Move
#define battleCpuMashRWhenGrabbed battleCpuMashRWhenGrabbed__cpuMachineMan1Move
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuMachineMan1Move
#define cpuMachineMan1AttackThink_StructG cpuMachineMan1AttackThink_StructG__cpuMachineMan1Move
#undef GG
#undef G232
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
#undef battleCpuMashRWhenGrabbed
#undef battleCpuPadHoldTechButtons
#undef cpuMachineMan1AttackThink_StructG

extern u8 D_801BC3D8[];

struct cpuMachineMan1ChooseAttack_StructA {
    u8 pad0[0x9A];
    s16 unk9A;
    u8 pad9C[5];
    u8 unkA1;
    u8 unkA2;
};
struct cpuMachineMan1ChooseAttack_StructB {
    u8 pad0[0x38];
    u32 unk38;
    u8 pad3C[0x2D8 - 0x3C];
    u8 unk2D8;
    u8 unk2D9;
};
struct cpuMachineMan1ChooseAttack_StructC {
    u8 pad0[0x30];
    u32 pad30_0 : 11;
    u32 f : 2;
    u32 pad30_1 : 19;
};
extern void battleCpuPickCommand8Tech(void *);
extern void battleCpuPickTechnique(void *, void *, s32);
extern s32 battleRand(s32);

void cpuMachineMan1ChooseAttack(void *a0, void *a1, void *a2) {
    struct cpuMachineMan1ChooseAttack_StructA *arg0 = a0;
    struct cpuMachineMan1ChooseAttack_StructB *arg1 = a1;
    struct cpuMachineMan1ChooseAttack_StructC *arg2 = a2;
    s32 v;

    if (arg2->f != 0) {
        battleCpuPickCommand8Tech(arg1);
        arg0->unk9A |= 8;
    } else if ((arg1->unk38 >> 31) != 0) {
        arg1->unk2D8 = 2;
        arg0->unk9A |= 2;
        battleCpuPickTechnique(arg0, arg1, battleRand(2) & 0xFF);
    } else if (*(f32 *)(D_801BC3D8 + 0x3A8) > 30.0f) {
        arg1->unk2D8 = 0x13;
        arg1->unk2D9 = 1;
    } else {
        v = battleRand(5);
        if (v == 0 || v == 1 || v == 2) {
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


struct cpuMachineMan1AttackThinkInit_Struct {
    u8 pad0[0xC];
    s32 unkC;
};

extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
#define cpuMachineMan1AttackThink cpuMachineMan1AttackThink__decl78
extern u8 cpuMachineMan1AttackThink[];

void cpuMachineMan1AttackThinkInit(struct cpuMachineMan1AttackThinkInit_Struct *arg0, void *arg1) {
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
    cpuMachineMan1ChooseAttack(arg0, var_a1, var_a2);
    gobjSetMidProc(arg0, cpuMachineMan1AttackThink);
}
#undef cpuMachineMan1AttackThink

#define gGameWork gGameWork__cpuMachineMan1AttackThink
#define D_8038D7F0 D_8038D7F0__cpuMachineMan1AttackThink
#define battleCpuLimbBreakChanged battleCpuLimbBreakChanged__cpuMachineMan1AttackThink
#define battleCpuThinkCommitAtMain battleCpuThinkCommitAtMain__cpuMachineMan1AttackThink

typedef struct {
    u8 pad0[0x30];
    union {
        u16 h;
        struct {
            u32 pad0 : 11;
            u32 f : 2;
            u32 pad1 : 19;
        } bf;
    } u30;
    u8 pad34[4];
    u32 b31 : 1;
    u32 pad38 : 2;
    u32 b28 : 1;
    u32 pad38b : 28;
    u8 pad3C[0x396 - 0x3C];
    u8 unk396;
} cpuMachineMan1AttackThink_StructP;

typedef struct {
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
} cpuMachineMan1AttackThink_StructA;

typedef struct {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0xB90 - 0xE0];
    f32 unkB90;
    u8 padB94[0x1031 - 0xB94];
    u8 unk1031;
} cpuMachineMan1AttackThink_StructG;

extern cpuMachineMan1AttackThink_StructG gGameWork;
extern s32 battleCpuLimbBreakChanged(void *, void *);
extern u8 battleCpuThinkCommitAtMain[];
extern u8 D_8038D7F0[];

#undef gGameWork
#undef battleCpuLimbBreakChanged
#undef battleCpuThinkCommitAtMain
#define gGameWork gGameWork__cpuMachineMan1AttackThink_2e3073ce
#define battleCpuLimbBreakChanged battleCpuLimbBreakChanged__cpuMachineMan1AttackThink_2e3073ce
#define battleCpuThinkCommitAtMain battleCpuThinkCommitAtMain__cpuMachineMan1AttackThink_2e3073ce
#define cpuMachineMan1ChooseAttack cpuMachineMan1ChooseAttack__cpuMachineMan1AttackThink_2e3073ce
#define cpuMachineMan1AttackThink_StructA cpuMachineMan1AttackThink_StructA__cpuMachineMan1AttackThink_2e3073ce
#define cpuMachineMan1AttackThink_StructG cpuMachineMan1AttackThink_StructG__cpuMachineMan1AttackThink_2e3073ce
#define cpuMachineMan1AttackThink_StructP cpuMachineMan1AttackThink_StructP__cpuMachineMan1AttackThink_2e3073ce
typedef struct {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0xB90 - 0xE0];
    f32 unkB90;
    u8 padB94[0x1031 - 0xB94];
    u8 unk1031;
} cpuMachineMan1AttackThink_StructG;
extern cpuMachineMan1AttackThink_StructG gGameWork;
void cpuMachineMan1ChooseAttack(void *a0, void *a1, void *a2);


typedef struct {
    u8 pad0[0x30];
    union {
        u16 h;
        struct {
            u32 pad0 : 11;
            u32 f : 2;
            u32 pad1 : 19;
        } bf;
    } u30;
    u8 pad34[4];
    u32 b31 : 1;
    u32 pad38 : 2;
    u32 b28 : 1;
    u32 pad38b : 28;
    u8 pad3C[0x396 - 0x3C];
    u8 unk396;
} cpuMachineMan1AttackThink_StructP;

typedef struct {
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
} cpuMachineMan1AttackThink_StructA;
extern s32 battleCpuLimbBreakChanged();
extern u8 battleCpuThinkCommitAtMain[];

void cpuMachineMan1AttackThink(cpuMachineMan1AttackThink_StructA *arg0, s32 arg1) {
    cpuMachineMan1AttackThink_StructP *p;
    cpuMachineMan1AttackThink_StructP *q;
    u32 f;

    p = (gGameWork.unkDC == arg0->unkC) ? (cpuMachineMan1AttackThink_StructP *)D_801BC03C : (cpuMachineMan1AttackThink_StructP *)D_801BC3D8;
    q = (gGameWork.unkDC == arg0->unkC) ? (cpuMachineMan1AttackThink_StructP *)D_801BC3D8 : (cpuMachineMan1AttackThink_StructP *)D_801BC03C;
    if (arg0->unkA8 == 2) {
        cpuMachineMan1ChooseAttack(arg0, p, q);
        arg0->unkA8 = 0;
        return;
    }
    if ((p->u30.h & 7) || (gGameWork.unk1031 == 6)) {
        arg0->unkA8 = 1;
        return;
    }
    if (gGameWork.unk1031 == 7) {
        arg0->unkB0 = cpuMachineMan1AttackThink;
        gobjSetMidProc((s32)arg0, battleCpuThinkCommitAtMain);
        return;
    }
    if (battleCpuLimbBreakChanged(arg0, p, q) != 0) {
        arg0->unk91 = 0;
        cpuMachineMan1ChooseAttack(arg0, p, q);
        return;
    }
    f = q->u30.bf.f;
    if ((f != 0) && !(arg0->unk9A & 8)) {
        cpuMachineMan1ChooseAttack(arg0, p, q);
        return;
    }
    if (p->b31 && !p->b28 && !(arg0->unk9A & 2)) {
        cpuMachineMan1ChooseAttack(arg0, p, q);
        return;
    }
    if (p->b31 && p->b28 && !(arg0->unk9A & 4)) {
        cpuMachineMan1ChooseAttack(arg0, p, q);
        return;
    }
    if (gGameWork.unkB90 > 30.0f) {
        if ((arg0->unk9A == 0) && (q->unk396 == 0)) {
            arg0->unk9A |= 0x100;
            cpuMachineMan1ChooseAttack(arg0, p, q);
            return;
        }
    }
    if (gGameWork.unkB90 <= 25.0f) {
        if (arg0->unk9A & 0x100) {
            arg0->unk9A ^= 0x100;
            cpuMachineMan1ChooseAttack(arg0, p, q);
            return;
        }
    }
    if (!p->b31 && (arg0->unk9A & 6)) {
        arg0->unk9A = 0;
        arg0->unk92 = arg0->unk93;
        cpuMachineMan1ChooseAttack(arg0, p, q);
        return;
    }
    if (f == 0) {
        if (arg0->unk9A & 8) {
            arg0->unk9A ^= 8;
            cpuMachineMan1ChooseAttack(arg0, p, q);
        }
    }
}
#undef gGameWork
#undef battleCpuLimbBreakChanged
#undef battleCpuThinkCommitAtMain
#undef cpuMachineMan1ChooseAttack
#undef cpuMachineMan1AttackThink_StructA
#undef cpuMachineMan1AttackThink_StructG
#undef cpuMachineMan1AttackThink_StructP
#define gGameWork gGameWork__cpuMachineMan1AttackThink
#define battleCpuLimbBreakChanged battleCpuLimbBreakChanged__cpuMachineMan1AttackThink
#define battleCpuThinkCommitAtMain battleCpuThinkCommitAtMain__cpuMachineMan1AttackThink
#undef gGameWork
#undef D_8038D7F0
#undef battleCpuLimbBreakChanged
#undef battleCpuThinkCommitAtMain

extern void battleCpuPickEvadeDir(void *, void *);

void cpuMachineMan1ChooseDefense(s32 arg0, struct battleCpuPickEvadeDir_Struct *arg1) {
    battleCpuPickEvadeDir(arg0, arg1);
}


/* Readonly diagnostics, formerly D_8038DAC0.s. */
const u8 D_8038DAC0[0x5C] =
    "\243\303\243\320\243\325(\265\241\263\243\277\315\243\261\271\346:\304\276\271\324\267\277)\244\316\260\334\306\260\244\313\244\317\244\244\244\352\244\336\244\271 by kohira\n\000\000"
    "\243\303\243\320\243\325(\265\241\263\243\277\315\243\261\271\346)\244\316\271\266\267\342\273\327\271\315\263\253\273\317\n\000\000";
