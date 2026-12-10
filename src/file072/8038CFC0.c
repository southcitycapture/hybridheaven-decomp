#include "common.h"
/* hh-data-storage begin (tools/hh/data_splits.json) */
extern s32 D_80000000;
extern void battleCpuClearPad();
extern void func_8022B394();
extern void func_8022B4A4();
extern void cpuMuscleManMoveInit();
extern void cpuMuscleManAttackThinkInit();
u32 D_8038DA30[0xC] = { 0, (u32)&D_80000000, (u32)battleCpuClearPad, (u32)cpuMuscleManMoveInit, (u32)func_8022B394, 0, (u32)&D_80000000, 0, (u32)cpuMuscleManAttackThinkInit, (u32)func_8022B4A4, 0, 0 };
/* hh-data-storage end */


extern void gobjSetMidProc(void *, s32);
extern void func_80229500();
extern void cpuMuscleManMove();

void cpuMuscleManMoveInit(s32 arg0, s32 arg1) {
    func_80229500();
    gobjSetMidProc(arg0, &cpuMuscleManMove);
}

#define D_801BBBF0 D_801BBBF0__cpuMuscleManMove
#define D_801BBC8C D_801BBC8C__cpuMuscleManMove
#define D_801BBCAC D_801BBCAC__cpuMuscleManMove
#define D_801BC03C D_801BC03C__cpuMuscleManMove
#define D_801BC3D8 D_801BC3D8__cpuMuscleManMove
#define D_8038DAC0 D_8038DAC0__cpuMuscleManMove
#define func_8001EAD0 func_8001EAD0__cpuMuscleManMove
#define func_8001EB64 func_8001EB64__cpuMuscleManMove
#define func_8001EF38 func_8001EF38__cpuMuscleManMove
#define battleAngleToOpponent battleAngleToOpponent__cpuMuscleManMove
#define func_80228D90 func_80228D90__cpuMuscleManMove
#define func_80228FD0 func_80228FD0__cpuMuscleManMove
#define func_80229260 func_80229260__cpuMuscleManMove
#define func_802292D0 func_802292D0__cpuMuscleManMove
#define cpuMuscleManAttackThink_G cpuMuscleManAttackThink_G__cpuMuscleManMove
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

#undef B32
#undef D_801BBBF0
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef D_8038DAC0
#undef GG
#undef H30
#undef func_8001EAD0
#undef func_8001EB64
#undef func_8001EF38
#undef battleAngleToOpponent
#undef func_80228D90
#undef func_80228FD0
#undef func_80229260
#undef func_802292D0
#undef cpuMuscleManAttackThink_G
#define D_801BBBF0 D_801BBBF0__cpuMuscleManMove_b940ad72
#define D_801BBC8C D_801BBC8C__cpuMuscleManMove_b940ad72
#define D_801BBCAC D_801BBCAC__cpuMuscleManMove_b940ad72
#define D_801BC03C D_801BC03C__cpuMuscleManMove_b940ad72
#define D_801BC3D8 D_801BC3D8__cpuMuscleManMove_b940ad72
#define D_8038DAC0 D_8038DAC0__cpuMuscleManMove_b940ad72
#define func_8001EAD0 func_8001EAD0__cpuMuscleManMove_b940ad72
#define func_8001EB64 func_8001EB64__cpuMuscleManMove_b940ad72
#define func_8001EF38 func_8001EF38__cpuMuscleManMove_b940ad72
#define battleAngleToOpponent battleAngleToOpponent__cpuMuscleManMove_b940ad72
#define func_80228D90 func_80228D90__cpuMuscleManMove_b940ad72
#define func_80228FD0 func_80228FD0__cpuMuscleManMove_b940ad72
#define func_80229260 func_80229260__cpuMuscleManMove_b940ad72
#define func_802292D0 func_802292D0__cpuMuscleManMove_b940ad72
#define cpuMuscleManMove_StructG cpuMuscleManMove_StructG__cpuMuscleManMove_b940ad72
#define cpuMuscleManMove_StructH cpuMuscleManMove_StructH__cpuMuscleManMove_b940ad72
#define cpuMuscleManMove_StructO cpuMuscleManMove_StructO__cpuMuscleManMove_b940ad72
#define cpuMuscleManMove_StructP cpuMuscleManMove_StructP__cpuMuscleManMove_b940ad72
#define cpuMuscleManMove_StructS cpuMuscleManMove_StructS__cpuMuscleManMove_b940ad72
#define cpuMuscleManMove_StructU cpuMuscleManMove_StructU__cpuMuscleManMove_b940ad72
#define cpuMuscleManAttackThink_G cpuMuscleManAttackThink_G__cpuMuscleManMove_b940ad72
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

