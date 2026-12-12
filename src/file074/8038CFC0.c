#include "common.h"
/* hh-data-storage begin (tools/hh/data_splits.json) */
extern s32 D_80000000;
extern void battleCpuClearPad();
extern void battleCpuMoveCountFrames();
extern void battleCpuThinkAft();
extern void cpuBellowsManMoveInit();
extern void cpuBellowsManAttackThinkInit();
u32 D_8038DBC0[0xC] = { 0, (u32)&D_80000000, (u32)battleCpuClearPad, (u32)cpuBellowsManMoveInit, (u32)battleCpuMoveCountFrames, 0, (u32)&D_80000000, 0, (u32)cpuBellowsManAttackThinkInit, (u32)battleCpuThinkAft, 0, 0 };
/* hh-data-storage end */

#define gGameWork gGameWork__cpuBellowsManMoveInit
#define D_80229500 D_80229500__cpuBellowsManMoveInit
#define gobjSetMidProc gobjSetMidProc__cpuBellowsManMoveInit
#define battleRand battleRand__cpuBellowsManMoveInit
#define cpuBellowsManMove cpuBellowsManMove__cpuBellowsManMoveInit
extern void gobjSetMidProc(void *, void *);
extern s32 battleRand(s32);

struct cpuBellowsManMoveInit_S2 {
    u8 pad[0x5C];
    u8 *unk5C;
};
struct cpuBellowsManMoveInit_G {
    u8 pad[0xDC];
    struct cpuBellowsManMoveInit_S2 *unkDC;
    u8 padE0[0xC];
    struct cpuBellowsManMoveInit_S2 *unkEC;
};
struct cpuBellowsManMoveInit_Struct {
    u8 pad0[0xC];
    struct cpuBellowsManMoveInit_Struct *unkC;
    u8 pad10[0x86];
    s16 unk96;
};
extern struct cpuBellowsManMoveInit_G gGameWork;
extern u8 cpuBellowsManMove[];
extern void D_80229500(u8 *);

#undef gGameWork
#undef D_80229500
#undef gobjSetMidProc
#undef battleRand
#undef cpuBellowsManMove
#define B_801BBBF0 B_801BBBF0__cpuBellowsManMoveInit_94e6ee7d
#define gGameWork gGameWork__cpuBellowsManMoveInit_94e6ee7d
#define D_80229500 D_80229500__cpuBellowsManMoveInit_94e6ee7d
#define gobjSetMidProc gobjSetMidProc__cpuBellowsManMoveInit_94e6ee7d
#define battleRand battleRand__cpuBellowsManMoveInit_94e6ee7d
#define cpuBellowsManMoveInit_Struct cpuBellowsManMoveInit_Struct__cpuBellowsManMoveInit_94e6ee7d
#define cpuBellowsManMove cpuBellowsManMove__cpuBellowsManMoveInit_94e6ee7d
#define cpuBellowsManMove_StructG cpuBellowsManMove_StructG__cpuBellowsManMoveInit_94e6ee7d
#define cpuBellowsManMove_StructO cpuBellowsManMove_StructO__cpuBellowsManMoveInit_94e6ee7d
#define cpuBellowsManMove_StructQ cpuBellowsManMove_StructQ__cpuBellowsManMoveInit_94e6ee7d
#define cpuBellowsManMove_StructX cpuBellowsManMove_StructX__cpuBellowsManMoveInit_94e6ee7d
#define cpuBellowsManMove_StructY cpuBellowsManMove_StructY__cpuBellowsManMoveInit_94e6ee7d
extern u8 gGameWork[];
#define gGameWork B_801BBBF0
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
extern struct cpuBellowsManMove_StructG B_801BBBF0;
#define gGameWork B_801BBBF0
extern void gobjSetMidProc(void *, void *);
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
void cpuBellowsManMove(struct cpuBellowsManMove_StructX *arg0, s32 arg1);


struct cpuBellowsManMoveInit_Struct {
    u8 pad0[0xC];
    struct cpuBellowsManMove_StructQ *unkC;
    u8 pad10[0x86];
    s16 unk96;
};
extern s32 D_80229500(void *, void *);

