#include "common.h"
/* hh-data-storage begin (tools/hh/data_splits.json) */
extern s32 D_80000000;
extern void battleCpuClearPad();
extern void func_8022B394();
extern void func_8022B4A4();
extern void cpuBoneSkinManMoveInit();
extern void cpuBoneSkinManAttackThinkInit();
u32 D_8038DA20[0xC] = { 0, (u32)&D_80000000, (u32)battleCpuClearPad, (u32)cpuBoneSkinManMoveInit, (u32)func_8022B394, 0, (u32)&D_80000000, 0, (u32)cpuBoneSkinManAttackThinkInit, (u32)func_8022B4A4, 0, 0 };
/* hh-data-storage end */


extern void gobjSetMidProc(void *, s32);
extern void func_80229500();
extern void cpuBoneSkinManMove();

void cpuBoneSkinManMoveInit(s32 arg0, s32 arg1) {
    func_80229500();
    gobjSetMidProc(arg0, &cpuBoneSkinManMove);
}

#define D_801BBBF0 D_801BBBF0__cpuBoneSkinManMove
#define D_801BBC8C D_801BBC8C__cpuBoneSkinManMove
#define D_801BBCAC D_801BBCAC__cpuBoneSkinManMove
#define D_801BC03C D_801BC03C__cpuBoneSkinManMove
#define D_801BC3D8 D_801BC3D8__cpuBoneSkinManMove
#define func_8001EAD0 func_8001EAD0__cpuBoneSkinManMove
#define func_8001EB64 func_8001EB64__cpuBoneSkinManMove
#define func_8001EF38 func_8001EF38__cpuBoneSkinManMove
#define battleAngleToOpponent battleAngleToOpponent__cpuBoneSkinManMove
#define func_80228D90 func_80228D90__cpuBoneSkinManMove
#define func_80228FD0 func_80228FD0__cpuBoneSkinManMove
#define func_80229260 func_80229260__cpuBoneSkinManMove
#define func_802292D0 func_802292D0__cpuBoneSkinManMove
#define battleRand battleRand__cpuBoneSkinManMove
#define cpuBoneSkinManAttackThink_StructG cpuBoneSkinManAttackThink_StructG__cpuBoneSkinManMove
typedef struct cpuBoneSkinManAttackThink_StructG {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
} cpuBoneSkinManAttackThink_StructG;
extern cpuBoneSkinManAttackThink_StructG D_801BBBF0;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern s32 battleRand(s32);


typedef struct cpuBoneSkinManMove_StructC {
    u8 pad0[0xC];
    s32 unkC;
} cpuBoneSkinManMove_StructC;

typedef struct cpuBoneSkinManMove_StructA {
    u8 pad0[0xC];
    cpuBoneSkinManMove_StructC *unkC;
    u8 pad10[0x90 - 0x10];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 pad93[2];
    u8 unk95;
    s16 unk96;
    u8 pad98[0x9C - 0x98];
    u32 unk9C;
} cpuBoneSkinManMove_StructA;

typedef struct cpuBoneSkinManMove_StructB {
    u8 pad0[4];
    u16 unk4;
    s16 unk6;
    s16 unk8;
    u8 padA[0x30 - 0xA];
    union {
        u16 h;
        struct {
            u32 a : 3;
            u32 b : 4;
            u32 c : 2;
            u32 t : 2;
            u32 u : 2;
            u32 d : 3;
        } bf;
        struct {
            u8 pad[2];
            u8 b2;
        } by;
    } unk30;
    u32 pad34;
    struct {
        u32 f : 1;
        u32 p : 2;
        u32 g : 1;
    } unk38;
    u8 pad3C[0x2FC - 0x3C];
    u8 unk2FC;
    u8 pad2FD[0x312 - 0x2FD];
    s16 unk312;
    u8 pad314[0x328 - 0x314];
    u8 unk328;
    u8 unk329;
    s16 unk32A;
} cpuBoneSkinManMove_StructB;
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern s16 func_8001EF38(f32, f32);
extern s32 battleAngleToOpponent();
extern s32 func_80228D90();
extern void func_80228FD0();
extern s32 func_80229260();
extern void func_802292D0();
extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];

