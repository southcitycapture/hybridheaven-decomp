#include "common.h"
/* hh-data-storage begin (tools/hh/data_splits.json) */
extern s32 D_80000000;
extern void battleCpuClearPad();
extern void battleCpuMoveCountFrames();
extern void battleCpuThinkAft();
extern void cpuMookManMoveInit();
extern void cpuMookManAttackThinkInit();
u32 D_8038D9F0[0xC] = { 0, (u32)&D_80000000, (u32)battleCpuClearPad, (u32)cpuMookManMoveInit, (u32)battleCpuMoveCountFrames, 0, (u32)&D_80000000, 0, (u32)cpuMookManAttackThinkInit, (u32)battleCpuThinkAft, 0, 0 };
/* hh-data-storage end */


extern void gobjSetMidProc(void *, s32);
extern void battleCpuMoveReset();
extern void cpuMookManMove();

void cpuMookManMoveInit(s32 arg0, s32 arg1) {
    battleCpuMoveReset();
    gobjSetMidProc(arg0, &cpuMookManMove);
}

#define gGameWork gGameWork__cpuMookManMove
#define D_801BBC8C D_801BBC8C__cpuMookManMove
#define D_801BBCAC D_801BBCAC__cpuMookManMove
#define D_801BC03C D_801BC03C__cpuMookManMove
#define D_801BC3D8 D_801BC3D8__cpuMookManMove
#define mathSinTbl13 mathSinTbl13__cpuMookManMove
#define mathCosTbl13 mathCosTbl13__cpuMookManMove
#define mathAtan2Tbl13 mathAtan2Tbl13__cpuMookManMove
#define battleAngleToOpponent battleAngleToOpponent__cpuMookManMove
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuMookManMove
#define battleCpuStickSideways battleCpuStickSideways__cpuMookManMove
#define battleCpuMashRWhenGrabbed battleCpuMashRWhenGrabbed__cpuMookManMove
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuMookManMove
#define cpuMookManAttackThinkInit_Struct cpuMookManAttackThinkInit_Struct__cpuMookManMove
#define cpuMookManAttackThink_StructG cpuMookManAttackThink_StructG__cpuMookManMove
typedef struct cpuMookManAttackThink_StructG {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
} cpuMookManAttackThink_StructG;
extern cpuMookManAttackThink_StructG gGameWork;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
struct cpuMookManAttackThinkInit_Struct {
    u8 pad0[0xC];
    s32 unkC;
};


typedef struct cpuMookManMove_StructG {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0x232 - 0xE0];
    s16 unk232;
    u8 pad234[0xB90 - 0x234];
    f32 unkB90;
    u8 padB94[0x1031 - 0xB94];
    u8 unk1031;
} cpuMookManMove_StructG;

typedef struct cpuMookManMove_StructS {
    u8 pad0[2];
    s16 unk2;
    u16 unk4;
    s16 unk6;
    s16 unk8;
} cpuMookManMove_StructS;

typedef struct cpuMookManMove_StructA {
    u8 pad0[4];
    s16 unk4;
    s16 unk6;
    u8 pad8[0x28];
    u32 b31 : 3;
    u32 b28 : 4;
    u32 b24 : 2;
    u32 b22 : 2;
    u32 b20 : 2;
    u32 b18 : 3;
    u32 b15 : 6;
    u32 b9 : 2;
    u32 b7 : 8;
    u8 pad34[4];
    union {
        u32 word;
        struct {
            u32 f31 : 1;
            u32 f30 : 2;
            u32 f28 : 1;
            u32 f27 : 28;
        } bits;
    } flags;
    u8 pad3C[0x2D8 - 0x3C];
    u8 unk2D8;
    u8 unk2D9;
    u8 pad2DA[0x2FC - 0x2DA];
    u8 unk2FC;
    u8 pad2FD[0x312 - 0x2FD];
    s16 unk312;
    u8 pad314[0x328 - 0x314];
    u8 unk328;
    u8 unk329;
    s16 unk32A;
} cpuMookManMove_StructA;