void cpuBellowsManMoveInit(struct cpuBellowsManMoveInit_Struct *arg0, s32 arg1) {
    struct cpuBellowsManMove_StructO *t;
    u8 *v1;

    t = gGameWork.unkDC;
    v1 = (u8 *)arg0->unkC->unkC;
    if ((u8 *)t == v1) {
        v1 = (u8 *)t->unk5C;
    } else {
        v1 = (u8 *)gGameWork.unkEC->unk5C;
    }
    D_80229500(arg0, &gGameWork);
    v1[0x9C] = 1;
    arg0->unk96 = battleRand(8) << 10;
    gobjSetMidProc(arg0, cpuBellowsManMove);
}
#undef B_801BBBF0
#undef gGameWork
#undef D_80229500
#undef gobjSetMidProc
#undef battleRand
#undef cpuBellowsManMoveInit_Struct
#undef cpuBellowsManMove
#undef cpuBellowsManMove_StructG
#undef cpuBellowsManMove_StructO
#undef cpuBellowsManMove_StructQ
#undef cpuBellowsManMove_StructX
#undef cpuBellowsManMove_StructY
#define gGameWork gGameWork__cpuBellowsManMoveInit
#define D_80229500 D_80229500__cpuBellowsManMoveInit
#define gobjSetMidProc gobjSetMidProc__cpuBellowsManMoveInit
#define battleRand battleRand__cpuBellowsManMoveInit
#define cpuBellowsManMove cpuBellowsManMove__cpuBellowsManMoveInit
#undef gGameWork
#undef D_80229500
#undef gobjSetMidProc
#undef battleRand
#undef cpuBellowsManMove

#define B_801BBBF0 B_801BBBF0__cpuBellowsManMove
#define gGameWork gGameWork__cpuBellowsManMove
#define D_801BBC8C D_801BBC8C__cpuBellowsManMove
#define D_801BBCAC D_801BBCAC__cpuBellowsManMove
#define D_801BC03C D_801BC03C__cpuBellowsManMove
#define D_801BC3D8 D_801BC3D8__cpuBellowsManMove
#define mathSinTbl13 mathSinTbl13__cpuBellowsManMove
#define mathCosTbl13 mathCosTbl13__cpuBellowsManMove
#define colLineTest colLineTest__cpuBellowsManMove
#define battleAngleToOpponent battleAngleToOpponent__cpuBellowsManMove
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuBellowsManMove
#define battleCpuStickSideways battleCpuStickSideways__cpuBellowsManMove
#define battleCpuMashRWhenGrabbed battleCpuMashRWhenGrabbed__cpuBellowsManMove
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuBellowsManMove
#define battleRand battleRand__cpuBellowsManMove
#define cpuBellowsManMoveInit_G cpuBellowsManMoveInit_G__cpuBellowsManMove
#define cpuBellowsManMoveInit_S2 cpuBellowsManMoveInit_S2__cpuBellowsManMove
struct cpuBellowsManMoveInit_S2 {
    u8 pad[0x5C];
    u8 *unk5C;
};
struct cpuBellowsManMoveInit_G {
    u8 pad[0xDC];
    struct cpuBellowsManMoveInit_S2 *unkDC;
    u8 padE0[0xC];
    struct cpuBellowsManMoveInit_S2 *unkEC;
};
extern struct cpuBellowsManMoveInit_G gGameWork;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern s32 battleRand(s32);


struct cpuBellowsManMove_StructY {
    u8 pad0[0x9C];
    u8 unk9C;
};

struct cpuBellowsManMove_StructO {
    u8 pad0[0x5C];
    struct cpuBellowsManMove_StructY *unk5C;
};

