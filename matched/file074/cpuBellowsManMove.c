#include "common.h"
struct cpuBellowsManMove_StructY {
    u8 pad0[0x9C];
    u8 unk9C;
};
struct cpuBellowsManMove_StructO {
    u8 pad0[0x5C];
    struct cpuBellowsManMove_StructY *unk5C;
};
struct cpuBellowsManMove_StructG {
    u8 pad0[0xDC];
    struct cpuBellowsManMove_StructO *unkDC;
    void *unkE0;
    u8 padE4[0xEC - 0xE4];
    struct cpuBellowsManMove_StructO *unkEC;
    void *unkF0;
    u8 padF4[0x232 - 0xF4];
    s16 unk232;
    u8 pad234[0xB90 - 0x234];
    f32 unkB90;
    u8 padB94[0x1031 - 0xB94];
    u8 unk1031;
};
extern struct cpuBellowsManMove_StructG gGameWork;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern s32 battleRand(s32);
struct cpuBellowsManMove_StructQ {
    u8 pad0[0xC];
    struct cpuBellowsManMove_StructO *unkC;
};
struct cpuBellowsManMove_StructX {
    u8 pad0[0xC];
    struct cpuBellowsManMove_StructQ *unkC;
    u8 pad10[0x90 - 0x10];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 pad93[2];
    u8 unk95;
    u8 pad96[6];
    u32 unk9C_hi : 27;
    u32 unk9C : 5;
};


struct cpuBellowsManMove_StructA {
    u8 pad0[4];
    s16 unk4;
    s16 unk6;
    u8 pad8[0x30 - 8];
    u32 u0 : 3;
    u32 mode : 4;
    u32 u1 : 2;
    u32 fa : 2;
    u32 fc : 2;
    u32 f13 : 3;
    u32 u2 : 6;
    u32 b32 : 2;
    u32 u3 : 8;
    u8 pad34[4];
    u32 unk38 : 1;
    u8 pad39[0x29F];
    u8 unk2D8;
    u8 unk2D9;
};

struct cpuBellowsManMove_StructV {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
};

struct cpuBellowsManMove_StructS {
    u8 pad0[0x2C];
    struct cpuBellowsManMove_StructV *unk2C;
};

extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 colLineTest(f32, f32, f32, f32, f32, f32);
extern s32 battleAngleToOpponent(void *);
extern s32 battleCpuFacingOpponent();
extern void battleCpuStickSideways(void *, void *, s32);
extern s32 battleCpuMashRWhenGrabbed(void *, void *, void *, s32);
extern void battleCpuPadHoldTechButtons(void *, void *);