#define G D_801BBBF0
#define G232 (*(s16 *)((u8 *)&D_801BBBF0 + 0x232))
#define GB90 (*(f32 *)((u8 *)&D_801BBBF0 + 0xB90))

#undef D_801BBBF0
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef G
#undef G232
#undef GB90
#undef func_8001EAD0
#undef func_8001EB64
#undef func_8001EF38
#undef battleAngleToOpponent
#undef func_80228D90
#undef func_80228FD0
#undef func_80229260
#undef func_802292D0
#undef battleRand
#undef cpuBoneSkinManAttackThink_StructG
#define D_801BBBF0 D_801BBBF0__cpuBoneSkinManMove_839df435
#define D_801BBC8C D_801BBC8C__cpuBoneSkinManMove_839df435
#define D_801BBCAC D_801BBCAC__cpuBoneSkinManMove_839df435
#define D_801BC03C D_801BC03C__cpuBoneSkinManMove_839df435
#define D_801BC3D8 D_801BC3D8__cpuBoneSkinManMove_839df435
#define func_8001EAD0 func_8001EAD0__cpuBoneSkinManMove_839df435
#define func_8001EB64 func_8001EB64__cpuBoneSkinManMove_839df435
#define func_8001EF38 func_8001EF38__cpuBoneSkinManMove_839df435
#define battleAngleToOpponent battleAngleToOpponent__cpuBoneSkinManMove_839df435
#define func_80228D90 func_80228D90__cpuBoneSkinManMove_839df435
#define func_80228FD0 func_80228FD0__cpuBoneSkinManMove_839df435
#define func_80229260 func_80229260__cpuBoneSkinManMove_839df435
#define func_802292D0 func_802292D0__cpuBoneSkinManMove_839df435
#define battleRand battleRand__cpuBoneSkinManMove_839df435
#define cpuBoneSkinManMove_StructA cpuBoneSkinManMove_StructA__cpuBoneSkinManMove_839df435
#define cpuBoneSkinManMove_StructB cpuBoneSkinManMove_StructB__cpuBoneSkinManMove_839df435
#define cpuBoneSkinManMove_StructC cpuBoneSkinManMove_StructC__cpuBoneSkinManMove_839df435
#define cpuBoneSkinManAttackThink_StructG cpuBoneSkinManAttackThink_StructG__cpuBoneSkinManMove_839df435
typedef struct cpuBoneSkinManAttackThink_StructG {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
} cpuBoneSkinManAttackThink_StructG;
extern cpuBoneSkinManAttackThink_StructG D_801BBBF0;


extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern s32 battleRand(s32);

typedef struct cpuBoneSkinManMove_StructC {
    u8 pad0[0xC];
    s32 unkC;
} cpuBoneSkinManMove_StructC;

typedef struct cpuBoneSkinManMove_StructA {
    u8 pad0[0xC];
    cpuBoneSkinManMove_StructC *unkC;
    u8 pad10[0x90 - 0x10];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 pad93[2];
    u8 unk95;
    s16 unk96;
    u8 pad98[0x9C - 0x98];
    u32 unk9C;
} cpuBoneSkinManMove_StructA;

typedef struct cpuBoneSkinManMove_StructB {
    u8 pad0[4];
    u16 unk4;
    s16 unk6;
    s16 unk8;
    u8 padA[0x30 - 0xA];
    union {
        u16 h;
        struct {
            u32 a : 3;
            u32 b : 4;
            u32 c : 2;
            u32 t : 2;
            u32 u : 2;
            u32 d : 3;
        } bf;
        struct {
            u8 pad[2];
            u8 b2;
        } by;
    } unk30;
    u32 pad34;
    struct {
        u32 f : 1;
        u32 p : 2;
        u32 g : 1;
    } unk38;
    u8 pad3C[0x2FC - 0x3C];
    u8 unk2FC;
    u8 pad2FD[0x312 - 0x2FD];
    s16 unk312;
    u8 pad314[0x328 - 0x314];
    u8 unk328;
    u8 unk329;
    s16 unk32A;
} cpuBoneSkinManMove_StructB;
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern s16 func_8001EF38(f32, f32);
extern s32 battleAngleToOpponent();
extern s32 func_80228D90();
extern void func_80228FD0();
extern s32 func_80229260();
extern void func_802292D0(void *, void *);
extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];