struct cpuBellowsManMove_StructQ {
    u8 pad0[0xC];
    struct cpuBellowsManMove_StructO *unkC;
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

struct cpuBellowsManMove_StructR {
    u8 pad0[4];
    s16 unk4;
    s16 unk6;
    s16 unk8;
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

extern struct cpuBellowsManMove_StructG B_801BBBF0;
#define gGameWork B_801BBBF0
extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 colLineTest(f32, f32, f32, f32, f32, f32);
extern s32 battleAngleToOpponent(void *);
extern s32 battleCpuFacingOpponent(void *);
extern void battleCpuStickSideways(void *, void *, s32);
extern s32 battleCpuMashRWhenGrabbed(void *, void *, void *, s32);
extern void battleCpuPadHoldTechButtons(void *, void *);

#undef B_801BBBF0
#undef gGameWork
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef mathSinTbl13
#undef mathCosTbl13
#undef colLineTest
#undef battleAngleToOpponent
#undef battleCpuFacingOpponent
#undef battleCpuStickSideways
#undef battleCpuMashRWhenGrabbed
#undef battleCpuPadHoldTechButtons
#undef battleRand
#define B_801BBBF0 B_801BBBF0__cpuBellowsManMove_c03f4e28
#define gGameWork gGameWork__cpuBellowsManMove_c03f4e28
#define D_801BBC8C D_801BBC8C__cpuBellowsManMove_c03f4e28
#define D_801BBCAC D_801BBCAC__cpuBellowsManMove_c03f4e28
#define D_801BC03C D_801BC03C__cpuBellowsManMove_c03f4e28
#define D_801BC3D8 D_801BC3D8__cpuBellowsManMove_c03f4e28
#define mathSinTbl13 mathSinTbl13__cpuBellowsManMove_c03f4e28
#define mathCosTbl13 mathCosTbl13__cpuBellowsManMove_c03f4e28
#define colLineTest colLineTest__cpuBellowsManMove_c03f4e28
#define battleAngleToOpponent battleAngleToOpponent__cpuBellowsManMove_c03f4e28
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuBellowsManMove_c03f4e28
#define battleCpuStickSideways battleCpuStickSideways__cpuBellowsManMove_c03f4e28
#define battleCpuMashRWhenGrabbed battleCpuMashRWhenGrabbed__cpuBellowsManMove_c03f4e28
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuBellowsManMove_c03f4e28
#define battleRand battleRand__cpuBellowsManMove_c03f4e28
#define cpuBellowsManMove_StructA cpuBellowsManMove_StructA__cpuBellowsManMove_c03f4e28
#define cpuBellowsManMove_StructG cpuBellowsManMove_StructG__cpuBellowsManMove_c03f4e28
#define cpuBellowsManMove_StructO cpuBellowsManMove_StructO__cpuBellowsManMove_c03f4e28
#define cpuBellowsManMove_StructQ cpuBellowsManMove_StructQ__cpuBellowsManMove_c03f4e28
#define cpuBellowsManMove_StructS cpuBellowsManMove_StructS__cpuBellowsManMove_c03f4e28
#define cpuBellowsManMove_StructV cpuBellowsManMove_StructV__cpuBellowsManMove_c03f4e28
#define cpuBellowsManMove_StructX cpuBellowsManMove_StructX__cpuBellowsManMove_c03f4e28
#define cpuBellowsManMove_StructY cpuBellowsManMove_StructY__cpuBellowsManMove_c03f4e28
extern u8 gGameWork[];
#define gGameWork B_801BBBF0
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
extern struct cpuBellowsManMove_StructG B_801BBBF0;
#define gGameWork B_801BBBF0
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
#undef B_801BBBF0
#undef gGameWork
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef mathSinTbl13
#undef mathCosTbl13
#undef colLineTest
#undef battleAngleToOpponent
#undef battleCpuFacingOpponent
#undef battleCpuStickSideways
#undef battleCpuMashRWhenGrabbed
#undef battleCpuPadHoldTechButtons
#undef battleRand
#undef cpuBellowsManMove_StructA
#undef cpuBellowsManMove_StructG
#undef cpuBellowsManMove_StructO
#undef cpuBellowsManMove_StructQ
#undef cpuBellowsManMove_StructS
#undef cpuBellowsManMove_StructV
#undef cpuBellowsManMove_StructX
#undef cpuBellowsManMove_StructY
#define B_801BBBF0 B_801BBBF0__cpuBellowsManMove
#define D_801BBC8C D_801BBC8C__cpuBellowsManMove
#define D_801BBCAC D_801BBCAC__cpuBellowsManMove
#define D_801BC03C D_801BC03C__cpuBellowsManMove
#define D_801BC3D8 D_801BC3D8__cpuBellowsManMove
#define mathSinTbl13 mathSinTbl13__cpuBellowsManMove
#define mathCosTbl13 mathCosTbl13__cpuBellowsManMove
#define colLineTest colLineTest__cpuBellowsManMove
#define battleAngleToOpponent battleAngleToOpponent__cpuBellowsManMove
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuBellowsManMove
#define battleCpuStickSideways battleCpuStickSideways__cpuBellowsManMove
#define battleCpuMashRWhenGrabbed battleCpuMashRWhenGrabbed__cpuBellowsManMove
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuBellowsManMove
#define battleRand battleRand__cpuBellowsManMove
#undef B_801BBBF0
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef mathSinTbl13
#undef mathCosTbl13
#undef colLineTest
#undef battleAngleToOpponent
#undef battleCpuFacingOpponent
#undef battleCpuStickSideways
#undef battleCpuMashRWhenGrabbed
#undef battleCpuPadHoldTechButtons
#undef battleRand
#undef cpuBellowsManMoveInit_G
#undef cpuBellowsManMoveInit_S2


extern void battleCpuPickTechByFacing(void *);
extern void battleCpuPickTechnique(void *, void *, s32);
extern s32 battleRand(s32);

void cpuBellowsManChooseAttack(u8 *arg0, u8 *arg1, u8 *arg2) {
    if (((*(u32 *)(arg2 + 0x30) << 11) >> 30) != 0) {
        battleCpuPickTechByFacing(arg1);
        *(s16 *)(arg0 + 0x9A) = 8;
    } else if ((*(u32 *)(arg1 + 0x38) >> 31) != 0) {
        arg1[0x2D8] = 2;
        battleCpuPickTechnique(arg0, arg1, battleRand(2) & 0xFF);
    } else if (battleRand(3) == 0) {
        arg1[0x2D8] = 0;
        battleCpuPickTechnique(arg0, arg1, 1);
        arg0[0x92] = 0;
    } else {
        arg1[0x2D8] = 1;
        battleCpuPickTechnique(arg0, arg1, 1);
        arg0[0x92] = 1;
    }
    arg0[0xA1] = arg1[0x2D8];
    arg0[0xA2] = arg1[0x2D9];
}


struct cpuBellowsManAttackThinkInit_Struct {
    u8 pad0[0xC];
    s32 unkC;
};

extern void gobjSetMidProc(void *, void *);
extern void battleCpuMoveReset();
extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
#define cpuBellowsManAttackThink cpuBellowsManAttackThink__decl90
extern u8 cpuBellowsManAttackThink[];

void cpuBellowsManAttackThinkInit(struct cpuBellowsManAttackThinkInit_Struct *arg0, void *arg1) {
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
    battleCpuMoveReset(arg0, var_a1, var_a2);
    cpuBellowsManChooseAttack(arg0, var_a1, var_a2);
    gobjSetMidProc(arg0, cpuBellowsManAttackThink);
}
#undef cpuBellowsManAttackThink

#define gGameWork gGameWork__cpuBellowsManAttackThink
#define D_8038D9D0 D_8038D9D0__cpuBellowsManAttackThink
#define battleCpuLimbBreakChanged battleCpuLimbBreakChanged__cpuBellowsManAttackThink
#define battleCpuThinkCommitAtMain battleCpuThinkCommitAtMain__cpuBellowsManAttackThink
#define cpuBellowsManChooseAttack cpuBellowsManChooseAttack__cpuBellowsManAttackThink
extern u8 D_8038D9D0[];
void cpuBellowsManChooseAttack(u8 *arg0, u8 *arg1, u8 *arg2);


typedef struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x91 - 0x10];
    u8 unk91;
    u8 pad92[0x9A - 0x92];
    s16 unk9A;
    u8 pad9C[0xA8 - 0x9C];
    u8 unkA8;
    u8 padA9[0xB0 - 0xA9];
    void *unkB0;
} cpuBellowsManAttackThink_StructA;