typedef struct cpuMookManMove_StructE {
    u8 pad0[0xC];
    struct cpuMookManAttackThinkInit_Struct *unkC;
    u8 pad10[0x90 - 0x10];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 pad93[2];
    u8 unk95;
    u8 pad96[6];
    u32 unk9C;
} cpuMookManMove_StructE;
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s16 mathAtan2Tbl13(f32, f32);
extern s32 battleAngleToOpponent(void *);
extern s32 battleCpuFacingOpponent(void *);
extern void battleCpuStickSideways(void *, void *, s32);
extern s32 battleCpuMashRWhenGrabbed(void *, void *, void *, s32);
extern void battleCpuPadHoldTechButtons(void *, void *);
extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];

#define GLOBAL (*(cpuMookManMove_StructG *)&gGameWork)

#undef gGameWork
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef GLOBAL
#undef mathSinTbl13
#undef mathCosTbl13
#undef mathAtan2Tbl13
#undef battleAngleToOpponent
#undef battleCpuFacingOpponent
#undef battleCpuStickSideways
#undef battleCpuMashRWhenGrabbed
#undef battleCpuPadHoldTechButtons
#undef cpuMookManAttackThinkInit_Struct
#undef cpuMookManAttackThink_StructG
#define gGameWork gGameWork__cpuMookManMove_ecebcdb5
#define D_801BBC8C D_801BBC8C__cpuMookManMove_ecebcdb5
#define D_801BBCAC D_801BBCAC__cpuMookManMove_ecebcdb5
#define D_801BC03C D_801BC03C__cpuMookManMove_ecebcdb5
#define D_801BC3D8 D_801BC3D8__cpuMookManMove_ecebcdb5
#define mathSinTbl13 mathSinTbl13__cpuMookManMove_ecebcdb5
#define mathCosTbl13 mathCosTbl13__cpuMookManMove_ecebcdb5
#define mathAtan2Tbl13 mathAtan2Tbl13__cpuMookManMove_ecebcdb5
#define battleAngleToOpponent battleAngleToOpponent__cpuMookManMove_ecebcdb5
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuMookManMove_ecebcdb5
#define battleCpuStickSideways battleCpuStickSideways__cpuMookManMove_ecebcdb5
#define battleCpuMashRWhenGrabbed battleCpuMashRWhenGrabbed__cpuMookManMove_ecebcdb5
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuMookManMove_ecebcdb5
#define cpuMookManMove_StructA cpuMookManMove_StructA__cpuMookManMove_ecebcdb5
#define cpuMookManMove_StructE cpuMookManMove_StructE__cpuMookManMove_ecebcdb5
#define cpuMookManMove_StructG cpuMookManMove_StructG__cpuMookManMove_ecebcdb5
#define cpuMookManMove_StructS cpuMookManMove_StructS__cpuMookManMove_ecebcdb5
#define cpuMookManAttackThinkInit_Struct cpuMookManAttackThinkInit_Struct__cpuMookManMove_ecebcdb5
#define cpuMookManAttackThink_StructG cpuMookManAttackThink_StructG__cpuMookManMove_ecebcdb5
typedef struct cpuMookManAttackThink_StructG {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
} cpuMookManAttackThink_StructG;
extern cpuMookManAttackThink_StructG gGameWork;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
struct cpuMookManAttackThinkInit_Struct {
    u8 pad0[0xC];
    s32 unkC;
};


typedef struct cpuMookManMove_StructG {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0x232 - 0xE0];
    s16 unk232;
    u8 pad234[0xB90 - 0x234];
    f32 unkB90;
    u8 padB94[0x1031 - 0xB94];
    u8 unk1031;
} cpuMookManMove_StructG;

typedef struct cpuMookManMove_StructS {
    u8 pad0[2];
    s16 unk2;
    u16 unk4;
    s16 unk6;
    s16 unk8;
} cpuMookManMove_StructS;