#define G D_801BBBF0
#define G232 (*(s16 *)((u8 *)&D_801BBBF0 + 0x232))
#define GB90 (*(f32 *)((u8 *)&D_801BBBF0 + 0xB90))

#undef D_801BBBF0
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef G
#undef G232
#undef GB90
#undef func_8001EAD0
#undef func_8001EB64
#undef func_8001EF38
#undef battleAngleToOpponent
#undef func_80228D90
#undef func_80228FD0
#undef func_80229260
#undef func_802292D0
#undef battleRand
#undef cpuBoneSkinManMove_StructA
#undef cpuBoneSkinManMove_StructB
#undef cpuBoneSkinManMove_StructC
#undef cpuBoneSkinManAttackThink_StructG
#define D_801BBBF0 D_801BBBF0__cpuBoneSkinManMove_5e5228d9
#define D_801BBC8C D_801BBC8C__cpuBoneSkinManMove_5e5228d9
#define D_801BBCAC D_801BBCAC__cpuBoneSkinManMove_5e5228d9
#define D_801BC03C D_801BC03C__cpuBoneSkinManMove_5e5228d9
#define D_801BC3D8 D_801BC3D8__cpuBoneSkinManMove_5e5228d9
#define func_8001EAD0 func_8001EAD0__cpuBoneSkinManMove_5e5228d9
#define func_8001EB64 func_8001EB64__cpuBoneSkinManMove_5e5228d9
#define func_8001EF38 func_8001EF38__cpuBoneSkinManMove_5e5228d9
#define battleAngleToOpponent battleAngleToOpponent__cpuBoneSkinManMove_5e5228d9
#define func_80228D90 func_80228D90__cpuBoneSkinManMove_5e5228d9
#define func_80228FD0 func_80228FD0__cpuBoneSkinManMove_5e5228d9
#define func_80229260 func_80229260__cpuBoneSkinManMove_5e5228d9
#define func_802292D0 func_802292D0__cpuBoneSkinManMove_5e5228d9
#define battleRand battleRand__cpuBoneSkinManMove_5e5228d9
#define cpuBoneSkinManMove_StructA cpuBoneSkinManMove_StructA__cpuBoneSkinManMove_5e5228d9
#define cpuBoneSkinManMove_StructB cpuBoneSkinManMove_StructB__cpuBoneSkinManMove_5e5228d9
#define cpuBoneSkinManMove_StructC cpuBoneSkinManMove_StructC__cpuBoneSkinManMove_5e5228d9
#define cpuBoneSkinManAttackThink_StructG cpuBoneSkinManAttackThink_StructG__cpuBoneSkinManMove_5e5228d9
typedef struct cpuBoneSkinManAttackThink_StructG {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
} cpuBoneSkinManAttackThink_StructG;
extern cpuBoneSkinManAttackThink_StructG D_801BBBF0;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern s32 battleRand(s32);


typedef struct cpuBoneSkinManMove_StructC {
    u8 pad0[0xC];
    s32 unkC;
} cpuBoneSkinManMove_StructC;

typedef struct cpuBoneSkinManMove_StructA {
    u8 pad0[0xC];
    cpuBoneSkinManMove_StructC *unkC;
    u8 pad10[0x90 - 0x10];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 pad93[2];
    u8 unk95;
    s16 unk96;
    u8 pad98[0x9C - 0x98];
    u32 unk9C;
} cpuBoneSkinManMove_StructA;

typedef struct cpuBoneSkinManMove_StructB {
    u8 pad0[4];
    u16 unk4;
    s16 unk6;
    s16 unk8;
    u8 padA[0x30 - 0xA];
    union {
        u16 h;
        struct {
            u32 a : 3;
            u32 b : 4;
            u32 c : 2;
            u32 t : 2;
            u32 u : 2;
            u32 d : 3;
        } bf;
        struct {
            u8 pad[2];
            u8 b2;
        } by;
        struct {
            u8 pad[2];
            u8 hi : 6;
            u8 lo : 2;
        } bb;
    } unk30;
    u32 pad34;
    struct {
        u32 f : 1;
        u32 p : 2;
        u32 g : 1;
    } unk38;
    u8 pad3C[0x2FC - 0x3C];
    u8 unk2FC;
    u8 pad2FD[0x312 - 0x2FD];
    s16 unk312;
    u8 pad314[0x328 - 0x314];
    u8 unk328;
    u8 unk329;
    s16 unk32A;
} cpuBoneSkinManMove_StructB;
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern s16 func_8001EF38(f32, f32);
extern s32 battleAngleToOpponent();
extern s32 func_80228D90();
extern void func_80228FD0();
extern s32 func_80229260();
extern void func_802292D0(void *, void *);
extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];