typedef struct {
    u8 pad0[0x30];
    union {
        u16 h;
        struct {
            u32 pad0 : 3;
            u32 c : 4;
            u32 pad7 : 4;
            u32 b : 2;
            u32 rest : 19;
        } bf;
    } u30;
    u8 pad34[4];
    struct {
        u32 b31 : 1;
        u32 rest : 31;
    } u38;
} cpuBellowsManAttackThink_StructP;

typedef struct {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0x1031 - 0xE0];
    u8 unk1031;
} cpuBellowsManAttackThink_StructG;
extern cpuBellowsManAttackThink_StructG gGameWork;
extern s32 battleCpuLimbBreakChanged(void *, void *);
extern u8 battleCpuThinkCommitAtMain[];

#undef gGameWork
#undef D_8038D9D0
#undef battleCpuLimbBreakChanged
#undef battleCpuThinkCommitAtMain
#undef cpuBellowsManChooseAttack
#define gGameWork gGameWork__cpuBellowsManAttackThink_d6a4b013
#define D_8038D9D0 D_8038D9D0__cpuBellowsManAttackThink_d6a4b013
#define battleCpuLimbBreakChanged battleCpuLimbBreakChanged__cpuBellowsManAttackThink_d6a4b013
#define battleCpuThinkCommitAtMain battleCpuThinkCommitAtMain__cpuBellowsManAttackThink_d6a4b013
#define cpuBellowsManChooseAttack cpuBellowsManChooseAttack__cpuBellowsManAttackThink_d6a4b013
#define cpuBellowsManAttackThink_StructA cpuBellowsManAttackThink_StructA__cpuBellowsManAttackThink_d6a4b013
#define cpuBellowsManAttackThink_StructG cpuBellowsManAttackThink_StructG__cpuBellowsManAttackThink_d6a4b013
#define cpuBellowsManAttackThink_StructP cpuBellowsManAttackThink_StructP__cpuBellowsManAttackThink_d6a4b013
extern u8 D_8038D9D0[];
void cpuBellowsManChooseAttack(u8 *arg0, u8 *arg1, u8 *arg2);


