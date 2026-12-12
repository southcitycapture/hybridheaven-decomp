#include "common.h"
extern u8 gGameWork[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];


typedef struct cpuFatManMove_StructU {
    u8 pad0[0x1C];
    s32 unk1C;
} cpuFatManMove_StructU;

typedef struct cpuFatManMove_StructT {
    u8 pad0[0x5C];
    cpuFatManMove_StructU *unk5C;
} cpuFatManMove_StructT;

typedef struct cpuFatManMove_StructP {
    u8 pad0[0x6];
    s16 unk6;
    u8 pad8[0x30 - 0x8];
    union {
        struct {
            u32 bf0 : 3;
            u32 bf3 : 4;
            u32 bf7 : 2;
            u32 bf9 : 2;
            u32 bf11 : 2;
            u16 bf13 : 3;
            u32 bf16 : 6;
            u32 bf22 : 2;
            u32 bf24 : 3;
            u32 bf27 : 2;
            u32 bf29 : 3;
        } b;
        struct {
            u16 h30;
            u8 unk32;
            u8 unk33;
        } c;
    } u30;
    u8 pad34[0x38 - 0x34];
    u32 bf38 : 1;
    u32 bf38_1 : 31;
    u8 pad3C[0xA6 - 0x3C];
    u8 unkA6;
    u8 padA7[0x312 - 0xA7];
    s16 unk312;
    u8 pad314[0x328 - 0x314];
    u8 unk328;
    u8 unk329;
    s16 unk32A;
    u8 pad32C[0x391 - 0x32C];
    u8 unk391;
} cpuFatManMove_StructP;

typedef struct cpuFatManMove_StructC {
    u8 pad0[0x4];
    u16 unk4;
    s16 unk6;
    s16 unk8;
} cpuFatManMove_StructC;

typedef struct cpuFatManMove_StructG {
    u8 pad0[0xDC];
    cpuFatManMove_StructT *unkDC;
    u8 padE0[0xEC - 0xE0];
    cpuFatManMove_StructT *unkEC;
    u8 padF0[0x232 - 0xF0];
    s16 unk232;
    u8 pad234[0x44C - 0x234];
    u8 unk44C[0xB90 - 0x44C];
    f32 unkB90;
    u8 padB94[0x1031 - 0xB94];
    u8 unk1031;
} cpuFatManMove_StructG;

typedef struct cpuFatManMove_StructB {
    u8 pad0[0xC];
    void *unkC;
} cpuFatManMove_StructB;

typedef struct cpuFatManMove_StructA {
    u8 pad0[0xC];
    cpuFatManMove_StructB *unkC;
    u8 pad10[0x90 - 0x10];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 pad93[2];
    u8 unk95;
} cpuFatManMove_StructA;

extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 mathAtan2Tbl13(f32, f32);
extern s32 battleMotionIndexOf();
extern s32 battleAngleToOpponent(void *);
extern s32 battleCpuFacingOpponent();
extern void battleCpuStickSideways(void *, void *, s32);
extern s32 battleCpuMashRWhenGrabbed(void *, void *, void *, s32);
extern void battleCpuPadHoldTechButtons(void *, void *);

