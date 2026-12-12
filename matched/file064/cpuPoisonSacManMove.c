#include "common.h"
typedef struct cpuPoisonSacManAttackThink_StructG {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0xB90 - 0xE0];
    f32 unkB90;
    u8 padB94[0x1031 - 0xB94];
    u8 unk1031;
} cpuPoisonSacManAttackThink_StructG;
extern cpuPoisonSacManAttackThink_StructG gGameWork;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern s16 battleAngleToOpponent(void *);



typedef struct cpuPoisonSacManMove_StructTarget {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x98 - 0x10];
    s16 unk98;
} cpuPoisonSacManMove_StructTarget;

typedef struct cpuPoisonSacManMove_StructActor {
    u8 pad0[0xC];
    cpuPoisonSacManMove_StructTarget *unkC;
    u8 pad1[0x90 - 0x10];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 pad2[2];
    u8 unk95;
    s16 unk96;
    s16 unk98;
    u8 pad9A[0xAC - 0x9A];
    s16 unkAC;
} cpuPoisonSacManMove_StructActor;

typedef struct cpuPoisonSacManMove_StructObj {
    u8 pad0[6];
    s16 unk6;
    u8 pad8[0x30 - 0x8];
    union {
        struct {
            u32 x0 : 3;
            u32 c3 : 4;
            u32 x7 : 2;
            u32 b9 : 2;
            u32 b11 : 2;
            u32 rest : 19;
        } bf;
        u16 h;
        u8 b[4];
    } u30;
    u8 pad34[4];
    struct {
        u32 b31 : 1;
        u32 b29 : 2;
        u32 b28 : 1;
        u32 rest : 28;
    } u38;
    u8 pad3C[0x9E - 0x3C];
    u16 unk9E;
    u8 padA0[0x2FC - 0xA0];
    u8 unk2FC;
    u8 pad2FD[0x312 - 0x2FD];
    s16 unk312;
    u8 pad314[0x328 - 0x314];
    u8 unk328;
    u8 unk329;
    s16 unk32A;
} cpuPoisonSacManMove_StructObj;

typedef struct cpuPoisonSacManMove_StructCam {
    u8 pad0[0x2C];
    struct cpuPoisonSacManMove_StructVec {
        f32 unk0;
        f32 unk4;
        f32 unk8;
        f32 unkC;
    } *unk2C;
} cpuPoisonSacManMove_StructCam;

typedef struct cpuPoisonSacManMove_StructGlobal {
    u8 pad0[0xDC];
    s32 unkDC;
    cpuPoisonSacManMove_StructCam *unkE0;
    u8 pad1[0xF0 - 0xE4];
    cpuPoisonSacManMove_StructCam *unkF0;
    u8 pad2[0x232 - 0xF4];
    s16 unk232;
    u8 pad3[0xB90 - 0x234];
    f32 unkB90;
    u8 pad4[0x1031 - 0xB94];
    u8 unk1031;
} cpuPoisonSacManMove_StructGlobal;

#undef G
#define G (*(cpuPoisonSacManMove_StructGlobal *)&gGameWork)

extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 mathAtan2Tbl13(f32, f32);
extern s32 colLineTest(f32, f32, f32, f32, f32, f32);
extern s32 battleCpuFacingOpponent();
extern void battleCpuStickSideways(void *, void *, s32);
extern s32 battleCpuMashRWhenGrabbed(void *, void *, void *, s32);
extern void battleCpuPadHoldTechButtons(void *, void *);