#define G D_801BBBF0
#define G232 (*(s16 *)((u8 *)&D_801BBBF0 + 0x232))
#define GB90 (*(f32 *)((u8 *)&D_801BBBF0 + 0xB90))

void cpuBoneSkinManMove(cpuBoneSkinManMove_StructA *arg0, s32 arg1) {
    s16 t;
    s16 sp34;
    cpuBoneSkinManMove_StructB *sp30;
    cpuBoneSkinManMove_StructB *a1;
    cpuBoneSkinManMove_StructB *v1;
    f32 sp24;
    s32 bb;

    sp34 = (s16)(0x2800 - G232) & 0x1FFF;
    sp30 = (G.unkDC == arg0->unkC->unkC) ? (cpuBoneSkinManMove_StructB *)D_801BBC8C : (cpuBoneSkinManMove_StructB *)D_801BBCAC;
    a1 = (G.unkDC == arg0->unkC->unkC) ? (cpuBoneSkinManMove_StructB *)D_801BC03C : (cpuBoneSkinManMove_StructB *)D_801BC3D8;
    v1 = (G.unkDC == arg0->unkC->unkC) ? (cpuBoneSkinManMove_StructB *)D_801BC3D8 : (cpuBoneSkinManMove_StructB *)D_801BC03C;
    if (arg0->unk91 == 1 && G.unk1031 == 7) {
        arg0->unk91 = 2;
    }
    if (a1->unk30.bf.t != 0 && a1->unk30.bf.b != 1) {
        if (G.unk1031 >= 7 && G.unk1031 != 0xF) {
            arg0->unk92 = arg0->unk95 = 0;
        }
        if (G.unk1031 == 5 && !(a1->unk30.h & 7) && func_80229260(arg0, a1, sp30, 10) == 0) {
            if (GB90 < 15.0 || arg0->unk95 == 1) {
                if (arg0->unk95 == 0) {
                    arg0->unk95 = 1;
                    arg0->unk92 = 1;
                    return;
                }
                if (GB90 > 20.0) {
                    arg0->unk95 = arg0->unk92 = 0;
                    return;
                }
                if ((v1->unk30.bf.u != 0 && v1->unk312 >= 0xB) || v1->unk30.bf.b == 2) {
                    if (a1->unk6 >= 0x64) {
                        sp30->unk4 = 0x8000;
                    }
                } else {
                    if (arg0->unk91 == 2) {
                        arg0->unk92 = 4;
                    }
                    if (arg0->unk92 == 1) {
                        if (a1->unk38.f != 0) {
                            arg0->unk92 = 3;
                            arg0->unk90 = 0;
                            return;
                        }
                        if (a1->unk2FC % 4 == 1) {
                            sp30->unk4 = 0x10;
                            arg0->unk92 = 3;
                            return;
                        }
                        if (a1->unk2FC % 4 == 3) {
                            sp30->unk4 = 0x10;
                            arg0->unk90 = 0;
                            arg0->unk92 = 5;
                            return;
                        }
                        if (a1->unk6 >= 0x46) {
                            func_802292D0(sp30, a1);
                            arg0->unk91 = 1;
                            arg0->unk92 = 2;
                            return;
                        }
                        func_80228FD0(arg0, sp30, 4);
                        return;
                    }
                    if (arg0->unk92 == 2) {
                        if (a1->unk38.f != 0) {
                            arg0->unk92 = 3;
                            arg0->unk90 = 0;
                        }
                        if (a1->unk30.bb.lo == 2U) {
                            arg0->unk92 = 4;
                        }
                        if (a1->unk30.bb.lo == 0) {
                            arg0->unk92 = 1;
                        }
                    } else if (arg0->unk92 == 3) {
                        if (a1->unk38.f != 0) {
                            bb = arg0->unk90++ >= 0x1F;
                            if (bb) {
                                arg0->unk92 = 4;
                                arg0->unk90 = 0;
                            }
                        }
                        if (a1->unk38.f == 0) {
                            arg0->unk92 = 1;
                        }
                    } else {
                        if (arg0->unk92 == 4) {
                            if (a1->unk6 >= 0x64) {
                                if (func_80228D90(arg0, a1) != 0) {
                                    a1->unk30.by.b2 = a1->unk30.by.b2 & 0xFFFC;
                                    sp30->unk4 = 0x8000;
                                    arg0->unk91 = 0;
                                    return;
                                }
                            }
                            func_80228FD0(arg0, sp30, 4);
                            return;
                        }
                        if (arg0->unk92 == 5) {
                            arg0->unk90 = arg0->unk90 + 1;
                            a1->unk328 = 3;
                            a1->unk329 = 0;
                            sp24 = (f32)((f64)(func_8001EB64((s16)(battleAngleToOpponent(arg0) + 0x800)) * 80.0f) / 20.0);
                            a1->unk32A = (s16)(func_8001EF38(sp24, (f32)((f64)(func_8001EAD0((s16)(battleAngleToOpponent(arg0) + 0x800)) * 80.0f) / 20.0)) - sp34) & 0x1FFF;
                            if (a1->unk38.f != 0 && a1->unk38.g != 0) {
                                arg0->unk92 = 4;
                            }
                            if (a1->unk38.f == 0) {
                                arg0->unk92 = 1;
                            }
                        }
                    }
                }
            } else {
                if (arg0->unk91 == 1) {
                    arg0->unk91 = 2;
                }
                if ((a1->unk30.by.b2 & 3) == 2U) {
                    a1->unk30.by.b2 = a1->unk30.by.b2 & 0xFFFC;
                }
                if (a1->unk6 >= 0x64 && (arg0->unk9C & 0x3F) < 0xA) {
                    t = battleAngleToOpponent(arg0) + sp34;
                    sp30->unk6 = -func_8001EB64(t) * 80.0f;
                    sp30->unk8 = func_8001EAD0(t) * 80.0f;
                    return;
                }
                if (a1->unk6 >= 0x64 && (arg0->unk9C & 0x3F) == 0x20 && !(a1->unk30.by.b2 & 3)) {
                    func_802292D0(sp30, a1);
                    return;
                }
                if (a1->unk6 < 0x32) {
                    a1->unk328 = 3;
                    a1->unk329 = 0;
                    arg0->unk96 = (battleRand(2) << 12) + 0x800;
                    sp24 = -func_8001EB64(arg0->unk96) * 2;
                    a1->unk32A = func_8001EF38(sp24, func_8001EAD0(arg0->unk96) * 2);
                }
            }
        }
    }
}
#undef G
#undef G232
#undef GB90
#undef D_801BBBF0
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef func_8001EAD0
#undef func_8001EB64
#undef func_8001EF38
#undef battleAngleToOpponent
#undef func_80228D90
#undef func_80228FD0
#undef func_80229260
#undef func_802292D0
#undef battleRand
#undef cpuBoneSkinManMove_StructA
#undef cpuBoneSkinManMove_StructB
#undef cpuBoneSkinManMove_StructC
#undef cpuBoneSkinManAttackThink_StructG
#define D_801BBBF0 D_801BBBF0__cpuBoneSkinManMove_839df435
#define D_801BBC8C D_801BBC8C__cpuBoneSkinManMove_839df435
#define D_801BBCAC D_801BBCAC__cpuBoneSkinManMove_839df435
#define D_801BC03C D_801BC03C__cpuBoneSkinManMove_839df435
#define D_801BC3D8 D_801BC3D8__cpuBoneSkinManMove_839df435
#define G D_801BBBF0
#define G232 (*(s16 *)((u8 *)&D_801BBBF0 + 0x232))
#define GB90 (*(f32 *)((u8 *)&D_801BBBF0 + 0xB90))
#define func_8001EAD0 func_8001EAD0__cpuBoneSkinManMove_839df435
#define func_8001EB64 func_8001EB64__cpuBoneSkinManMove_839df435
#define func_8001EF38 func_8001EF38__cpuBoneSkinManMove_839df435
#define battleAngleToOpponent battleAngleToOpponent__cpuBoneSkinManMove_839df435
#define func_80228D90 func_80228D90__cpuBoneSkinManMove_839df435
#define func_80228FD0 func_80228FD0__cpuBoneSkinManMove_839df435
#define func_80229260 func_80229260__cpuBoneSkinManMove_839df435
#define func_802292D0 func_802292D0__cpuBoneSkinManMove_839df435
#define battleRand battleRand__cpuBoneSkinManMove_839df435
#define cpuBoneSkinManMove_StructA cpuBoneSkinManMove_StructA__cpuBoneSkinManMove_839df435
#define cpuBoneSkinManMove_StructB cpuBoneSkinManMove_StructB__cpuBoneSkinManMove_839df435
#define cpuBoneSkinManMove_StructC cpuBoneSkinManMove_StructC__cpuBoneSkinManMove_839df435
#define cpuBoneSkinManAttackThink_StructG cpuBoneSkinManAttackThink_StructG__cpuBoneSkinManMove_839df435
#undef G
#undef G232
#undef GB90
#undef D_801BBBF0
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef func_8001EAD0
#undef func_8001EB64
#undef func_8001EF38
#undef battleAngleToOpponent
#undef func_80228D90
#undef func_80228FD0
#undef func_80229260
#undef func_802292D0
#undef battleRand
#undef cpuBoneSkinManMove_StructA
#undef cpuBoneSkinManMove_StructB
#undef cpuBoneSkinManMove_StructC
#undef cpuBoneSkinManAttackThink_StructG
#define D_801BBBF0 D_801BBBF0__cpuBoneSkinManMove
#define D_801BBC8C D_801BBC8C__cpuBoneSkinManMove
#define D_801BBCAC D_801BBCAC__cpuBoneSkinManMove
#define D_801BC03C D_801BC03C__cpuBoneSkinManMove
#define D_801BC3D8 D_801BC3D8__cpuBoneSkinManMove
#define G D_801BBBF0
#define G232 (*(s16 *)((u8 *)&D_801BBBF0 + 0x232))
#define GB90 (*(f32 *)((u8 *)&D_801BBBF0 + 0xB90))
#define func_8001EAD0 func_8001EAD0__cpuBoneSkinManMove
#define func_8001EB64 func_8001EB64__cpuBoneSkinManMove
#define func_8001EF38 func_8001EF38__cpuBoneSkinManMove
#define battleAngleToOpponent battleAngleToOpponent__cpuBoneSkinManMove
#define func_80228D90 func_80228D90__cpuBoneSkinManMove
#define func_80228FD0 func_80228FD0__cpuBoneSkinManMove
#define func_80229260 func_80229260__cpuBoneSkinManMove
#define func_802292D0 func_802292D0__cpuBoneSkinManMove
#define battleRand battleRand__cpuBoneSkinManMove
#define cpuBoneSkinManAttackThink_StructG cpuBoneSkinManAttackThink_StructG__cpuBoneSkinManMove
#undef G
#undef G232
#undef GB90
#undef D_801BBBF0
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef func_8001EAD0
#undef func_8001EB64
#undef func_8001EF38
#undef battleAngleToOpponent
#undef func_80228D90
#undef func_80228FD0
#undef func_80229260
#undef func_802292D0
#undef battleRand
#undef cpuBoneSkinManAttackThink_StructG