typedef struct cpuMookManMove_StructA {
    u8 pad0[4];
    s16 unk4;
    s16 unk6;
    u8 pad8[0x28];
    u32 b31 : 3;
    u32 b28 : 4;
    u32 b24 : 2;
    u32 b22 : 2;
    u32 b20 : 2;
    u32 b18 : 3;
    u32 b15 : 6;
    u32 b9 : 2;
    u32 b7 : 8;
    u8 pad34[4];
    union {
        u32 word;
        struct {
            u32 f31 : 1;
            u32 f30 : 2;
            u32 f28 : 1;
            u32 f27 : 28;
        } bits;
    } flags;
    u8 pad3C[0x2D8 - 0x3C];
    u8 unk2D8;
    u8 unk2D9;
    u8 pad2DA[0x2FC - 0x2DA];
    u8 unk2FC;
    u8 pad2FD[0x312 - 0x2FD];
    s16 unk312;
    u8 pad314[0x328 - 0x314];
    u8 unk328;
    u8 unk329;
    s16 unk32A;
} cpuMookManMove_StructA;

typedef struct cpuMookManMove_StructE {
    u8 pad0[0xC];
    struct cpuMookManAttackThinkInit_Struct *unkC;
    u8 pad10[0x90 - 0x10];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 pad93[2];
    u8 unk95;
    u8 pad96[6];
    u32 unk9C;
} cpuMookManMove_StructE;
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s16 mathAtan2Tbl13(f32, f32);
extern s32 battleAngleToOpponent(void *);
extern s32 battleCpuFacingOpponent(void *);
extern void battleCpuStickSideways(void *, void *, s32);
extern s32 battleCpuMashRWhenGrabbed(void *, void *, void *, s32);
extern void battleCpuPadHoldTechButtons(void *, void *);
extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];

#define GLOBAL (*(cpuMookManMove_StructG *)&gGameWork)

#undef gGameWork
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef GLOBAL
#undef mathSinTbl13
#undef mathCosTbl13
#undef mathAtan2Tbl13
#undef battleAngleToOpponent
#undef battleCpuFacingOpponent
#undef battleCpuStickSideways
#undef battleCpuMashRWhenGrabbed
#undef battleCpuPadHoldTechButtons
#undef cpuMookManMove_StructA
#undef cpuMookManMove_StructE
#undef cpuMookManMove_StructG
#undef cpuMookManMove_StructS
#undef cpuMookManAttackThinkInit_Struct
#undef cpuMookManAttackThink_StructG
#define gGameWork gGameWork__cpuMookManMove_914686d1
#define D_801BBC8C D_801BBC8C__cpuMookManMove_914686d1
#define D_801BBCAC D_801BBCAC__cpuMookManMove_914686d1
#define D_801BC03C D_801BC03C__cpuMookManMove_914686d1
#define D_801BC3D8 D_801BC3D8__cpuMookManMove_914686d1
#define mathSinTbl13 mathSinTbl13__cpuMookManMove_914686d1
#define mathCosTbl13 mathCosTbl13__cpuMookManMove_914686d1
#define mathAtan2Tbl13 mathAtan2Tbl13__cpuMookManMove_914686d1
#define battleAngleToOpponent battleAngleToOpponent__cpuMookManMove_914686d1
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuMookManMove_914686d1
#define battleCpuStickSideways battleCpuStickSideways__cpuMookManMove_914686d1
#define battleCpuMashRWhenGrabbed battleCpuMashRWhenGrabbed__cpuMookManMove_914686d1
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuMookManMove_914686d1
#define cpuMookManMove_StructA cpuMookManMove_StructA__cpuMookManMove_914686d1
#define cpuMookManMove_StructE cpuMookManMove_StructE__cpuMookManMove_914686d1
#define cpuMookManMove_StructG cpuMookManMove_StructG__cpuMookManMove_914686d1
#define cpuMookManMove_StructS cpuMookManMove_StructS__cpuMookManMove_914686d1
#define cpuMookManAttackThinkInit_Struct cpuMookManAttackThinkInit_Struct__cpuMookManMove_914686d1
#define cpuMookManAttackThink_StructG cpuMookManAttackThink_StructG__cpuMookManMove_914686d1
typedef struct cpuMookManAttackThink_StructG {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
} cpuMookManAttackThink_StructG;
extern cpuMookManAttackThink_StructG gGameWork;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
struct cpuMookManAttackThinkInit_Struct {
    u8 pad0[0xC];
    s32 unkC;
};