typedef struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x91 - 0x10];
    u8 unk91;
    u8 pad92[0x9A - 0x92];
    s16 unk9A;
    u8 pad9C[0xA8 - 0x9C];
    u8 unkA8;
    u8 padA9[0xB0 - 0xA9];
    void *unkB0;
} cpuBellowsManAttackThink_StructA;

typedef struct {
    u8 pad0[0x30];
    union {
        u16 h;
        struct {
            u32 pad0 : 3;
            u32 c : 4;
            u32 pad7 : 4;
            u32 b : 2;
            u32 rest : 19;
        } bf;
    } u30;
    u8 pad34[4];
    struct {
        u32 b31 : 1;
        u32 rest : 31;
    } u38;
} cpuBellowsManAttackThink_StructP;

typedef struct {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0x1031 - 0xE0];
    u8 unk1031;
} cpuBellowsManAttackThink_StructG;
extern cpuBellowsManAttackThink_StructG gGameWork;
extern s32 battleCpuLimbBreakChanged(void *, void *);
extern u8 battleCpuThinkCommitAtMain[];

#undef gGameWork
#undef D_8038D9D0
#undef battleCpuLimbBreakChanged
#undef battleCpuThinkCommitAtMain
#undef cpuBellowsManChooseAttack
#undef cpuBellowsManAttackThink_StructA
#undef cpuBellowsManAttackThink_StructP
#define B_801BBBF0 B_801BBBF0__cpuBellowsManAttackThink_76b98e8f
#define gGameWork gGameWork__cpuBellowsManAttackThink_76b98e8f
#define D_8038D9D0 D_8038D9D0__cpuBellowsManAttackThink_76b98e8f
#define battleCpuLimbBreakChanged battleCpuLimbBreakChanged__cpuBellowsManAttackThink_76b98e8f
#define battleCpuThinkCommitAtMain battleCpuThinkCommitAtMain__cpuBellowsManAttackThink_76b98e8f
#define cpuBellowsManMove_StructG cpuBellowsManMove_StructG__cpuBellowsManAttackThink_76b98e8f
#define cpuBellowsManMove_StructO cpuBellowsManMove_StructO__cpuBellowsManAttackThink_76b98e8f
#define cpuBellowsManMove_StructY cpuBellowsManMove_StructY__cpuBellowsManAttackThink_76b98e8f
#define cpuBellowsManChooseAttack cpuBellowsManChooseAttack__cpuBellowsManAttackThink_76b98e8f
#define cpuBellowsManAttackThink_StructA cpuBellowsManAttackThink_StructA__cpuBellowsManAttackThink_76b98e8f
#define cpuBellowsManAttackThink_StructP cpuBellowsManAttackThink_StructP__cpuBellowsManAttackThink_76b98e8f
extern u8 gGameWork[];
#define gGameWork B_801BBBF0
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
extern struct cpuBellowsManMove_StructG B_801BBBF0;
#define gGameWork B_801BBBF0
void cpuBellowsManChooseAttack(u8 *arg0, u8 *arg1, u8 *arg2);


