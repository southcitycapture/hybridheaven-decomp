#include "context.h"

typedef struct cpuFile063Move_StructP {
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
    u8 pad3C[0x2FC - 0x3C];
    u8 unk2FC;
} cpuFile063Move_StructP;

typedef struct cpuFile063Move_StructC {
    u8 pad0[0x2];
    s16 unk2;
    u16 unk4;
    s16 unk6;
    s16 unk8;
} cpuFile063Move_StructC;

typedef struct cpuFile063Move_StructG {
    u8 pad0[0xDC];
    void *unkDC;
    u8 padE0[0x232 - 0xE0];
    s16 unk232;
    u8 pad234[0xB90 - 0x234];
    f32 unkB90;
    u8 padB94[0x1031 - 0xB94];
    u8 unk1031;
} cpuFile063Move_StructG;

typedef struct cpuFile063Move_StructB {
    u8 pad0[0xC];
    void *unkC;
} cpuFile063Move_StructB;

typedef struct cpuFile063Move_StructA {
    u8 pad0[0xC];
    cpuFile063Move_StructB *unkC;
    u8 pad10[0x90 - 0x10];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 pad93[2];
    u8 unk95;
    u8 pad96[2];
    s16 unk98;
    s16 unk9A;
} cpuFile063Move_StructA;

extern cpuFile063Move_StructG gGameWork;
extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];

extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 battleAngleToOpponent(void *);
extern s32 battleCpuFacingOpponent();
extern s32 battleCpuStickBackThenForward();
extern s32 battleCpuMashRWhenGrabbed(void *, void *, void *, s32);
extern void battleCpuPadHoldTechButtons(void *, void *);
void cpuFile063Move(cpuFile063Move_StructA *arg0, s32 arg1) {
    s16 t;
    s16 sp34;
    cpuFile063Move_StructC *sp30;
    s32 var_a0;
    cpuFile063Move_StructP *a;
    cpuFile063Move_StructP *b;
    f64 d;

    sp34 = (s16)(0x2800 - gGameWork.unk232) & 0x1FFF;
    sp30 = (cpuFile063Move_StructC *)((gGameWork.unkDC == arg0->unkC->unkC) ? D_801BBC8C : D_801BBCAC);
    a = (cpuFile063Move_StructP *)((gGameWork.unkDC == arg0->unkC->unkC) ? D_801BC03C : D_801BC3D8);
    b = (cpuFile063Move_StructP *)((gGameWork.unkDC == arg0->unkC->unkC) ? D_801BC3D8 : D_801BC03C);
    if (arg0->unk91 == 1 && gGameWork.unk1031 == 7) {
        arg0->unk91 = 2;
    }
    if (a->u30.b.bf9 != 0 && a->u30.b.bf3 != 1) {
        if (gGameWork.unk1031 >= 7 && gGameWork.unk1031 != 15) {
            arg0->unk92 = arg0->unk95 = 0;
        }
        if (gGameWork.unk1031 == 5 && a->u30.b.bf13 == 0 && battleCpuMashRWhenGrabbed(arg0, a, sp30, 10) == 0) {
            d = gGameWork.unkB90;
            if (d < 15.0 || arg0->unk95 == 1) {
                if (arg0->unk95 == 0) {
                    arg0->unk95 = 1;
                    arg0->unk92 = 1;
                    return;
                }
                if (d > 20.0) {
                    arg0->unk95 = 0;
                    arg0->unk92 = 0;
                    return;
                }
                if (b->u30.b.bf11 != 0 || b->u30.b.bf3 == 2) {
                    if (a->unk6 >= 100) {
                        sp30->unk4 = 0x8000;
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
                        if (a->unk2FC % 3 != 0) {
                            if (a->unk6 >= 80) {
                                sp30->unk4 = 0x10;
                                arg0->unk92 = 4;
                                return;
                            }
                            battleCpuStickBackThenForward(arg0, sp30, 7);
                            return;
                        }
                        if (a->unk6 >= 0x47 && a->bf38 == 0) {
                            battleCpuPadHoldTechButtons(sp30, a);
                            arg0->unk91 = 1;
                            arg0->unk92 = 4;
                            return;
                        }
                        battleCpuStickBackThenForward(arg0, sp30, 7);
                    } else if (arg0->unk92 == 2) {
                        if (a->bf38 != 0) {
                            arg0->unk92 = 3;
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
                                sp30->unk4 = 0x8000;
                                arg0->unk91 = 0;
                                arg0->unk98++;
                                return;
                            }
                        }
                        battleCpuStickBackThenForward(arg0, sp30, 7);
                    }
                }
            } else {
                if (arg0->unk91 == 1) {
                    arg0->unk91 = 2;
                }
                if (a->u30.b.bf22 == 2) {
                    a->u30.b.bf22 = 0;
                }
                t = (s16)(battleAngleToOpponent(arg0) + sp34) & 0x1FFF;
                if (gGameWork.unkB90 > (35.0)) {
                    arg0->unk9A = 30;
                }
                if (arg0->unk9A-- > 0) {
                    sp30->unk2 = 0x2000;
                    sp30->unk6 = -mathCosTbl13(t) * 40.0f;
                    sp30->unk8 = mathSinTbl13(t) * 40.0f;
                    return;
                }
                sp30->unk6 = -mathCosTbl13(t) * 80.0f;
                sp30->unk8 = mathSinTbl13(t) * 80.0f;
            }
        }
    }
}