typedef struct cpuMookManMove_StructG {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0x232 - 0xE0];
    s16 unk232;
    u8 pad234[0xB90 - 0x234];
    f32 unkB90;
    u8 padB94[0x1031 - 0xB94];
    u8 unk1031;
} cpuMookManMove_StructG;

typedef struct cpuMookManMove_StructS {
    u8 pad0[2];
    s16 unk2;
    u16 unk4;
    s16 unk6;
    s16 unk8;
} cpuMookManMove_StructS;

typedef struct cpuMookManMove_StructA {
    u8 pad0[4];
    s16 unk4;
    s16 unk6;
    u8 pad8[0x28];
    u32 b31 : 3;
    u32 b28 : 4;
    u32 b24 : 2;
    u32 b22 : 2;
    u32 b20 : 2;
    u32 b18 : 3;
    u32 b15 : 6;
    u32 b9 : 2;
    u32 b7 : 8;
    u8 pad34[4];
    union {
        u32 word;
        struct {
            u32 f31 : 1;
            u32 f30 : 2;
            u32 f28 : 1;
            u32 f27 : 28;
        } bits;
    } flags;
    u8 pad3C[0x2D8 - 0x3C];
    u8 unk2D8;
    u8 unk2D9;
    u8 pad2DA[0x2FC - 0x2DA];
    u8 unk2FC;
    u8 pad2FD[0x312 - 0x2FD];
    s16 unk312;
    u8 pad314[0x328 - 0x314];
    u8 unk328;
    u8 unk329;
    s16 unk32A;
} cpuMookManMove_StructA;

typedef struct cpuMookManMove_StructE {
    u8 pad0[0xC];
    struct cpuMookManAttackThinkInit_Struct *unkC;
    u8 pad10[0x90 - 0x10];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 pad93[2];
    u8 unk95;
    u8 pad96[6];
    u32 unk9C;
} cpuMookManMove_StructE;
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s16 mathAtan2Tbl13(f32, f32);
extern s32 battleAngleToOpponent(void *);
extern s32 battleCpuFacingOpponent();
extern void battleCpuStickSideways(void *, void *, s32);
extern s32 battleCpuMashRWhenGrabbed(void *, void *, void *, s32);
extern void battleCpuPadHoldTechButtons(void *, void *);
extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];

#define GLOBAL (*(cpuMookManMove_StructG *)&gGameWork)