#undef B32
#undef D_801BBBF0
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef D_8038DAC0
#undef GG
#undef H30
#undef func_8001EAD0
#undef func_8001EB64
#undef func_8001EF38
#undef battleAngleToOpponent
#undef func_80228D90
#undef func_80228FD0
#undef func_80229260
#undef func_802292D0
#undef cpuMuscleManMove_StructG
#undef cpuMuscleManMove_StructH
#undef cpuMuscleManMove_StructO
#undef cpuMuscleManMove_StructP
#undef cpuMuscleManMove_StructS
#undef cpuMuscleManMove_StructU
#undef cpuMuscleManAttackThink_G
#define D_801BBBF0 D_801BBBF0__cpuMuscleManMove_71d02830
#define D_801BBC8C D_801BBC8C__cpuMuscleManMove_71d02830
#define D_801BBCAC D_801BBCAC__cpuMuscleManMove_71d02830
#define D_801BC03C D_801BC03C__cpuMuscleManMove_71d02830
#define D_801BC3D8 D_801BC3D8__cpuMuscleManMove_71d02830
#define D_8038DAC0 D_8038DAC0__cpuMuscleManMove_71d02830
#define func_8001EAD0 func_8001EAD0__cpuMuscleManMove_71d02830
#define func_8001EB64 func_8001EB64__cpuMuscleManMove_71d02830
#define func_8001EF38 func_8001EF38__cpuMuscleManMove_71d02830
#define battleAngleToOpponent battleAngleToOpponent__cpuMuscleManMove_71d02830
#define func_80228D90 func_80228D90__cpuMuscleManMove_71d02830
#define func_80228FD0 func_80228FD0__cpuMuscleManMove_71d02830
#define func_80229260 func_80229260__cpuMuscleManMove_71d02830
#define func_802292D0 func_802292D0__cpuMuscleManMove_71d02830
#define cpuMuscleManMove_StructG cpuMuscleManMove_StructG__cpuMuscleManMove_71d02830
#define cpuMuscleManMove_StructH cpuMuscleManMove_StructH__cpuMuscleManMove_71d02830
#define cpuMuscleManMove_StructO cpuMuscleManMove_StructO__cpuMuscleManMove_71d02830
#define cpuMuscleManMove_StructP cpuMuscleManMove_StructP__cpuMuscleManMove_71d02830
#define cpuMuscleManMove_StructS cpuMuscleManMove_StructS__cpuMuscleManMove_71d02830
#define cpuMuscleManMove_StructU cpuMuscleManMove_StructU__cpuMuscleManMove_71d02830
#define cpuMuscleManAttackThink_G cpuMuscleManAttackThink_G__cpuMuscleManMove_71d02830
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
#undef GG
#undef B32
#undef H30
#undef D_801BBBF0
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef D_8038DAC0
#undef func_8001EAD0
#undef func_8001EB64
#undef func_8001EF38
#undef battleAngleToOpponent
#undef func_80228D90
#undef func_80228FD0
#undef func_80229260
#undef func_802292D0
#undef cpuMuscleManMove_StructG
#undef cpuMuscleManMove_StructH
#undef cpuMuscleManMove_StructO
#undef cpuMuscleManMove_StructP
#undef cpuMuscleManMove_StructS
#undef cpuMuscleManMove_StructU
#undef cpuMuscleManAttackThink_G
#define B32(p) (*((u8 *)(p) + 0x32))
#define D_801BBBF0 D_801BBBF0__cpuMuscleManMove_b940ad72
#define D_801BBC8C D_801BBC8C__cpuMuscleManMove_b940ad72
#define D_801BBCAC D_801BBCAC__cpuMuscleManMove_b940ad72
#define D_801BC03C D_801BC03C__cpuMuscleManMove_b940ad72
#define D_801BC3D8 D_801BC3D8__cpuMuscleManMove_b940ad72
#define D_8038DAC0 D_8038DAC0__cpuMuscleManMove_b940ad72
#define GG (*(cpuMuscleManMove_StructG *)&D_801BBBF0)
#define H30(p) (*(u16 *)((u8 *)(p) + 0x30))
#define func_8001EAD0 func_8001EAD0__cpuMuscleManMove_b940ad72
#define func_8001EB64 func_8001EB64__cpuMuscleManMove_b940ad72
#define func_8001EF38 func_8001EF38__cpuMuscleManMove_b940ad72
#define battleAngleToOpponent battleAngleToOpponent__cpuMuscleManMove_b940ad72
#define func_80228D90 func_80228D90__cpuMuscleManMove_b940ad72
#define func_80228FD0 func_80228FD0__cpuMuscleManMove_b940ad72
#define func_80229260 func_80229260__cpuMuscleManMove_b940ad72
#define func_802292D0 func_802292D0__cpuMuscleManMove_b940ad72
#define cpuMuscleManMove_StructG cpuMuscleManMove_StructG__cpuMuscleManMove_b940ad72
#define cpuMuscleManMove_StructH cpuMuscleManMove_StructH__cpuMuscleManMove_b940ad72
#define cpuMuscleManMove_StructO cpuMuscleManMove_StructO__cpuMuscleManMove_b940ad72
#define cpuMuscleManMove_StructP cpuMuscleManMove_StructP__cpuMuscleManMove_b940ad72
#define cpuMuscleManMove_StructS cpuMuscleManMove_StructS__cpuMuscleManMove_b940ad72
#define cpuMuscleManMove_StructU cpuMuscleManMove_StructU__cpuMuscleManMove_b940ad72
#define cpuMuscleManAttackThink_G cpuMuscleManAttackThink_G__cpuMuscleManMove_b940ad72
#undef GG
#undef B32
#undef H30
#undef D_801BBBF0
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef D_8038DAC0
#undef func_8001EAD0
#undef func_8001EB64
#undef func_8001EF38
#undef battleAngleToOpponent
#undef func_80228D90
#undef func_80228FD0
#undef func_80229260
#undef func_802292D0
#undef cpuMuscleManMove_StructG
#undef cpuMuscleManMove_StructH
#undef cpuMuscleManMove_StructO
#undef cpuMuscleManMove_StructP
#undef cpuMuscleManMove_StructS
#undef cpuMuscleManMove_StructU
#undef cpuMuscleManAttackThink_G
#define B32(p) (*((u8 *)(p) + 0x32))
#define D_801BBBF0 D_801BBBF0__cpuMuscleManMove
#define D_801BBC8C D_801BBC8C__cpuMuscleManMove
#define D_801BBCAC D_801BBCAC__cpuMuscleManMove
#define D_801BC03C D_801BC03C__cpuMuscleManMove
#define D_801BC3D8 D_801BC3D8__cpuMuscleManMove
#define D_8038DAC0 D_8038DAC0__cpuMuscleManMove
#define GG (*(cpuMuscleManMove_StructG *)&D_801BBBF0)
#define H30(p) (*(u16 *)((u8 *)(p) + 0x30))
#define func_8001EAD0 func_8001EAD0__cpuMuscleManMove
#define func_8001EB64 func_8001EB64__cpuMuscleManMove
#define func_8001EF38 func_8001EF38__cpuMuscleManMove
#define battleAngleToOpponent battleAngleToOpponent__cpuMuscleManMove
#define func_80228D90 func_80228D90__cpuMuscleManMove
#define func_80228FD0 func_80228FD0__cpuMuscleManMove
#define func_80229260 func_80229260__cpuMuscleManMove
#define func_802292D0 func_802292D0__cpuMuscleManMove
#define cpuMuscleManAttackThink_G cpuMuscleManAttackThink_G__cpuMuscleManMove
#undef GG
#undef B32
#undef H30
#undef D_801BBBF0
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef D_8038DAC0
#undef func_8001EAD0
#undef func_8001EB64
#undef func_8001EF38
#undef battleAngleToOpponent
#undef func_80228D90
#undef func_80228FD0
#undef func_80229260
#undef func_802292D0
#undef cpuMuscleManAttackThink_G