void cpuBellowsManMove(struct cpuBellowsManMove_StructX *arg0, s32 arg1) {
    s16 sp56;
    s16 sp54;
    u8 *sp50;
    struct cpuBellowsManMove_StructS *sp4C;
    struct cpuBellowsManMove_StructA *a1;
    struct cpuBellowsManMove_StructA *t3;
    struct cpuBellowsManMove_StructY *sp40;
    struct cpuBellowsManMove_StructV *p;
    f32 x;
    f32 y;
    f32 z;
    f32 cosVal;
    f32 sinVal;

    sp54 = (s16)(0x2800 - gGameWork.unk232) & 0x1FFF;
    sp50 = (arg0->unkC->unkC == (void *)gGameWork.unkDC) ? D_801BBC8C : D_801BBCAC;
    if (arg0->unkC->unkC == (void *)gGameWork.unkDC) {
        sp4C = gGameWork.unkE0;
    } else {
        sp4C = gGameWork.unkF0;
    }
    if (arg0->unkC->unkC == (void *)gGameWork.unkDC) {
        a1 = (void *)D_801BC03C;
    } else {
        a1 = (void *)D_801BC3D8;
    }
    if (arg0->unkC->unkC == (void *)gGameWork.unkDC) {
        t3 = (void *)D_801BC3D8;
    } else {
        t3 = (void *)D_801BC03C;
    }
    if (arg0->unkC->unkC == (void *)gGameWork.unkDC) {
        sp40 = gGameWork.unkDC->unk5C;
    } else {
        sp40 = gGameWork.unkEC->unk5C;
    }
    if ((arg0->unk91 == 1) && (gGameWork.unk1031 == 7)) {
        arg0->unk91 = 2;
    }
    if (a1->fa == 0 || a1->mode == 1) {
        return;
    }
    if (gGameWork.unk1031 >= 7 && gGameWork.unk1031 != 0xF) {
        arg0->unk92 = arg0->unk95 = 0;
    }
    if (gGameWork.unk1031 != 5) {
        return;
    }
    if (a1->f13) {
        return;
    }
    if (battleCpuMashRWhenGrabbed(arg0, a1, sp50, 0xA) != 0) {
        return;
    }
    if (((f64)gGameWork.unkB90 < 20.0 || arg0->unk95 == 1 || a1->unk38 != 0) && a1->unk6 >= 0x65) {
        if (arg0->unk95 == 0) {
            arg0->unk95 = 1;
            arg0->unk92 = 1;
            return;
        }
        if ((f64)gGameWork.unkB90 > 25.0) {
            arg0->unk95 = arg0->unk92 = 0;
            return;
        }
        if (t3->fc != 0 || t3->mode == 2) {
            sp40->unk9C = 3;
            if (a1->unk6 >= 0x64) {
                *(u16 *)(sp50 + 4) = 0x8000;
            }
        } else {
            if (arg0->unk91 == 2) {
                arg0->unk92 = 4;
            }
            if (arg0->unk92 == 1) {
                if (a1->unk38 != 0) {
                    arg0->unk92 = 3;
                    arg0->unk90 = 0;
                    return;
                }
                if (a1->unk6 >= 0x47) {
                    battleCpuPadHoldTechButtons(sp50, a1);
                    sp40->unk9C = 3;
                    arg0->unk91 = 1;
                    arg0->unk92 = 2;
                    return;
                }
                battleCpuStickSideways(arg0, sp50, 4);
                return;
            }
            if (arg0->unk92 == 2) {
                if (a1->unk38 != 0) {
                    arg0->unk90 = 0;
                    arg0->unk92 = 3;
                }
                if (a1->b32 == 2) {
                    arg0->unk92 = 4;
                }
                if (a1->b32 == 0) {
                    arg0->unk92 = 1;
                }
            } else if (arg0->unk92 == 3) {
                if (a1->unk38 != 0) {
                    if (arg0->unk90++ > 0x1E) {
                        arg0->unk90 = 0;
                        arg0->unk92 = 4;
                    }
                }
                if (a1->unk38 == 0) {
                    arg0->unk92 = 1;
                }
            } else if (arg0->unk92 == 4) {
                if (a1->unk6 >= 0x64 && battleCpuFacingOpponent(arg0, a1) != 0 && sp40->unk9C == 0) {
                    sp40->unk9C = 3;
                    a1->b32 = 0;
                    *(u16 *)(sp50 + 4) = 0x8000;
                    if (a1->unk6 == a1->unk4 && a1->unk38 == 0) {
                        a1->unk2D8 = 0xA;
                        a1->unk2D9 = battleRand(2);
                    }
                } else {
                    if (sp40->unk9C == 2) {
                        sp40->unk9C = 3;
                    }
                    battleCpuStickSideways(arg0, sp50, 4);
                }
            }
        }
    } else {
        if (arg0->unk91 == 1) {
            arg0->unk91 = 2;
        }
        if (a1->b32 == 2) {
            a1->b32 = 0;
        }
        if (sp40->unk9C == 0) {
            sp40->unk9C = 1;
        }
        if (a1->unk6 < 0x64) {
            if ((f64)gGameWork.unkB90 < 30.0) {
                sinVal = mathCosTbl13((s16)(battleAngleToOpponent(arg0) + 0x1000) & 0x1FFF);
                cosVal = mathSinTbl13((s16)(battleAngleToOpponent(arg0) + 0x1000) & 0x1FFF);
                p = sp4C->unk2C;
                x = p->unk4;
                y = p->unk8;
                z = p->unkC;
                if (colLineTest(x, y, z, sinVal * 20.0f + x, y, z + cosVal * 20.0f) == 0) {
                    sp56 = (s16)(battleAngleToOpponent(arg0) + sp54 + 0x1000) & 0x1FFF;
                } else {
                    sinVal = mathCosTbl13((s16)(battleAngleToOpponent(arg0) + 0x400) & 0x1FFF);
                    cosVal = mathSinTbl13((s16)(battleAngleToOpponent(arg0) + 0x400) & 0x1FFF);
                    p = sp4C->unk2C;
                    x = p->unk4;
                    y = p->unk8;
                    z = p->unkC;
                    if (colLineTest(x, y, z, sinVal * 20.0f + x, y, z + cosVal * 20.0f) == 0) {
                        sp56 = (s16)(battleAngleToOpponent(arg0) + sp54 + 0xC00) & 0x1FFF;
                    } else {
                        sinVal = mathCosTbl13((s16)(battleAngleToOpponent(arg0) - 0x400) & 0x1FFF);
                        cosVal = mathSinTbl13((s16)(battleAngleToOpponent(arg0) - 0x400) & 0x1FFF);
                        p = sp4C->unk2C;
                        x = p->unk4;
                        y = p->unk8;
                        z = p->unkC;
                        if (colLineTest(x, y, z, sinVal * 20.0f + x, y, z + cosVal * 20.0f) == 0) {
                            sp56 = (s16)(battleAngleToOpponent(arg0) + sp54 - 0xC00) & 0x1FFF;
                        }
                    }
                }
                *(s16 *)(sp50 + 6) = (s32)(-mathCosTbl13(sp56) * 80.0f);
                *(s16 *)(sp50 + 8) = (s32)(mathSinTbl13(sp56) * 80.0f);
            }
            if (arg0->unk9C == 0x1F) {
                sp40->unk9C = 3;
            }
        } else {
            sp56 = (s16)(battleAngleToOpponent(arg0) + sp54) & 0x1FFF;
            *(s16 *)(sp50 + 6) = (s32)(-mathCosTbl13(sp56) * 80.0f);
            *(s16 *)(sp50 + 8) = (s32)(mathSinTbl13(sp56) * 80.0f);
            if (arg0->unk9C == 0x1F) {
                sp40->unk9C = 3;
            }
        }
    }
}