void cpuPoisonSacManMove(cpuPoisonSacManMove_StructActor *arg0, cpuPoisonSacManMove_StructObj *arg1) {
    s16 sp56;
    s16 sp54;
    s16 *sp50;
    cpuPoisonSacManMove_StructCam *sp4C;
    u8 *a1p;
    u8 *t1p;
#define a1 ((cpuPoisonSacManMove_StructObj *)a1p)
#define t1 ((cpuPoisonSacManMove_StructObj *)t1p)
    f32 sp40;
    s32 v1;
    s32 v0;
    s32 b;
    f32 sp30;
#define q (sp4C->unk2C)
    f32 sp2C;
    f32 sp28;

    sp54 = (s16)(0x2800 - G.unk232) & 0x1FFF;
    v1 = arg0->unkC->unkC;
    v0 = G.unkDC;
    sp50 = (v0 == v1) ? (s16 *)D_801BBC8C : (s16 *)D_801BBCAC;
    sp4C = (v0 == v1) ? G.unkE0 : G.unkF0;
    a1p = (v0 == v1) ? D_801BC03C : D_801BC3D8;
    t1p = (v0 == v1) ? D_801BC3D8 : D_801BC03C;
    if (arg0->unk91 == 1 && G.unk1031 == 7) {
        arg0->unk91 = 2;
    }
    if (a1->u30.bf.b9 != 0 && a1->u30.bf.c3 != 1) {
    if (G.unk1031 >= 7 && G.unk1031 != 0xF) {
        arg0->unk92 = arg0->unk95 = 0;
    }
    if (G.unk1031 == 5 && !(a1->u30.h & 7) && battleCpuMashRWhenGrabbed(arg0, a1, sp50, 10) == 0) {
    if ((G.unkB90 < 15.0 || arg0->unk95 == 1) && arg0->unk98 == 0) {
        if (arg0->unk95 == 0) {
            arg0->unk95 = 1;
            arg0->unk92 = 1;
            return;
        }
        if (G.unkB90 > 20.0) {
            arg0->unk95 = 0;
            arg0->unk92 = 0;
            return;
        }
        if ((t1->u30.bf.b11 != 0 && t1->unk312 >= 0xB) || t1->u30.bf.c3 == 2) {
            if (a1->unk6 >= 0x64) {
                *(u16 *)&sp50[2] = 0x8000;
            }
            return;
        }
        if (arg0->unk91 == 2) {
            arg0->unk92 = 4;
        }
        if (arg0->unk92 == 1) {
            if (a1->u38.b31) {
                arg0->unk92 = 3;
                arg0->unk90 = 0;
                return;
            }
            if (a1->unk2FC % 4 == 1) {
                sp50[2] = 0x10;
                arg0->unk92 = 4;
                return;
            }
            if (a1->unk2FC % 4 == 3) {
                sp50[2] = 0x10;
                arg0->unk90 = 0;
                arg0->unk92 = 5;
                return;
            }
            if (a1->unk6 >= 0x47) {
                battleCpuPadHoldTechButtons(sp50, a1);
                arg0->unk91 = 1;
                arg0->unk92 = 2;
                return;
            }
            battleCpuStickSideways(arg0, sp50, 8);
            return;
        }
        if (arg0->unk92 == 2) {
            if (a1->u38.b31) {
                arg0->unk92 = 3;
                arg0->unk90 = 0;
            }
            if ((a1->u30.b[2] & 3) == 2U) {
                arg0->unk92 = 4;
            }
            if ((a1->u30.b[2] & 3) == 0) {
                arg0->unk92 = 1;
            }
        } else if (arg0->unk92 == 3) {
            if (a1->u38.b31) {
                b = arg0->unk90++ >= 0x1F;
                if (b) {
                    arg0->unk92 = 4;
                    arg0->unk90 = 0;
                    return;
                }
            }
            if (a1->u38.b29 == 0 && a1->u38.b31 == 0) {
                arg0->unk92 = 1;
            }
        } else if (arg0->unk92 == 4) {
            if (a1->unk6 >= 0x64) {
                if (battleCpuFacingOpponent(arg0, a1) != 0) {
                    a1->u30.b[2] = a1->u30.b[2] & 0xFFFC;
                    *(u16 *)&sp50[2] = 0x8000;
                    arg0->unk91 = 0;
                    arg0->unk96 = battleAngleToOpponent(arg0);
                    arg0->unkAC = 0;
                    return;
                }
            }
            battleCpuStickSideways(arg0, sp50, 4);
        } else if (arg0->unk92 == 5) {
            arg0->unk90 = arg0->unk90 + 1;
            a1->unk328 = 3;
            a1->unk329 = 0;
            sp40 = (mathCosTbl13(battleAngleToOpponent(arg0) + 0x800) * 80.0f) / 20.0;
            sp30 = (mathSinTbl13(battleAngleToOpponent(arg0) + 0x800) * 80.0f) / 20.0;
            a1->unk32A = (s16)(mathAtan2Tbl13(sp40, sp30) - sp54) & 0x1FFF;
            if (a1->u38.b31 && a1->u38.b28) {
                arg0->unk92 = 4;
            }
            if (!a1->u38.b31) {
                arg0->unk92 = 1;
            }
        }
    } else {
        if (arg0->unk91 == 1) {
            arg0->unk91 = 2;
        }
        v0 = a1->u30.b[2];
        if ((v0 & 3) == 2U) {
            a1->u30.b[2] = v0 & 0xFFFC;
        }
        if (arg0->unk98 != 0) {
            if (arg0->unk98 == 10) {
                sp50[2] = 0x4000;
            }
            arg0->unk98 = arg0->unk98 - 1;
            if (arg0->unk98 == 0) {
                arg0->unk96 = battleAngleToOpponent(arg0);
                arg0->unkAC = 0;
            }
            return;
        }
        sp2C = mathCosTbl13(arg0->unk96 & 0x1FFF);
        sp28 = mathSinTbl13(arg0->unk96 & 0x1FFF);
        if (colLineTest(q->unk4, q->unk8, q->unkC, sp2C * 20.0f + q->unk4, q->unk8, sp28 * 20.0f + q->unkC) != 0 || (b = arg0->unkAC++ >= 0x29)) {
            arg0->unk98 = 0x14;
            return;
        }
        if (a1->unk6 >= 0x64) {
            if (battleCpuFacingOpponent(arg0, a1) != 0 && G.unkB90 < 40.0f && G.unkB90 > 20.0f && arg0->unkC->unk98 != 0 && t1->unk9E == 0) {
                a1->u30.b[2] = a1->u30.b[2] & 0xFFFC;
                *(u16 *)&sp50[2] = 0x8000;
                arg0->unkC->unk98 = arg0->unkC->unk98 - 1;
                return;
            }
        }
        sp56 = (s16)(arg0->unk96 + sp54) & 0x1FFF;
        sp50[1] = 0x2000;
        sp50[3] = -mathCosTbl13(sp56) * 40.0f;
        sp50[4] = mathSinTbl13(sp56) * 40.0f;
    }
    }
    }
}