extern void func_80229404(void *);
extern void battleCpuPickTechnique(void *, void *, s32);
extern s32 battleRand(s32);

void cpuMuscleManChooseAttack(u8 *arg0, u8 *arg1, u8 *arg2) {
    if (((*(u32 *) (arg2 + 0x30)) << 11) >> 30 != 0) {
        func_80229404(arg1);
        *(s16 *) (arg0 + 0x9A) = *(s16 *) (arg0 + 0x9A) | 8;
    } else if ((*(u32 *) (arg1 + 0x38)) >> 31 != 0) {
        arg1[0x2D8] = 2;
        *(s16 *) (arg0 + 0x9A) = 2;
        battleCpuPickTechnique(arg0, arg1, battleRand(2) & 0xFF);
    } else if (battleRand(2) == 0) {
        arg1[0x2D8] = 0;
        battleCpuPickTechnique(arg0, arg1, 1);
    } else {
        arg1[0x2D8] = 1;
        battleCpuPickTechnique(arg0, arg1, 0);
    }
    arg0[0xA1] = arg1[0x2D8];
    arg0[0xA2] = arg1[0x2D9];
}


struct cpuMuscleManAttackThinkInit_Struct {
    u8 pad0[0xC];
    s32 unkC;
};

extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
#define cpuMuscleManAttackThink cpuMuscleManAttackThink__decl47
extern u8 cpuMuscleManAttackThink[];