extern void func_80229404(void *);
extern void battleCpuPickTechnique(void *, void *, s32);
extern s32 battleRand(s32);

void cpuBoneSkinManChooseAttack(void *arg0, void *arg1, void *arg2) {
    u8 *p0 = (u8 *) arg0;
    u8 *p1 = (u8 *) arg1;
    u8 *p2 = (u8 *) arg2;

    if (((*(u32 *) (p2 + 0x30) << 11) >> 30) != 0) {
        func_80229404(arg1);
        *(s16 *) (p0 + 0x9A) = (s16) (*(s16 *) (p0 + 0x9A) | 8);
    } else if ((*(u32 *) (p1 + 0x38) >> 31) != 0) {
        p1[0x2D8] = 2;
        *(s16 *) (p0 + 0x9A) = 2;
        battleCpuPickTechnique(arg0, arg1, 0);
    } else if (battleRand(2) != 0) {
        p1[0x2D8] = 0;
        battleCpuPickTechnique(arg0, arg1, 1);
    } else {
        p1[0x2D8] = 1;
        battleCpuPickTechnique(arg0, arg1, battleRand(2) & 0xFF);
    }
    p0[0xA1] = p1[0x2D8];
    p0[0xA2] = p1[0x2D9];
}


struct cpuBoneSkinManAttackThinkInit_Struct {
    u8 pad0[0xC];
    s32 unkC;
};

extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
#define cpuBoneSkinManAttackThink cpuBoneSkinManAttackThink__decl51
extern u8 cpuBoneSkinManAttackThink[];

void cpuBoneSkinManAttackThinkInit(struct cpuBoneSkinManAttackThinkInit_Struct *arg0, void *arg1) {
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
    cpuBoneSkinManChooseAttack(arg0, var_a1, var_a2);
    gobjSetMidProc(arg0, cpuBoneSkinManAttackThink);
}
#undef cpuBoneSkinManAttackThink

#define D_801BBBF0 D_801BBBF0__cpuBoneSkinManAttackThink
#define D_8038D7D4 D_8038D7D4__cpuBoneSkinManAttackThink
#define func_8022AB58 func_8022AB58__cpuBoneSkinManAttackThink
#define func_8022B3E0 func_8022B3E0__cpuBoneSkinManAttackThink
extern u8 D_8038D7D4[];

typedef struct cpuBoneSkinManAttackThink_StructG {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
} cpuBoneSkinManAttackThink_StructG;
typedef struct cpuBoneSkinManAttackThink_StructO {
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
} cpuBoneSkinManAttackThink_StructO;
typedef struct cpuBoneSkinManAttackThink_StructP {
    u8 pad0[0x30];
    union {
        u16 h;
        struct {
            u32 p0 : 3;
            u32 b : 4;
            u32 p1 : 4;
            u32 t : 2;
        } bf;
    } unk30;
    u32 pad34;
    struct {
        u32 f : 1;
        u32 p : 2;
        u32 g : 1;
    } unk38;
} cpuBoneSkinManAttackThink_StructP;