extern u8 D_8038D9D0[];
extern s32 battleCpuLimbBreakChanged();
extern u8 battleCpuThinkCommitAtMain[];

typedef struct {
    u8 pad0[0xC];
    struct cpuBellowsManMove_StructO *unkC;
    u8 pad10[0x91 - 0x10];
    u8 unk91;
    u8 pad92[0x9A - 0x92];
    s16 unk9A;
    u8 pad9C[0xA8 - 0x9C];
    u8 unkA8;
    u8 padA9[0xB0 - 0xA9];
    void *unkB0;
} cpuBellowsManAttackThink_StructA;

typedef struct {
    u8 pad0[0x30];
    union {
        u16 h;
        struct {
            u32 pad0 : 3;
            u32 c : 4;
            u32 pad7 : 4;
            u32 b : 2;
            u32 rest : 19;
        } bf;
    } u30;
    u8 pad34[4];
    struct {
        u32 b31 : 1;
        u32 rest : 31;
    } u38;
} cpuBellowsManAttackThink_StructP;

void cpuBellowsManAttackThink(cpuBellowsManAttackThink_StructA *arg0, s32 arg1) {
    cpuBellowsManAttackThink_StructP *a3;
    cpuBellowsManAttackThink_StructP *a2;
    struct cpuBellowsManMove_StructO *current;
    u32 status;

    a3 = (cpuBellowsManAttackThink_StructP *)((current = gGameWork.unkDC) == arg0->unkC ? D_801BC03C : D_801BC3D8);
    a2 = (cpuBellowsManAttackThink_StructP *)(current == arg0->unkC ? D_801BC3D8 : D_801BC03C);
    if (arg0->unkA8 == 2) {
        cpuBellowsManChooseAttack((u8 *)arg0, (u8 *)a3, (u8 *)a2);
        arg0->unkA8 = 0;
        return;
    }
    if ((a3->u30.h & 7) || (status = gGameWork.unk1031) == 6) {
        arg0->unkA8 = 1;
        return;
    }
    if (status == 7) {
        arg0->unkB0 = D_8038D9D0;
        gobjSetMidProc(arg0, battleCpuThinkCommitAtMain);
        return;
    }
    if (battleCpuLimbBreakChanged(arg0, a3, a2) != 0) {
        arg0->unk91 = 0;
        cpuBellowsManChooseAttack((u8 *)arg0, (u8 *)a3, (u8 *)a2);
        return;
    }
    if (a2->u30.bf.b != 0 || a2->u30.bf.c == 2) {
        cpuBellowsManChooseAttack((u8 *)arg0, (u8 *)a3, (u8 *)a2);
    } else if (a2->u30.bf.b == 0 && a2->u30.bf.c != 2 && (arg0->unk9A & 8)) {
        arg0->unk9A ^= 8;
        cpuBellowsManChooseAttack((u8 *)arg0, (u8 *)a3, (u8 *)a2);
    } else if (a3->u38.b31 && !(arg0->unk9A & 2)) {
        arg0->unk9A |= 2;
        cpuBellowsManChooseAttack((u8 *)arg0, (u8 *)a3, (u8 *)a2);
    } else if (!a3->u38.b31 && (arg0->unk9A & 2)) {
        arg0->unk9A ^= 2;
        cpuBellowsManChooseAttack((u8 *)arg0, (u8 *)a3, (u8 *)a2);
    }
}
#undef B_801BBBF0
#undef gGameWork
#undef D_8038D9D0
#undef battleCpuLimbBreakChanged
#undef battleCpuThinkCommitAtMain
#undef cpuBellowsManMove_StructG
#undef cpuBellowsManMove_StructO
#undef cpuBellowsManMove_StructY
#undef cpuBellowsManChooseAttack
#undef cpuBellowsManAttackThink_StructA
#undef cpuBellowsManAttackThink_StructP
#define gGameWork gGameWork__cpuBellowsManAttackThink_d6a4b013
#define D_8038D9D0 D_8038D9D0__cpuBellowsManAttackThink_d6a4b013
#define battleCpuLimbBreakChanged battleCpuLimbBreakChanged__cpuBellowsManAttackThink_d6a4b013
#define battleCpuThinkCommitAtMain battleCpuThinkCommitAtMain__cpuBellowsManAttackThink_d6a4b013
#define cpuBellowsManChooseAttack cpuBellowsManChooseAttack__cpuBellowsManAttackThink_d6a4b013
#define cpuBellowsManAttackThink_StructA cpuBellowsManAttackThink_StructA__cpuBellowsManAttackThink_d6a4b013
#define cpuBellowsManAttackThink_StructP cpuBellowsManAttackThink_StructP__cpuBellowsManAttackThink_d6a4b013
#undef gGameWork
#undef D_8038D9D0
#undef battleCpuLimbBreakChanged
#undef battleCpuThinkCommitAtMain
#undef cpuBellowsManChooseAttack
#undef cpuBellowsManAttackThink_StructA
#undef cpuBellowsManAttackThink_StructG
#undef cpuBellowsManAttackThink_StructP
#define gGameWork gGameWork__cpuBellowsManAttackThink
#define D_8038D9D0 D_8038D9D0__cpuBellowsManAttackThink
#define battleCpuLimbBreakChanged battleCpuLimbBreakChanged__cpuBellowsManAttackThink
#define battleCpuThinkCommitAtMain battleCpuThinkCommitAtMain__cpuBellowsManAttackThink
#define cpuBellowsManChooseAttack cpuBellowsManChooseAttack__cpuBellowsManAttackThink
#undef gGameWork
#undef D_8038D9D0
#undef battleCpuLimbBreakChanged
#undef battleCpuThinkCommitAtMain
#undef cpuBellowsManChooseAttack

extern void battleCpuPickEvadeDir(void *, void *);

void cpuBellowsManChooseDefense(s32 arg0, struct battleCpuPickEvadeDir_Struct *arg1) {
    battleCpuPickEvadeDir(arg0, arg1);
}


/* Readonly diagnostics, formerly D_8038DBF0.s. */
const u8 D_8038DBF0[0x58] =
    "\243\303\243\320\243\325(\274\330\312\242\303\313:\244\246\244\355\244\246\244\355)\244\316\260\334\306\260\244\313\244\317\244\244\244\352\244\336\244\271 by kohira\n\000\000\000\000"
    "\243\303\243\320\243\325(\274\330\312\242\303\313)\244\316\271\266\267\342\273\327\271\315\263\253\273\317\n\000\000";
