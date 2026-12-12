#include "common.h"


typedef struct cpuBackHornManMove_StructE {
    u8 pad0[4];
    s16 unk4;
    s16 unk6;
    u8 pad8[2];
    s16 unkA;
    u8 padC[0x30 - 0xC];
    u32 a : 3;
    u32 f3 : 4;
    u8 b24 : 1;         /* read as a byte */
    u32 b23 : 1;
    u32 b : 2;
    u32 f11 : 2;
    u16 request : 3;    /* read as a halfword */
    u16 rest;
    u32 pad34;
    u32 g0 : 1;
    u32 g1 : 2;
    u32 grest : 29;
    u8 pad3C[0x312 - 0x3C];
    s16 unk312;
    u8 pad314[0x38B - 0x314];
    u8 unk38B;
} cpuBackHornManMove_StructE;

typedef struct cpuBackHornManMove_StructO {
    u8 pad0[2];
    s16 unk2;
    u16 unk4;
    s16 unk6;
    s16 unk8;
} cpuBackHornManMove_StructO;

typedef struct cpuBackHornManMove_StructP {
    u8 pad0[0xC];
    struct cpuBackHornManMove_StructQ *unkC;
    u8 pad10[0x92 - 0x10];
    u8 unk92;
    u8 pad93[2];
    u8 unk95;
    u8 pad96[2];
    s16 unk98;
    u8 pad9A[2];
    u32 unk9C;
} cpuBackHornManMove_StructP;

typedef struct cpuBackHornManMove_StructQ {
    u8 pad0[0xC];
    s32 unkC;
} cpuBackHornManMove_StructQ;

typedef struct cpuBackHornManMove_StructG {
    u8 pad0[0xDC];
    s32 unkDC;
    void *unkE0;
    u8 padE4[0xF0 - 0xE4];
    void *unkF0;
    u8 padF4[0x232 - 0xF4];
    s16 unk232;
    u8 pad234[0xB90 - 0x234];
    f32 unkB90;
    u8 padB94[0x1031 - 0xB94];
    u8 unk1031;
} cpuBackHornManMove_StructG;

typedef struct cpuBackHornManMove_StructW {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} cpuBackHornManMove_StructW;

typedef struct cpuBackHornManMove_StructV {
    u8 pad0[0x2C];
    struct cpuBackHornManMove_StructW *unk2C;
} cpuBackHornManMove_StructV;
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 colLineTest(f32, f32, f32, f32, f32, f32);
extern s32 battleAngleToOpponent();
extern s32 battleCpuFacingOpponent();
extern void battleCpuStickSideways();
extern s32 battleCpuMashRWhenGrabbed();
extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];

extern u8 gGameWork__cpuBackHornManMove[];

#define GLOB ((cpuBackHornManMove_StructG *)gGameWork__cpuBackHornManMove)