void cpuMuscleManAttackThinkInit(struct cpuMuscleManAttackThinkInit_Struct *arg0, void *arg1) {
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
    func_80229500(arg0, var_a1, var_a2);
    cpuMuscleManChooseAttack(arg0, var_a1, var_a2);
    gobjSetMidProc(arg0, cpuMuscleManAttackThink);
}
#undef cpuMuscleManAttackThink

#define D_801BBBF0 D_801BBBF0__cpuMuscleManAttackThink
#define D_8038D7DC D_8038D7DC__cpuMuscleManAttackThink
#define func_8022AB58 func_8022AB58__cpuMuscleManAttackThink
#define func_8022B3E0 func_8022B3E0__cpuMuscleManAttackThink
#define cpuMuscleManChooseAttack cpuMuscleManChooseAttack__cpuMuscleManAttackThink
extern u8 D_8038D7DC[];
void cpuMuscleManChooseAttack(u8 *arg0, u8 *arg1, u8 *arg2);


typedef struct {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0x1031 - 0xE0];
    u8 unk1031;
} cpuMuscleManAttackThink_G;

typedef struct {
    u8 pad0[0x30];
    union {
        u16 h;
        struct {
            u32 a : 3;
            u32 c : 4;
            u32 d : 4;
            u32 b : 2;
            u32 e : 19;
        } bf;
    } u30;
    u8 pad34[4];
    struct {
        u32 b31 : 1;
        u32 pad : 2;
        u32 b28 : 1;
        u32 rest : 28;
    } u38;
} cpuMuscleManAttackThink_P;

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
} cpuMuscleManAttackThink_A;