void cpuMookManMove(cpuMookManMove_StructE *arg0, s32 arg1) {
    s16 ang;
    s16 sp34;
    cpuMookManMove_StructS *sp30;
    cpuMookManMove_StructA *a1;
    cpuMookManMove_StructA *v1;
    f32 sp24;
    s32 t;
    u32 v;

    sp34 = (s16)(0x2800 - GLOBAL.unk232) & 0x1FFF;
    t = GLOBAL.unkDC;
    sp30 = (cpuMookManMove_StructS *)((t == arg0->unkC->unkC) ? D_801BBC8C : D_801BBCAC);
    a1 = (cpuMookManMove_StructA *)((t == arg0->unkC->unkC) ? D_801BC03C : D_801BC3D8);
    v1 = (cpuMookManMove_StructA *)((t == arg0->unkC->unkC) ? D_801BC3D8 : D_801BC03C);
    if ((arg0->unk91 == 1) && (GLOBAL.unk1031 == 7)) {
        arg0->unk91 = 2;
    }
    if (a1->b22 == 0 || a1->b28 == 1) {
        return;
    }
    if ((GLOBAL.unk1031 >= 7) && (GLOBAL.unk1031 != 0xF)) {
        arg0->unk95 = 0;
        arg0->unk92 = 0;
    }
    if (GLOBAL.unk1031 != 5) {
        return;
    }
    if ((a1->b18 & 7) != 0) {
        return;
    }
    if (battleCpuMashRWhenGrabbed(arg0, a1, sp30, 0xA) != 0) {
        return;
    }
    if ((GLOBAL.unkB90 < 15.0) || ((u16)arg0->unk95 == 1)) {
        if (arg0->unk95 == 0) {
            arg0->unk95 = 1;
            arg0->unk92 = 1;
            return;
        }
        if (20.0 < GLOBAL.unkB90) {
            arg0->unk95 = 0;
            arg0->unk92 = 0;
            return;
        }
        if ((v1->b20 != 0 && v1->unk312 >= 0xB) || (v1->b28 == 2)) {
            if (a1->unk6 >= 0x64) {
                sp30->unk4 = 0x8000;
            }
            return;
        }
        if (arg0->unk91 == 2) {
            arg0->unk92 = 4;
        }
        if (arg0->unk92 == 1) {
            if (a1->flags.bits.f31) {
                arg0->unk92 = 3;
                return;
            }
            if (a1->unk2FC % 5 == 1) {
                if (a1->unk6 >= 0x46) {
                    sp30->unk4 = 0x10;
                    arg0->unk90 = 0;
                    arg0->unk92 = 3;
                    return;
                }
                battleCpuStickSideways(arg0, sp30, 4);
                return;
            }
            if (a1->unk2FC % 5 == 3) {
                if (a1->unk6 >= 0x46) {
                    sp30->unk4 = 0x10;
                    arg0->unk90 = 0;
                    arg0->unk92 = 3;
                    return;
                }
                battleCpuStickSideways(arg0, sp30, 4);
                return;
            }
            if (a1->unk6 >= 0x46) {
                battleCpuPadHoldTechButtons(sp30, a1);
                arg0->unk91 = 1;
                arg0->unk92 = 2;
                return;
            }
            battleCpuStickSideways(arg0, sp30, 4);
            return;
        } else if (arg0->unk92 == 2) {
            if (a1->flags.bits.f31) {
                arg0->unk90 = 0;
                arg0->unk92 = 4;
            }
            if (a1->b9 == 2) {
                arg0->unk92 = 4;
            }
            if (a1->b9 == 0) {
                arg0->unk92 = 1;
            }
        } else if (arg0->unk92 == 3) {
            if (a1->flags.bits.f31) {
                if (arg0->unk90++ >= 0x15) {
                    arg0->unk90 = 0;
                    arg0->unk92 = 4;
                    return;
                }
            }
            if (a1->flags.bits.f30 == 0 && a1->flags.bits.f31 == 0) {
                arg0->unk92 = 1;
            }
        } else if (arg0->unk92 == 4) {
            if (a1->unk6 >= 0x64) {
                if (battleCpuFacingOpponent(arg0, a1) != 0) {
                    a1->b9 = 0;
                    sp30->unk4 = 0x8000;
                    if (!a1->flags.bits.f31 && a1->unk6 == a1->unk4) {
                        a1->unk2D8 = 0xA;
                        a1->unk2D9 = 0;
                    }
                    arg0->unk91 = 0;
                    return;
                }
            }
            battleCpuStickSideways(arg0, sp30, 4);
            return;
        } else if (arg0->unk92 == 5) {
            arg0->unk90++;
            a1->unk328 = 3;
            a1->unk329 = 0;
            sp24 = (f32)((f64)(mathCosTbl13((s16)(battleAngleToOpponent(arg0) + 0x800)) * 80.0f) / 20.0);
            a1->unk32A = (s16)(mathAtan2Tbl13(sp24, (f32)((f64)(mathSinTbl13((s16)(battleAngleToOpponent(arg0) + 0x800)) * 80.0f) / 20.0)) - sp34) & 0x1FFF;
            if (a1->flags.bits.f31 && a1->flags.bits.f28) {
                arg0->unk92 = 4;
            }
            if ((a1->flags.word >> 31) == 0) {
                arg0->unk92 = 1;
            }
        }
    } else {
        if (1 == (s16)arg0->unk91) {
            arg0->unk91 = 2;
        }
        if (a1->b9 == 2) {
            a1->b9 = 0;
        }
        v = arg0->unk9C & 0x3F;
        if (v < 0x20) {
            battleCpuStickSideways(arg0, sp30, 0x20);
            return;
        }
        if (v < 0x30) {
            ang = (s16)(battleAngleToOpponent(arg0) + sp34) & 0x1FFF;
            sp30->unk2 = 0x2000;
            sp30->unk6 = -mathCosTbl13(ang) * 40.0f;
            sp30->unk8 = mathSinTbl13(ang) * 40.0f;
            return;
        }
        sp30->unk4 = 0x4000;
    }
}
#undef GLOBAL
#undef gGameWork
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef mathSinTbl13
#undef mathCosTbl13
#undef mathAtan2Tbl13
#undef battleAngleToOpponent
#undef battleCpuFacingOpponent
#undef battleCpuStickSideways
#undef battleCpuMashRWhenGrabbed
#undef battleCpuPadHoldTechButtons
#undef cpuMookManMove_StructA
#undef cpuMookManMove_StructE
#undef cpuMookManMove_StructG
#undef cpuMookManMove_StructS
#undef cpuMookManAttackThinkInit_Struct
#undef cpuMookManAttackThink_StructG
#define gGameWork gGameWork__cpuMookManMove_ecebcdb5
#define D_801BBC8C D_801BBC8C__cpuMookManMove_ecebcdb5
#define D_801BBCAC D_801BBCAC__cpuMookManMove_ecebcdb5
#define D_801BC03C D_801BC03C__cpuMookManMove_ecebcdb5
#define D_801BC3D8 D_801BC3D8__cpuMookManMove_ecebcdb5
#define GLOBAL (*(cpuMookManMove_StructG *)&gGameWork)
#define mathSinTbl13 mathSinTbl13__cpuMookManMove_ecebcdb5
#define mathCosTbl13 mathCosTbl13__cpuMookManMove_ecebcdb5
#define mathAtan2Tbl13 mathAtan2Tbl13__cpuMookManMove_ecebcdb5
#define battleAngleToOpponent battleAngleToOpponent__cpuMookManMove_ecebcdb5
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuMookManMove_ecebcdb5
#define battleCpuStickSideways battleCpuStickSideways__cpuMookManMove_ecebcdb5
#define battleCpuMashRWhenGrabbed battleCpuMashRWhenGrabbed__cpuMookManMove_ecebcdb5
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuMookManMove_ecebcdb5
#define cpuMookManMove_StructA cpuMookManMove_StructA__cpuMookManMove_ecebcdb5
#define cpuMookManMove_StructE cpuMookManMove_StructE__cpuMookManMove_ecebcdb5
#define cpuMookManMove_StructG cpuMookManMove_StructG__cpuMookManMove_ecebcdb5
#define cpuMookManMove_StructS cpuMookManMove_StructS__cpuMookManMove_ecebcdb5
#define cpuMookManAttackThinkInit_Struct cpuMookManAttackThinkInit_Struct__cpuMookManMove_ecebcdb5
#define cpuMookManAttackThink_StructG cpuMookManAttackThink_StructG__cpuMookManMove_ecebcdb5
#undef GLOBAL
#undef gGameWork
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef mathSinTbl13
#undef mathCosTbl13
#undef mathAtan2Tbl13
#undef battleAngleToOpponent
#undef battleCpuFacingOpponent
#undef battleCpuStickSideways
#undef battleCpuMashRWhenGrabbed
#undef battleCpuPadHoldTechButtons
#undef cpuMookManMove_StructA
#undef cpuMookManMove_StructE
#undef cpuMookManMove_StructG
#undef cpuMookManMove_StructS
#undef cpuMookManAttackThinkInit_Struct
#undef cpuMookManAttackThink_StructG
#define gGameWork gGameWork__cpuMookManMove
#define D_801BBC8C D_801BBC8C__cpuMookManMove
#define D_801BBCAC D_801BBCAC__cpuMookManMove
#define D_801BC03C D_801BC03C__cpuMookManMove
#define D_801BC3D8 D_801BC3D8__cpuMookManMove
#define GLOBAL (*(cpuMookManMove_StructG *)&gGameWork)
#define mathSinTbl13 mathSinTbl13__cpuMookManMove
#define mathCosTbl13 mathCosTbl13__cpuMookManMove
#define mathAtan2Tbl13 mathAtan2Tbl13__cpuMookManMove
#define battleAngleToOpponent battleAngleToOpponent__cpuMookManMove
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuMookManMove
#define battleCpuStickSideways battleCpuStickSideways__cpuMookManMove
#define battleCpuMashRWhenGrabbed battleCpuMashRWhenGrabbed__cpuMookManMove
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuMookManMove
#define cpuMookManAttackThinkInit_Struct cpuMookManAttackThinkInit_Struct__cpuMookManMove
#define cpuMookManAttackThink_StructG cpuMookManAttackThink_StructG__cpuMookManMove
#undef GLOBAL
#undef gGameWork
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef mathSinTbl13
#undef mathCosTbl13
#undef mathAtan2Tbl13
#undef battleAngleToOpponent
#undef battleCpuFacingOpponent
#undef battleCpuStickSideways
#undef battleCpuMashRWhenGrabbed
#undef battleCpuPadHoldTechButtons
#undef cpuMookManAttackThinkInit_Struct
#undef cpuMookManAttackThink_StructG