extern cpuBoneSkinManAttackThink_StructG D_801BBBF0;
extern s32 func_8022AB58();
extern void func_8022B3E0();

#define CALL() cpuBoneSkinManChooseAttack(arg0, a3, a2)

#undef CALL
#undef D_801BBBF0
#undef func_8022AB58
#undef func_8022B3E0
#define D_801BBBF0 D_801BBBF0__cpuBoneSkinManAttackThink_f918df01
#define func_8022AB58 func_8022AB58__cpuBoneSkinManAttackThink_f918df01
#define func_8022B3E0 func_8022B3E0__cpuBoneSkinManAttackThink_f918df01
#define cpuBoneSkinManChooseAttack cpuBoneSkinManChooseAttack__cpuBoneSkinManAttackThink_f918df01
#define cpuBoneSkinManAttackThink_StructG cpuBoneSkinManAttackThink_StructG__cpuBoneSkinManAttackThink_f918df01
#define cpuBoneSkinManAttackThink_StructO cpuBoneSkinManAttackThink_StructO__cpuBoneSkinManAttackThink_f918df01
#define cpuBoneSkinManAttackThink_StructP cpuBoneSkinManAttackThink_StructP__cpuBoneSkinManAttackThink_f918df01
typedef struct cpuBoneSkinManAttackThink_StructG {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
} cpuBoneSkinManAttackThink_StructG;
extern cpuBoneSkinManAttackThink_StructG D_801BBBF0;
void cpuBoneSkinManChooseAttack(void *arg0, void *arg1, void *arg2);


typedef struct cpuBoneSkinManAttackThink_StructO {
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
} cpuBoneSkinManAttackThink_StructO;
typedef struct cpuBoneSkinManAttackThink_StructP {
    u8 pad0[0x30];
    union {
        u16 h;
        struct {
            u32 p0 : 3;
            u32 b : 4;
            u32 p1 : 4;
            u32 t : 2;
        } bf;
    } unk30;
    u32 pad34;
    struct {
        u32 f : 1;
        u32 p : 2;
        u32 g : 1;
    } unk38;
} cpuBoneSkinManAttackThink_StructP;
extern s32 func_8022AB58();
extern void func_8022B3E0();