void cpuBackHornManMove(cpuBackHornManMove_StructP *arg0, s32 arg1) {
    s16 sp4E;
    s16 sp4C;
    cpuBackHornManMove_StructO *o;
    cpuBackHornManMove_StructE *e1;
    cpuBackHornManMove_StructE *e2;
    void *v;
    f32 x;
    f32 y;
    f32 z;
    f32 f;
    f32 g;

    sp4C = (s16)(0x2800 - GLOB->unk232) & 0x1FFF;
    o = (arg0->unkC->unkC == GLOB->unkDC) ? (void *)D_801BBC8C : (void *)D_801BBCAC;
    e1 = (arg0->unkC->unkC == GLOB->unkDC) ? (void *)D_801BC03C : (void *)D_801BC3D8;
    e2 = (arg0->unkC->unkC == GLOB->unkDC) ? (void *)D_801BC3D8 : (void *)D_801BC03C;
    v = (arg0->unkC->unkC == GLOB->unkDC) ? GLOB->unkE0 : GLOB->unkF0;
    if (e1->b != 0 && e1->f3 != 1) {
        if (GLOB->unk1031 >= 7 && GLOB->unk1031 != 0xF) {
            arg0->unk98 = 0;
            arg0->unk92 = arg0->unk95 = arg0->unk98;
        }
        if (GLOB->unk1031 == 5 && e2->f11 == 0 && !e1->request && battleCpuMashRWhenGrabbed(arg0, e1, o, 10) == 0) {
            if (((((f64)GLOB->unkB90 < 15.0) || arg0->unk92 != 0) && (e1->unk4 / 5 < e1->unk6 || e2->unk38B < 10)) || e2->f3 != 0) {
                if (arg0->unk92 == 0) {
                    arg0->unk92 = 1;
                }
                if (e2->f11 != 0 && e2->unk312 >= 11 && e1->unk6 >= 31 && e1->unkA < 50) {
                    o->unk4 = 0x8000;
                    return;
                }
                if ((f64)GLOB->unkB90 > 25.0 || battleCpuFacingOpponent(arg0) == 0) {
                    arg0->unk92 = 0;
                    return;
                }
                if (arg0->unk92 == 1) {
                    if (e1->b != 0) {
                        o->unk4 = 0x10;
                        arg0->unk92 = 2;
                        return;
                    }
                    if (e1->g0 != 0) {
                        arg0->unk92 = 3;
                        return;
                    }
                    arg0->unk92 = 1;
                    return;
                }
                if (arg0->unk92 == 2) {
                    if (e1->g0 != 0) {
                        arg0->unk92 = 3;
                        return;
                    }
                    if (e1->g0 == 0 && !e1->b24) {
                        arg0->unk92 = 4;
                    }
                } else if (arg0->unk92 == 3) {
                    if (e1->unk6 >= 100 && e1->g0 != 0 && e1->g1 == 0 && e2->g0 != 0 && e2->g1 == 0) {
                        if (!(arg0->unk9C & 7)) {
                            o->unk4 = 0x8000;
                            arg0->unk92 = 4;
                        }
                    } else {
                        battleCpuStickSideways(arg0, o, 4, e1);
                    }
                    if (e1->g0 == 0) {
                        arg0->unk92 = 0;
                    }
                } else if (arg0->unk92 == 4 && GLOB->unk1031 == 5) {
                    arg0->unk92 = 0;
                }
            } else if (e1->unk6 < 100) {
                if (GLOB->unkB90 < 50.0f) {
                    f = mathCosTbl13((s16)(battleAngleToOpponent(arg0) + 0x1000) & 0x1FFF);
                    g = mathSinTbl13((s16)(battleAngleToOpponent(arg0) + 0x1000) & 0x1FFF);
                    {
                        cpuBackHornManMove_StructW *p = ((cpuBackHornManMove_StructV *)v)->unk2C;
                        x = p->unk4;
                        y = p->unk8;
                        z = p->unkC;
                        if (colLineTest(x, y, z, f * 40.0f + x, y, g * 40.0f + z) != 0) {
                            sp4E = (s16)((s16)(battleAngleToOpponent(arg0) + sp4C + 0x800) & 0x1FFF);
                        } else {
                            sp4E = (s16)((s16)(battleAngleToOpponent(arg0) + sp4C + 0x1000) & 0x1FFF);
                        }
                    }
                    o->unk6 = -mathCosTbl13(sp4E) * 40.0f;
                    o->unk8 = mathSinTbl13(sp4E) * 40.0f;
                }
            } else if (GLOB->unkB90 > 10.0f && (arg0->unk9C & 0xFF) > 0x80) {
                o->unk2 = 0x2000;
                sp4E = battleAngleToOpponent(arg0) + sp4C;
                o->unk6 = -mathCosTbl13(sp4E) * 40.0f;
                o->unk8 = mathSinTbl13(sp4E) * 40.0f;
            }
        }
    }
}