struct cpuMookManChooseAttack_StructA {
    u8 pad0[0x9A];
    s16 unk9A;
    u8 pad1[5];
    u8 unkA1;
    u8 unkA2;
};

struct cpuMookManChooseAttack_StructB {
    u8 pad0[0x38];
    s32 unk38;
    u8 pad3C[0x29C];
    u8 unk2D8;
    u8 unk2D9;
};

struct cpuMookManChooseAttack_StructC {
    u8 pad0[0x30];
    u32 unk30;
};

extern void battleCpuPickTechByFacing(void *);
extern void battleCpuPickTechnique(void *, void *, s32);
extern s32 battleRand(s32);

void cpuMookManChooseAttack(struct cpuMookManChooseAttack_StructA *arg0, struct cpuMookManChooseAttack_StructB *arg1, struct cpuMookManChooseAttack_StructC *arg2) {
    if (((arg2->unk30 << 0xB) >> 0x1E) != 0) {
        battleCpuPickTechByFacing(arg1);
        arg0->unk9A = (s16) (arg0->unk9A | 8);
    } else if (((u32) arg1->unk38 >> 0x1F) != 0) {
        arg1->unk2D8 = 2;
        arg0->unk9A = 2;
        battleCpuPickTechnique(arg0, arg1, 0);
    } else {
        if (battleRand(2) == 0) {
            arg1->unk2D8 = 0;
        } else {
            arg1->unk2D8 = 1;
        }
        battleCpuPickTechnique(arg0, arg1, battleRand(2) & 0xFF);
    }
    arg0->unkA1 = arg1->unk2D8;
    arg0->unkA2 = arg1->unk2D9;
}