#define CALL() cpuBoneSkinManChooseAttack(arg0, a3, a2)

void cpuBoneSkinManAttackThink(cpuBoneSkinManAttackThink_StructO *arg0, s32 arg1) {
    cpuBoneSkinManAttackThink_StructP *a3;
    cpuBoneSkinManAttackThink_StructP *a2;

    a3 = (D_801BBBF0.unkDC == arg0->unkC) ? (cpuBoneSkinManAttackThink_StructP *)&D_801BC03C : (cpuBoneSkinManAttackThink_StructP *)&D_801BC3D8;
    a2 = (D_801BBBF0.unkDC == arg0->unkC) ? (cpuBoneSkinManAttackThink_StructP *)&D_801BC3D8 : (cpuBoneSkinManAttackThink_StructP *)&D_801BC03C;
    if (arg0->unkA8 == 2) {
        CALL();
        arg0->unkA8 = 0;
        return;
    }
    if ((a3->unk30.h & 7) || (D_801BBBF0.unk1031 == 6)) {
        arg0->unkA8 = 1;
        return;
    }
    if (D_801BBBF0.unk1031 == 7) {
        arg0->unkB0 = cpuBoneSkinManAttackThink;
        gobjSetMidProc((s32)arg0, func_8022B3E0);
        return;
    }
    if (func_8022AB58(arg0, a3, a2) != 0) {
        arg0->unk91 = 0;
        CALL();
        return;
    }
    if (a2->unk30.bf.t != 0 || a2->unk30.bf.b == 2) {
        CALL();
        return;
    }
    if (a2->unk30.bf.t == 0 && a2->unk30.bf.b != 2) {
        if (arg0->unk9A & 8) {
            arg0->unk9A = 0;
            CALL();
            return;
        }
    }
    if (a3->unk38.f != 0 && !(arg0->unk9A & 2)) {
        CALL();
        return;
    }
    if (a3->unk38.f != 0 && a3->unk38.g && !(arg0->unk9A & 4)) {
        CALL();
        return;
    }
    if (a3->unk38.f == 0 && (arg0->unk9A & 6)) {
        arg0->unk9A = 0;
        arg0->unk92 = arg0->unk93;
        CALL();
    }
}
#undef CALL
#undef D_801BBBF0
#undef func_8022AB58
#undef func_8022B3E0
#undef cpuBoneSkinManChooseAttack
#undef cpuBoneSkinManAttackThink_StructG
#undef cpuBoneSkinManAttackThink_StructO
#undef cpuBoneSkinManAttackThink_StructP
#define CALL() cpuBoneSkinManChooseAttack(arg0, a3, a2)
#define D_801BBBF0 D_801BBBF0__cpuBoneSkinManAttackThink
#define func_8022AB58 func_8022AB58__cpuBoneSkinManAttackThink
#define func_8022B3E0 func_8022B3E0__cpuBoneSkinManAttackThink
#undef CALL
#undef D_801BBBF0
#undef D_8038D7D4
#undef func_8022AB58
#undef func_8022B3E0


struct cpuBoneSkinManChooseDefense_Arg0 {
    u8 pad[0xA5];
    u8 unkA5;
};

struct cpuBoneSkinManChooseDefense_Arg1 {
    u8 pad[6];
    s16 unk6;
};

void func_8022A834();

void cpuBoneSkinManChooseDefense(struct cpuBoneSkinManChooseDefense_Arg0 *arg0, struct cpuBoneSkinManChooseDefense_Arg1 *arg1) {
    if (arg1->unk6 >= 0x64) {
        arg0->unkA5 = 1;
        return;
    }
    func_8022A834();
}


/* Readonly diagnostics, formerly D_8038DA50.s. */
const u8 D_8038DA50[0x54] =
    "\243\303\243\320\243\325(\271\374\310\251\303\313:\304\276\316\251\267\277)\244\316\260\334\306\260\244\313\244\317\244\244\244\352\244\336\244\271 by kohira\n\000\000"
    "\243\303\243\320\243\325(\271\374\310\251\303\313)\244\316\271\266\267\342\273\327\271\315\263\253\273\317\n\000\000";
