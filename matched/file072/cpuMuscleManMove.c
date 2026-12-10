#include "common.h"
typedef struct {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0x1031 - 0xE0];
    u8 unk1031;
} cpuMuscleManAttackThink_G;
extern cpuMuscleManAttackThink_G D_801BBBF0;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];


extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern s32 func_8001EF38(f32, f32);
extern s32 battleAngleToOpponent();
extern s32 func_80228D90();
extern void func_80228FD0();
extern s32 func_80229260();
extern void func_802292D0();
extern u8 D_8038DAC0;

typedef struct cpuMuscleManMove_StructG {
    u8 padG[0xDC];
    s32 unkDC;
    u8 padE0[0x152];
    s16 unk232;
    u8 pad234[0x95C];
    f32 unkB90;
    u8 padB94[0x49D];
    u8 unk1031;
} cpuMuscleManMove_StructG;

typedef struct cpuMuscleManMove_StructS {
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
    u8 pad3C[0x2C0];
    u8 unk2FC;
    u8 pad2FD[0x15];
    s16 unk312;
    u8 pad314[0x14];
    u8 unk328;
    u8 unk329;
    s16 unk32A;
} cpuMuscleManMove_StructS;

typedef struct cpuMuscleManMove_StructU {
    u8 pad0[0xC];
    s32 unkC;
} cpuMuscleManMove_StructU;

typedef struct cpuMuscleManMove_StructP {
    u8 pad0[0xC];
    cpuMuscleManMove_StructU *unkC;
    u8 pad10[0x80];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 pad93[2];
    u8 unk95;
    u8 pad96[6];
    u32 unk9C;
} cpuMuscleManMove_StructP;

typedef struct cpuMuscleManMove_StructO {
    u8 pad0[2];
    s16 unk2;
    u16 unk4;
    s16 unk6;
    s16 unk8;
} cpuMuscleManMove_StructO;

typedef struct cpuMuscleManMove_StructH {
    u16 hi13 : 13;
    u16 lo3 : 3;
} cpuMuscleManMove_StructH;

#define GG (*(cpuMuscleManMove_StructG *)&D_801BBBF0)
#define B32(p) (*((u8 *)(p) + 0x32))
#define H30(p) (*(u16 *)((u8 *)(p) + 0x30))