struct cpuMookManAttackThinkInit_Struct {
    u8 pad0[0xC];
    s32 unkC;
};

extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
#define cpuMookManAttackThink cpuMookManAttackThink__decl67
extern u8 cpuMookManAttackThink[];

void cpuMookManAttackThinkInit(struct cpuMookManAttackThinkInit_Struct *arg0, void *arg1) {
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
    cpuMookManChooseAttack(arg0, var_a1, var_a2);
    gobjSetMidProc(arg0, cpuMookManAttackThink);
}
#undef cpuMookManAttackThink

#define gGameWork gGameWork__cpuMookManAttackThink
#define D_8038D7D8 D_8038D7D8__cpuMookManAttackThink
#define battleCpuLimbBreakChanged battleCpuLimbBreakChanged__cpuMookManAttackThink
#define battleCpuThinkCommitAtMain battleCpuThinkCommitAtMain__cpuMookManAttackThink
#define cpuMookManChooseAttack_StructA cpuMookManChooseAttack_StructA__cpuMookManAttackThink
#define cpuMookManChooseAttack_StructB cpuMookManChooseAttack_StructB__cpuMookManAttackThink
#define cpuMookManChooseAttack_StructC cpuMookManChooseAttack_StructC__cpuMookManAttackThink
struct cpuMookManChooseAttack_StructA {
    u8 pad0[0x9A];
    s16 unk9A;
    u8 pad1[5];
    u8 unkA1;
    u8 unkA2;
};
struct cpuMookManChooseAttack_StructB {
    u8 pad0[0x38];
    s32 unk38;
    u8 pad3C[0x29C];
    u8 unk2D8;
    u8 unk2D9;
};
struct cpuMookManChooseAttack_StructC {
    u8 pad0[0x30];
    u32 unk30;
};

