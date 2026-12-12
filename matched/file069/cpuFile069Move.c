#include "common.h"
extern u8 gGameWork[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];


typedef struct cpuFile069Move_StructP {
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
    u8 padA7[0x2FC - 0xA7];
    u8 unk2FC;
    u8 pad2FD[0x312 - 0x2FD];
    s16 unk312;
} cpuFile069Move_StructP;

typedef struct cpuFile069Move_StructC {
    u8 pad0[0x4];
    u16 unk4;
    s16 unk6;
    s16 unk8;
} cpuFile069Move_StructC;

typedef struct cpuFile069Move_StructG {
    u8 pad0[0xDC];
    void *unkDC;
    u8 padE0[0x232 - 0xE0];
    s16 unk232;
    u8 pad234[0xB90 - 0x234];
    f32 unkB90;
    u8 padB94[0x1031 - 0xB94];
    u8 unk1031;
} cpuFile069Move_StructG;

typedef struct cpuFile069Move_StructB {
    u8 pad0[0xC];
    void *unkC;
} cpuFile069Move_StructB;

typedef struct cpuFile069Move_StructA {
    u8 pad0[0xC];
    cpuFile069Move_StructB *unkC;
    u8 pad10[0x90 - 0x10];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 pad93[2];
    u8 unk95;
} cpuFile069Move_StructA;

typedef struct cpuFile069Move_StructAngles {
    s16 base;
    s16 direction;
} cpuFile069Move_StructAngles;

extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 battleAngleToOpponent(void *);
extern s32 battleCpuFacingOpponent();
extern s32 battleCpuStickBackThenForward();
extern void battleCpuStickSideways(void *, void *, s32);
extern s32 battleCpuMashRWhenGrabbed(void *, void *, void *, s32);
extern void battleCpuPadHoldTechButtons(void *, void *);
void cpuFile069Move(cpuFile069Move_StructA *arg0, s32 arg1) {
    cpuFile069Move_StructAngles angles;
    cpuFile069Move_StructC *sp28;
    cpuFile069Move_StructP *a;
    cpuFile069Move_StructP *b;
    s32 var_a0;
    f64 d;

    angles.base = (s16)(0x2800 - ((cpuFile069Move_StructG *)gGameWork)->unk232) & 0x1FFF;
    sp28 = (cpuFile069Move_StructC *)((arg0->unkC->unkC == ((cpuFile069Move_StructG *)gGameWork)->unkDC) ? D_801BBC8C : D_801BBCAC);
    a = (cpuFile069Move_StructP *)((arg0->unkC->unkC == ((cpuFile069Move_StructG *)gGameWork)->unkDC) ? D_801BC03C : D_801BC3D8);
    b = (cpuFile069Move_StructP *)((arg0->unkC->unkC == ((cpuFile069Move_StructG *)gGameWork)->unkDC) ? D_801BC3D8 : D_801BC03C);
    if (arg0->unk91 == 1 && ((cpuFile069Move_StructG *)gGameWork)->unk1031 == 7) {
        arg0->unk91 = 2;
    }
    if (a->u30.b.bf9 != 0 && a->u30.b.bf3 != 1) {
        if (((cpuFile069Move_StructG *)gGameWork)->unk1031 >= 7 && ((cpuFile069Move_StructG *)gGameWork)->unk1031 != 15) {
            arg0->unk92 = arg0->unk95 = 0;
        }
        if (((cpuFile069Move_StructG *)gGameWork)->unk1031 == 5 && a->u30.b.bf13 == 0 && battleCpuMashRWhenGrabbed(arg0, a, sp28, 15) == 0) {
            d = ((cpuFile069Move_StructG *)gGameWork)->unkB90;
            if (d < 18.0 || arg0->unk95 == 1) {
                if (arg0->unk95 == 0) {
                    arg0->unk95 = 1;
                    arg0->unk92 = 1;
                    return;
                }
                if (d > 25.0) {
                    arg0->unk95 = 0;
                    arg0->unk92 = 0;
                    return;
                }
                if ((b->u30.b.bf11 != 0 && (b->unk312 >= 11 || b->u30.b.bf3 == 1)) || b->u30.b.bf3 == 2) {
                    if (a->unk6 >= 50) {
                        sp28->unk4 = 0x8000;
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
                        if (a->unk2FC % 3 == 1) {
                            sp28->unk4 = 0x10;
                            arg0->unk90 = 0;
                            arg0->unk92 = 4;
                            return;
                        }
                        if (a->unk6 >= 0x47) {
                            battleCpuPadHoldTechButtons(sp28, a);
                            arg0->unk91 = 1;
                            arg0->unk92 = 2;
                            return;
                        }
                        battleCpuStickBackThenForward(arg0, sp28, 0x10);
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
                                arg0->unk90 = 0;
                                arg0->unk92 = 4;
                                return;
                            }
                        }
                        if (a->bf38 == 0) {
                            arg0->unk92 = 1;
                        }
                    } else if (arg0->unk92 == 4) {
                        if (a->unk6 >= 100) {
                            if (battleCpuFacingOpponent(arg0, a) != 0) {
                                a->u30.b.bf22 = 0;
                                sp28->unk4 = 0x8000;
                                arg0->unk91 = 0;
                                return;
                            }
                        }
                        battleCpuStickSideways(arg0, sp28, 8);
                    }
                }
            } else {
                if (arg0->unk91 == 1) {
                    arg0->unk91 = 2;
                }
                if (a->u30.b.bf22 == 2) {
                    a->u30.b.bf22 = 0;
                }
                if (((cpuFile069Move_StructG *)gGameWork)->unkB90 > 30.0f && !(a->unkA6 & 4) && a->unk6 >= 100) {
                    sp28->unk4 = 0x8000;
                    return;
                }
                if (a->unk6 >= 100) {
                    angles.direction = (s16)(battleAngleToOpponent(arg0) + angles.base) & 0x1FFF;
                    sp28->unk6 = -mathCosTbl13(angles.direction) * 80.0f;
                    sp28->unk8 = mathSinTbl13(angles.direction) * 80.0f;
                    return;
                }
                if (((cpuFile069Move_StructG *)gGameWork)->unkB90 > (35.0)) {
                    battleCpuStickSideways(arg0, sp28, 0x20);
                    return;
                }
                angles.direction = (s16)(battleAngleToOpponent(arg0) + angles.base + 0x1000) & 0x1FFF;
                sp28->unk6 = -mathCosTbl13(angles.direction) * 80.0f;
                sp28->unk8 = mathSinTbl13(angles.direction) * 80.0f;
            }
        }
    }
}
