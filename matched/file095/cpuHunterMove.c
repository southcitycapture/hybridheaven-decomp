#include "common.h"
typedef struct cpuHunterAttackThink_Glob {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0xAB0];
    f32 unkB90;
    u8 pad2[0x49D];
    u8 unk1031;
} cpuHunterAttackThink_Glob;
extern cpuHunterAttackThink_Glob gGameWork;
extern u8 D_801BC03C;
extern u8 D_801BC3D8;


extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern f32 D_8001EAD0(s16);
extern f32 D_8001EB64(s16);
extern s32 mathAtan2Tbl13(f32, f32);
extern s32 colLineTest(f32, f32, f32, f32, f32, f32);
extern s32 battleMotionIndexOf();
extern s32 battleAngleToOpponent();
extern s32 battleCpuFacingOpponent();
extern void battleCpuStickSideways();
extern s32 battleCpuMashRWhenGrabbed();
extern void battleCpuPadHoldTechButtons();
extern s32 battleRand();

typedef struct cpuHunterMove_StructT {
    u8 pad0[0x1C];
    s32 unk1C;
} cpuHunterMove_StructT;

typedef struct cpuHunterMove_StructU {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x4C];
    cpuHunterMove_StructT *unk5C;
} cpuHunterMove_StructU;

typedef struct cpuHunterMove_StructPos {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} cpuHunterMove_StructPos;

typedef struct cpuHunterMove_StructE {
    u8 pad0[0x2C];
    cpuHunterMove_StructPos *unk2C;
} cpuHunterMove_StructE;

typedef struct cpuHunterMove_StructG {
    u8 padG[0xDC];
    s32 unkDC;
    u8 padE0[0xC];
    cpuHunterMove_StructU *unkEC;
    u8 padF0[0x142];
    s16 unk232;
    u8 pad234[0x218];
    u8 unk44C[0x744];
    f32 unkB90;
    u8 padB94[0x49D];
    u8 unk1031;
} cpuHunterMove_StructG;

typedef struct cpuHunterMove_StructS {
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
    u8 pad3C[0x6A];
    u8 unkA6;
    u8 padA7[0x231];
    u8 unk2D8;
    u8 unk2D9;
    u8 pad2DA[0x22];
    u8 unk2FC;
    u8 pad2FD[0x15];
    s16 unk312;
    u8 pad314[0x14];
    u8 unk328;
    u8 unk329;
    s16 unk32A;
} cpuHunterMove_StructS;

typedef struct cpuHunterMove_StructP {
    u8 pad0[0xC];
    cpuHunterMove_StructU *unkC;
    u8 pad10[0x80];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 pad93[2];
    u8 unk95;
    u8 pad96[2];
    s16 unk98;
    s16 unk9A;
} cpuHunterMove_StructP;

typedef struct cpuHunterMove_StructO {
    u8 pad0[2];
    s16 unk2;
    u16 unk4;
    s16 unk6;
    s16 unk8;
} cpuHunterMove_StructO;

#define GG gGameWork
#define G232 (*(s16 *)((u8 *)&gGameWork + 0x232))
#define GEC (*(cpuHunterMove_StructU **)((u8 *)&gGameWork + 0xEC))
#define B32(p) (*((u8 *)(p) + 0x32))
#define H30(p) (*(u16 *)((u8 *)(p) + 0x30))
#define B30(p) (*((u8 *)(p) + 0x30))