typedef struct cpuMookManAttackThink_StructG {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
} cpuMookManAttackThink_StructG;
typedef struct cpuMookManAttackThink_StructO {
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
} cpuMookManAttackThink_StructO;
typedef struct cpuMookManAttackThink_StructP {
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
} cpuMookManAttackThink_StructP;

extern cpuMookManAttackThink_StructG gGameWork;
extern s32 battleCpuLimbBreakChanged();
extern void battleCpuThinkCommitAtMain();
extern u8 D_8038D7D8[];

#define CALL() cpuMookManChooseAttack((struct cpuMookManChooseAttack_StructA *)arg0, (struct cpuMookManChooseAttack_StructB *)a3, (struct cpuMookManChooseAttack_StructC *)a2)

void cpuMookManAttackThink(cpuMookManAttackThink_StructO *arg0, s32 arg1) {
    cpuMookManAttackThink_StructP *a3;
    cpuMookManAttackThink_StructP *a2;

    a3 = (gGameWork.unkDC == arg0->unkC) ? (cpuMookManAttackThink_StructP *)&D_801BC03C : (cpuMookManAttackThink_StructP *)&D_801BC3D8;
    a2 = (gGameWork.unkDC == arg0->unkC) ? (cpuMookManAttackThink_StructP *)&D_801BC3D8 : (cpuMookManAttackThink_StructP *)&D_801BC03C;
    if (arg0->unkA8 == 2) {
        CALL();
        arg0->unkA8 = 0;
        return;
    }
    if ((a3->unk30.h & 7) || (gGameWork.unk1031 == 6)) {
        arg0->unkA8 = 1;
        return;
    }
    if (gGameWork.unk1031 == 7) {
        arg0->unkB0 = D_8038D7D8;
        gobjSetMidProc((s32)arg0, battleCpuThinkCommitAtMain);
        return;
    }
    if (battleCpuLimbBreakChanged(arg0, a3, a2) != 0) {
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
            arg0->unk9A ^= 8;
            CALL();
            return;
        }
    }
    if (a3->unk38.f != 0 && !a3->unk38.g && !(arg0->unk9A & 2)) {
        CALL();
        return;
    }
    if (a3->unk38.f != 0 && a3->unk38.g && !(arg0->unk9A & 4)) {
        CALL();
        return;
    }
    if (a3->unk38.f == 0 && (arg0->unk9A & 6)) {
        arg0->unk92 = arg0->unk93;
        arg0->unk9A &= ~6;
        CALL();
    }
}
#undef CALL
#undef gGameWork
#undef D_8038D7D8
#undef battleCpuLimbBreakChanged
#undef battleCpuThinkCommitAtMain
#undef cpuMookManChooseAttack_StructA
#undef cpuMookManChooseAttack_StructB
#undef cpuMookManChooseAttack_StructC


typedef struct cpuMookManChooseDefense_Struct { u8 pad[0xA5]; u8 unkA5; } cpuMookManChooseDefense_Struct;

void cpuMookManChooseDefense(cpuMookManChooseDefense_Struct *arg0, s32 arg1) {
    arg0->unkA5 = 0;
}


/* Readonly diagnostics, formerly D_8038DA20.s. */
const u8 D_8038DA20[0x70] =
    "\243\303\243\320\243\325(\245\340\245\303\245\257\303\313:\304\276\316\251\267\277)\244\316\260\334\306\260\244\313\244\317\244\244\244\352\244\336\244\271 by kohira\n\000\000\000\000"
    "\243\303\243\320\243\325(\245\340\245\303\245\257\303\313)\244\316\271\266\267\342\273\327\271\315\263\253\273\317\n\000"
    "\245\340\245\303\245\257\303\313\244\316\273\327\271\315\245\271\245\306\245\303\245\327\n";