extern cpuMuscleManAttackThink_G D_801BBBF0;
extern s32 func_8022AB58();
extern u8 func_8022B3E0[];

void cpuMuscleManAttackThink(cpuMuscleManAttackThink_A *arg0, s32 arg1) {
    cpuMuscleManAttackThink_P *p;
    cpuMuscleManAttackThink_P *q;

    p = (cpuMuscleManAttackThink_P *)(D_801BBBF0.unkDC == arg0->unkC ? D_801BC03C : D_801BC3D8);
    q = (cpuMuscleManAttackThink_P *)(D_801BBBF0.unkDC == arg0->unkC ? D_801BC3D8 : D_801BC03C);
    if (arg0->unkA8 == 2) {
        cpuMuscleManChooseAttack((u8 *)arg0, (u8 *)p, (u8 *)q);
        arg0->unkA8 = 0;
        return;
    }
    if ((p->u30.h & 7) || (D_801BBBF0.unk1031 == 6)) {
        arg0->unkA8 = 1;
        return;
    }
    if (D_801BBBF0.unk1031 == 7) {
        arg0->unkB0 = D_8038D7DC;
        gobjSetMidProc((s32)arg0, func_8022B3E0);
        return;
    }
    if (func_8022AB58(arg0, p, &D_801BBBF0, q) != 0) {
        arg0->unk91 = 0;
        cpuMuscleManChooseAttack((u8 *)arg0, (u8 *)p, (u8 *)q);
        return;
    }
    if (q->u30.bf.b != 0 && q->u30.bf.c == 2) {
        cpuMuscleManChooseAttack((u8 *)arg0, (u8 *)p, (u8 *)q);
        return;
    }
    if (q->u30.bf.b == 0 && q->u30.bf.c != 2) {
        if (arg0->unk9A & 8) {
            arg0->unk9A ^= 8;
            cpuMuscleManChooseAttack((u8 *)arg0, (u8 *)p, (u8 *)q);
            return;
        }
    }
    if (p->u38.b31 && !p->u38.b28) {
        if (!(arg0->unk9A & 2)) {
            arg0->unk9A |= 2;
            cpuMuscleManChooseAttack((u8 *)arg0, (u8 *)p, (u8 *)q);
            return;
        }
    }
    if (p->u38.b31 && p->u38.b28 && !(arg0->unk9A & 4)) {
        cpuMuscleManChooseAttack((u8 *)arg0, (u8 *)p, (u8 *)q);
        return;
    }
    if (!p->u38.b31 && (arg0->unk9A & 6)) {
        arg0->unk9A = 0;
        arg0->unk92 = arg0->unk93;
        cpuMuscleManChooseAttack((u8 *)arg0, (u8 *)p, (u8 *)q);
    }
}
#undef D_801BBBF0
#undef D_8038D7DC
#undef func_8022AB58
#undef func_8022B3E0
#undef cpuMuscleManChooseAttack


struct func_8038D9F0_Arg0 {
    u8 pad[0xA5];
    u8 unkA5;
};

struct func_8038D9F0_Arg1 {
    u8 pad[6];
    s16 unk6;
};

void func_8022A834();

void func_8038D9F0(struct func_8038D9F0_Arg0 *arg0, struct func_8038D9F0_Arg1 *arg1) {
    if (arg1->unk6 >= 0x64) {
        arg0->unkA5 = 1;
        return;
    }
    func_8022A834();
}


/* Readonly diagnostics, formerly D_8038DA60.s. */
const u8 D_8038DA60[0x5C] =
    "\243\303\243\320\243\325(\245\340\245\255\245\340\245\255\303\313:\304\276\316\251\267\277)\244\316\260\334\306\260\244\313\244\317\244\244\244\352\244\336\244\271 by kohira\n\000\000"
    "\243\303\243\320\243\325(\245\340\245\255\245\340\245\255\303\313)\244\316\271\266\267\342\273\327\271\315\263\253\273\317\n\000\000";