void cpuMuscleManMove(cpuMuscleManMove_StructP *arg0, s32 arg1) {
    s16 a;
    s16 sp34;
    cpuMuscleManMove_StructO *sp30;
    cpuMuscleManMove_StructS *a1;
    cpuMuscleManMove_StructS *v1;
    f32 sp24;
    f64 fv;
    s32 v;

    sp34 = (s16)(0x2800 - GG.unk232) & 0x1FFF;
    sp30 = (cpuMuscleManMove_StructO *)((D_801BBBF0.unkDC == arg0->unkC->unkC) ? D_801BBC8C : D_801BBCAC);
    if (D_801BBBF0.unkDC == arg0->unkC->unkC) {
        a1 = (cpuMuscleManMove_StructS *)D_801BC03C;
    } else {
        a1 = (cpuMuscleManMove_StructS *)D_801BC3D8;
    }
    if (D_801BBBF0.unkDC == arg0->unkC->unkC) {
        v1 = (cpuMuscleManMove_StructS *)D_801BC3D8;
    } else {
        v1 = (cpuMuscleManMove_StructS *)D_801BC03C;
    }
    if ((arg0->unk91 == 1) && (GG.unk1031 == 7)) {
        arg0->unk91 = 2;
    }
    if ((a1->f30_9 != 0) && (a1->f30_3 != 1)) {
        if ((GG.unk1031 >= 7) && (GG.unk1031 != 0xF)) {
            arg0->unk92 = arg0->unk95 = 0;
        }
        if ((GG.unk1031 == 5) && (((cpuMuscleManMove_StructH *)((u8 *)a1 + 0x30))->lo3 == 0) && (func_80229260(arg0, a1, sp30, 10) == 0)) {
            if (((fv = GG.unkB90) < 15.0) || (arg0->unk95 == 1)) {
                if (arg0->unk95 == 0) {
                    arg0->unk95 = 1;
                    arg0->unk92 = 1;
                    return;
                }
                if (((v1->f30_11 != 0) && (v1->unk312 >= 0xB)) || (v1->f30_3 == 2)) {
                    if (a1->unk6 >= 0x64) {
                        sp30->unk4 = 0x8000;
                    }
                } else {
                    if (fv > 20.0) {
                        arg0->unk95 = 0;
                        arg0->unk92 = 0;
                        return;
                    }
                    if (arg0->unk91 == 2) {
                        arg0->unk92 = 4;
                    }
                    if (arg0->unk92 == 1) {
                        if (a1->f38_0 != 0) {
                            arg0->unk92 = 3;
                            arg0->unk90 = 0;
                            return;
                        }
                        if ((a1->unk2FC + D_8038DAC0) % 4 == 1) {
                            sp30->unk4 = 0x10;
                            arg0->unk92 = 3;
                            arg0->unk90 = 0;
                            return;
                        }
                        if ((a1->unk2FC + D_8038DAC0) % 4 == 2) {
                            sp30->unk4 = 0x10;
                            arg0->unk92 = 5;
                            arg0->unk90 = 0;
                            return;
                        }
                        if (a1->unk6 >= 0x46) {
                            func_802292D0(sp30, a1);
                            arg0->unk92 = 2;
                            return;
                        }
                        func_80228FD0(arg0, sp30, 4);
                        return;
                    }
                    if (arg0->unk92 == 2) {
                        if (a1->f38_0 != 0) {
                            arg0->unk90 = 0;
                            arg0->unk92 = 3;
                        }
                        if ((B32(a1) & 3) == 2U) {
                            arg0->unk92 = 4;
                        }
                        if ((B32(a1) & 3) == 0) {
                            arg0->unk92 = 1;
                        }
                    } else if (arg0->unk92 == 3) {
                        if (a1->f38_0 != 0) {
                            arg1 = arg0->unk90++ >= 0x10;
                            if (arg1) {
                                arg0->unk90 = 0;
                                arg0->unk92 = 4;
                                return;
                            }
                        }
                        if ((a1->f38_1 == 0) && (a1->f38_0 == 0)) {
                            arg0->unk92 = 1;
                            D_8038DAC0++;
                        }
                    } else if (arg0->unk92 == 4) {
                        if ((a1->unk6 >= 0x64) && (func_80228D90(arg0) != 0)) {
                            B32(a1) = B32(a1) & 0xFFFC;
                            sp30->unk4 = 0x8000;
                            arg0->unk91 = 0;
                            return;
                        }
                        func_80228FD0(arg0, sp30, 4);
                        return;
                    } else if (arg0->unk92 == 5) {
                        arg0->unk90 = arg0->unk90 + 1;
                        a1->unk328 = 3;
                        a1->unk329 = 0;
                        sp24 = func_8001EB64((s16)(battleAngleToOpponent(arg0) + 0x800)) * 80.0f / 20.0;
                        a1->unk32A = (s16)(func_8001EF38(sp24, func_8001EAD0((s16)(battleAngleToOpponent(arg0) + 0x800)) * 80.0f / 20.0) - sp34) & 0x1FFF;
                        if ((a1->f38_0 != 0) && a1->f38_3) {
                            arg0->unk92 = 4;
                        }
                        if ((a1->f38_1 == 0) && (a1->f38_0 == 0)) {
                            arg0->unk92 = 1;
                            D_8038DAC0++;
                        }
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
                v = arg0->unk9C & 0x3F;
                if ((u32)v < 10) {
                    a = battleAngleToOpponent(arg0) + sp34;
                    sp30->unk6 = -func_8001EB64(a) * 80.0f;
                    sp30->unk8 = func_8001EAD0(a) * 80.0f;
                    return;
                }
                if ((u32)v >= 0x31) {
                    a = battleAngleToOpponent(arg0) + sp34;
                    sp30->unk2 = 0x2000;
                    sp30->unk6 = -func_8001EB64(a) * 40.0f;
                    sp30->unk8 = func_8001EAD0(a) * 40.0f;
                }
            }
        }
    }
}