void cpuFatManMove(cpuFatManMove_StructA *arg0, s32 arg1) {
    s16 t;
    s16 sp3C;
    cpuFatManMove_StructC *sp38;
    s32 var_a0;
    cpuFatManMove_StructP *a;
    cpuFatManMove_StructP *b;
    cpuFatManMove_StructT *selected;
    f32 sp24;
    f64 d;

    sp3C = (s16)(0x2800 - ((cpuFatManMove_StructG *)gGameWork)->unk232) & 0x1FFF;
    selected = ((cpuFatManMove_StructG *)gGameWork)->unkDC;
    sp38 = (cpuFatManMove_StructC *)((arg0->unkC->unkC == selected) ? D_801BBC8C : D_801BBCAC);
    a = (cpuFatManMove_StructP *)((arg0->unkC->unkC == selected) ? D_801BC03C : D_801BC3D8);
    b = (cpuFatManMove_StructP *)((arg0->unkC->unkC == selected) ? D_801BC3D8 : D_801BC03C);
    if ((s32)gGameWork + 0x44C == (s32)b) {
        var_a0 = selected->unk5C->unk1C;
    } else {
        var_a0 = ((cpuFatManMove_StructG *)gGameWork)->unkEC->unk5C->unk1C;
    }
    battleMotionIndexOf(var_a0, a);
    if (arg0->unk91 == 1 && ((cpuFatManMove_StructG *)gGameWork)->unk1031 == 7) {
        arg0->unk91 = 2;
    }
    if (a->u30.b.bf9 != 0 && a->u30.b.bf3 != 1) {
        if (((cpuFatManMove_StructG *)gGameWork)->unk1031 >= 7 && ((cpuFatManMove_StructG *)gGameWork)->unk1031 != 15) {
            arg0->unk92 = arg0->unk95 = 0;
        }
        if (((cpuFatManMove_StructG *)gGameWork)->unk1031 == 5 && a->u30.b.bf13 == 0 && battleCpuMashRWhenGrabbed(arg0, a, sp38, 10) == 0) {
            d = ((cpuFatManMove_StructG *)gGameWork)->unkB90;
            if ((d < 25.0 || arg0->unk95 == 1) && a->unk6 >= 100) {
                if (arg0->unk95 == 0) {
                    arg0->unk95 = 1;
                    arg0->unk92 = 1;
                    return;
                }
                if (d > 30.0) {
                    arg0->unk95 = arg0->unk92 = 0;
                    return;
                }
                if (d < 25.0 && ((b->u30.b.bf11 != 0 && (b->unk312 >= 11 || b->u30.b.bf3 == 1)) || b->u30.b.bf3 == 2)) {
                    if (a->unk6 >= 100) {
                        sp38->unk4 = 0x8000;
                    }
                } else {
                    if (arg0->unk91 == 2) {
                        arg0->unk92 = 4;
                    }
                    if (arg0->unk92 == 1) {
                        if (a->bf38 != 0) {
                            arg0->unk92 = 3;
                            arg0->unk90 = 0;
                            return;
                        }
                        if (a->unk6 >= 0x47) {
                            battleCpuPadHoldTechButtons(sp38, a);
                            arg0->unk91 = 1;
                            arg0->unk92 = 2;
                            return;
                        }
                        battleCpuStickSideways(arg0, sp38, 4);
                    } else if (arg0->unk92 == 2) {
                        if (a->bf38 != 0) {
                            arg0->unk92 = 3;
                            arg0->unk90 = 0;
                        }
                        if (a->u30.b.bf22 == 2) {
                            arg0->unk92 = 4;
                        }
                        if (a->u30.b.bf22 == 0) {
                            arg0->unk92 = 1;
                        }
                    } else if (arg0->unk92 == 3) {
                        if (a->bf38 != 0) {
                            var_a0 = arg0->unk90 >= 31;
                            arg0->unk90++;
                            if (var_a0) {
                                arg0->unk92 = 4;
                                arg0->unk90 = 0;
                            }
                        }
                        if (a->bf38 == 0) {
                            arg0->unk92 = 1;
                        }
                    } else if (arg0->unk92 == 4) {
                        if (a->unk6 >= 100) {
                            if (battleCpuFacingOpponent(arg0, a) != 0) {
                                a->unk391 = 1;
                                a->u30.b.bf22 = 0;
                                sp38->unk4 = 0x8000;
                                arg0->unk91 = 0;
                                return;
                            }
                        }
                        battleCpuStickSideways(arg0, sp38, 4);
                    }
                }
            } else {
                if (arg0->unk91 == 1) {
                    arg0->unk91 = 2;
                }
                if (a->u30.b.bf22 == 2) {
                    a->u30.b.bf22 = 0;
                }
                if (((cpuFatManMove_StructG *)gGameWork)->unkB90 > 30.0f && !(a->unkA6 & 1) && a->unk6 >= 100) {
                    sp38->unk4 = 0x8000;
                    return;
                }
                if (((cpuFatManMove_StructG *)gGameWork)->unkB90 > 30.0f || a->unk6 >= 100) {
                    t = (s16)(battleAngleToOpponent(arg0) + sp3C) & 0x1FFF;
                    sp38->unk6 = -mathCosTbl13(t) * 40.0f;
                    sp38->unk8 = mathSinTbl13(t) * 40.0f;
                    return;
                }
                if (((cpuFatManMove_StructG *)gGameWork)->unkB90 < 25.0f) {
                    a->unk328 = 3;
                    a->unk329 = 0;
                    sp24 = mathCosTbl13(battleAngleToOpponent(arg0) + 0x1000) * 80.0f / 20.0;
                    a->unk32A = (s16)(mathAtan2Tbl13(sp24, mathSinTbl13(battleAngleToOpponent(arg0) + 0x1000) * 80.0f / 20.0) - sp3C) & 0x1FFF;
                }
            }
        }
    }
}