void cpuHunterMove(cpuHunterMove_StructP *arg0, s32 arg1) {
    s16 sp56;
    s16 sp54;
    cpuHunterMove_StructO *sp50;
    cpuHunterMove_StructS *a1;
    cpuHunterMove_StructS *t1;
    u8 sp47;
    cpuHunterMove_StructE *sp40;
    f32 sp3C;
    const s32 desiredVariation = 1;
    s32 activeEntity;
    s32 variation;
    s32 activeFlag;
    f32 sp28;
    f64 fv;
    s32 v;

    sp54 = (s16)(0x2800 - G232) & 0x1FFF;
    activeEntity = GG.unkDC;
    if (arg0->unkC->unkC == activeEntity) {
        sp50 = (cpuHunterMove_StructO *)D_801BBC8C;
    } else {
        sp50 = (cpuHunterMove_StructO *)D_801BBCAC;
    }
    if (arg0->unkC->unkC == activeEntity) {
        a1 = (cpuHunterMove_StructS *)&D_801BC03C;
    } else {
        a1 = (cpuHunterMove_StructS *)&D_801BC3D8;
    }
    if (arg0->unkC->unkC == activeEntity) {
        t1 = (cpuHunterMove_StructS *)&D_801BC3D8;
    } else {
        t1 = (cpuHunterMove_StructS *)&D_801BC03C;
    }
    if ((s32)t1 == (s32)&gGameWork + 0x44C) {
        arg1 = ((cpuHunterMove_StructU *)activeEntity)->unk5C->unk1C;
    } else {
        arg1 = GEC->unk5C->unk1C;
    }
    sp47 = battleMotionIndexOf(arg1, a1);
    if (arg0->unkC->unkC == GG.unkDC) {
        sp40 = *(cpuHunterMove_StructE **)((u8 *)&gGameWork + 0xE0);
    } else {
        sp40 = *(cpuHunterMove_StructE **)((u8 *)&gGameWork + 0xF0);
    }
    if ((arg0->unk91 == 1) && (GG.unk1031 == 7)) {
        arg0->unk91 = 2;
    }
    if ((a1->f30_9 != 0) && (a1->f30_3 != 1)) {
        if ((GG.unk1031 >= 7) && (GG.unk1031 != 0xF)) {
            arg0->unk98 = 0;
            arg0->unk92 = arg0->unk95 = arg0->unk98;
        }
        if (!(H30(a1) & 7) && (GG.unk1031 == 5) && (battleCpuMashRWhenGrabbed(arg0, a1, sp50, 6) == 0)) {
            if ((((fv = GG.unkB90) < 10.0) || (arg0->unk95 == 1)) && ((a1->unk2D8 == 0) || (a1->unk2D8 == 1) || (a1->unk2D8 == 8) || (a1->unk2D8 == 2))) {
                if (arg0->unk95 == 0) {
                    arg0->unk95 = arg0->unk92 = 1;
                    return;
                }
                if (fv > 15.0) {
                    arg0->unk95 = 0;
                    arg0->unk92 = 0;
                    arg0->unk98 = 0x1E;
                    return;
                }
                if (((t1->f30_11 != 0) && ((t1->unk312 >= 0xB) || (t1->f30_3 == 1))) || (t1->f30_3 == 2U)) {
                    if (a1->unk6 >= 0x64) {
                        sp50->unk4 = 0x8000;
                    }
                } else {
                    if (arg0->unk91 == 2) {
                        arg0->unk92 = 4;
                    }
                    if (arg0->unk92 == 1) {
                        if (a1->f38_0 != 0) {
                            arg0->unk92 = 3;
                            arg0->unk90 = 0;
                            return;
                        }
                        variation = (s32)a1->unk2FC % 4;
                        if (desiredVariation == variation) {
                            if (a1->unk6 >= 0x46) {
                                sp50->unk4 = 0x10;
                                arg0->unk92 = 3;
                                arg0->unk90 = 0;
                                return;
                            }
                            if (variation == 3) {
                                sp50->unk4 = 0x10;
                                arg0->unk92 = 5;
                                arg0->unk90 = 0;
                                return;
                            }
                            battleCpuStickSideways(arg0, sp50, 4);
                            return;
                        }
                        if (((a1->unk6 >= 0x47) && (a1->unk2D8 != 0xA)) || ((a1->unk6 == a1->unk4) && (a1->unk2D8 == 0xA))) {
                            battleCpuPadHoldTechButtons(sp50, a1);
                            arg0->unk91 = 1;
                            arg0->unk92 = 2;
                            return;
                        }
                        battleCpuStickSideways(arg0, sp50, 4);
                        return;
                    }
                    if (arg0->unk92 == 2) {
                        if (a1->f38_0 != 0) {
                            arg0->unk92 = 3;
                            arg0->unk90 = 0;
                        }
                        if ((B32(a1) & 3) == 2U) {
                            arg0->unk92 = 4;
                        }
                        v = B32(a1) & 3;
                        if (v == 0) {
                            arg0->unk92 = 1;
                        }
                    } else if (arg0->unk92 == 3) {
                        if (a1->f38_0 != 0) {
                            arg1 = arg0->unk90++ >= 0x1F;
                            if (arg1) {
                                arg0->unk92 = 4;
                                arg0->unk90 = 0;
                                return;
                            }
                        }
                        if ((a1->f38_0 == 0) && !(B30(a1) & 1)) {
                            arg0->unk92 = 1;
                        }
                    } else {
                        if (arg0->unk92 == 4) {
                            if (((a1->unk6 >= 0x64) && (battleCpuFacingOpponent(arg0, a1) != 0) && (a1->unk2D8 != 0xA)) || ((a1->unk6 == a1->unk4) && (a1->unk2D8 == 0xA))) {
                                B32(a1) = B32(a1) & 0xFFFC;
                                sp50->unk4 = 0x8000;
                                arg0->unk91 = 0;
                                return;
                            }
                            battleCpuStickSideways(arg0, sp50, 4);
                            return;
                        }
                        if (arg0->unk92 == 5) {
                            arg0->unk90 = arg0->unk90 + 1;
                            a1->unk328 = 3;
                            a1->unk329 = 0;
                            sp3C = D_8001EB64((s16)(battleAngleToOpponent(arg0) + 0x800)) * 80.0f / 20.0;
                            a1->unk32A = (s16)(mathAtan2Tbl13(sp3C, D_8001EAD0((s16)(battleAngleToOpponent(arg0) + 0x800)) * 80.0f / 20.0) - sp54) & 0x1FFF;
                            activeFlag = a1->f38_0;
                            if ((activeFlag != 0) && a1->f38_3) {
                                arg0->unk92 = 4;
                                activeFlag = a1->f38_0;
                            }
                            if (activeFlag == 0) {
                                arg0->unk92 = 1;
                            }
                        }
                    }
                }
            } else {
                if (arg0->unk91 == 1) {
                    arg0->unk91 = 2;
                }
                if ((B32(a1) & 3) == 2U) {
                    B32(a1) = B32(a1) & 0xFFFC;
                }
                if ((a1->unk2D8 == 0) || (a1->unk2D8 == 1) || (a1->unk2D8 == 8)) {
                    if (arg0->unk98 == 0) {
                        sp56 = (s16)(battleAngleToOpponent(arg0) + sp54) & 0x1FFF;
                        if (GG.unkB90 > 60.0f) {
                            arg0->unk9A = 0x1E;
                        }
                        arg1 = arg0->unk9A-- > 0;
                        if (arg1) {
                            sp50->unk2 = 0x2000;
                            sp50->unk6 = -D_8001EB64(sp56) * 40.0f;
                            sp50->unk8 = D_8001EAD0(sp56) * 40.0f;
                            return;
                        }
                        if ((sp47 >= 0x15) || (GG.unkB90 > 20.0f)) {
                            sp50->unk6 = -D_8001EB64(sp56) * 80.0f;
                            sp50->unk8 = D_8001EAD0(sp56) * 80.0f;
                            return;
                        }
                        sp50->unk6 = -D_8001EB64(sp56) * 40.0f;
                        sp50->unk8 = D_8001EAD0(sp56) * 40.0f;
                        return;
                    } else {
                        arg0->unk98--;
                    }
                } else {
                    if (arg0->unk98 == 0) {
                        if (GG.unkB90 > 25.0f) {
                            if ((a1->unk6 >= 0x64) && (battleCpuFacingOpponent(arg0) != 0)) {
                                sp50->unk4 = 0x8000;
                                arg0->unk91 = 0;
                                arg0->unk98 = 0x1E;
                                return;
                            }
                            battleCpuStickSideways(arg0, sp50, 8);
                            return;
                        }
                        sp28 = D_8001EB64((s16)((s16)(battleAngleToOpponent(arg0) + 0x1000) & 0x1FFF));
                        if (colLineTest(sp40->unk2C->unk4, sp40->unk2C->unk8, sp40->unk2C->unkC, (sp28 * 20.0f) + sp40->unk2C->unk4, sp40->unk2C->unk8, (D_8001EAD0((s16)((s16)(battleAngleToOpponent(arg0) + 0x1000) & 0x1FFF)) * 20.0f) + sp40->unk2C->unkC) == 0) {
                            sp56 = (s16)(battleAngleToOpponent(arg0) + sp54 + 0x1000) & 0x1FFF;
                        } else {
                            sp28 = D_8001EB64((s16)((s16)(battleAngleToOpponent(arg0) + 0x800) & 0x1FFF));
                            if (colLineTest(sp40->unk2C->unk4, sp40->unk2C->unk8, sp40->unk2C->unkC, (sp28 * 20.0f) + sp40->unk2C->unk4, sp40->unk2C->unk8, (D_8001EAD0((s16)((s16)(battleAngleToOpponent(arg0) + 0x800) & 0x1FFF)) * 20.0f) + sp40->unk2C->unkC) == 0) {
                                sp56 = (s16)(battleAngleToOpponent(arg0) + sp54 + 0x800) & 0x1FFF;
                            } else {
                                sp28 = D_8001EB64((s16)((s16)(battleAngleToOpponent(arg0) - 0x800) & 0x1FFF));
                                if (colLineTest(sp40->unk2C->unk4, sp40->unk2C->unk8, sp40->unk2C->unkC, (sp28 * 20.0f) + sp40->unk2C->unk4, sp40->unk2C->unk8, (D_8001EAD0((s16)((s16)(battleAngleToOpponent(arg0) - 0x800) & 0x1FFF)) * 20.0f) + sp40->unk2C->unkC) == 0) {
                                    sp56 = (s16)(battleAngleToOpponent(arg0) + sp54 - 0x800) & 0x1FFF;
                                } else {
                                    sp56 = (s16)(battleAngleToOpponent(arg0) + sp54) & 0x1FFF;
                                }
                            }
                        }
                        sp50->unk6 = -D_8001EB64(sp56) * 80.0f;
                        sp50->unk8 = D_8001EAD0(sp56) * 80.0f;
                        return;
                    } else {
                        arg0->unk98--;
                    }
                }
            }
        }
    }
}
