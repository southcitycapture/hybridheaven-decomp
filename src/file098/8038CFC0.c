#include "common.h"
/* hh-data-storage begin (tools/hh/data_splits.json) */
extern s32 D_80000000;
extern void battleCpuClearPad();
extern void battleCpuMoveCountFrames();
extern void battleCpuThinkAft();
extern void cpuAlienBoss2MoveInit();
extern void cpuAlienBoss2AttackThinkInit();
u32 D_8038DC70[0xC] = { 0, (u32)&D_80000000, (u32)battleCpuClearPad, (u32)cpuAlienBoss2MoveInit, (u32)battleCpuMoveCountFrames, 0, (u32)&D_80000000, 0, (u32)cpuAlienBoss2AttackThinkInit, (u32)battleCpuThinkAft, 0, 0 };
/* hh-data-storage end */

extern s32 D_801BBCCC;
extern void battleCpuMoveReset();
extern s32 battleCpuLimbBreakChanged();
extern s32 battleRand();
extern u8 D_801BC03C;
extern u8 D_801BC3D8;
extern void D_8038DA0C();
extern void battleCpuPickCommand8Tech();
extern void battleCpuPickTechnique();
extern void battleCpuThinkCommitAtMain();
extern void cpuAlienBoss2Move();
extern void cpuAlienBoss2AttackThink();


extern void gobjSetMidProc(void *a, void *b);

void cpuAlienBoss2MoveInit(s32 arg0, s32 arg1) {
    battleCpuMoveReset();
    gobjSetMidProc(arg0, &cpuAlienBoss2Move);
}

#define B_801BBBF0 B_801BBBF0__cpuAlienBoss2Move
#define gGameWork gGameWork__cpuAlienBoss2Move
#define D_801BBC8C D_801BBC8C__cpuAlienBoss2Move
#define D_801BBCAC D_801BBCAC__cpuAlienBoss2Move
#define D_801BC3D8 D_801BC3D8__cpuAlienBoss2Move
#define mathSinTbl13 mathSinTbl13__cpuAlienBoss2Move
#define mathCosTbl13 mathCosTbl13__cpuAlienBoss2Move
#define mathAtan2Tbl13 mathAtan2Tbl13__cpuAlienBoss2Move
#define battleMotionIndexOf battleMotionIndexOf__cpuAlienBoss2Move
#define battleAngleToOpponent battleAngleToOpponent__cpuAlienBoss2Move
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuAlienBoss2Move
#define battleCpuStickBackThenForward battleCpuStickBackThenForward__cpuAlienBoss2Move
#define battleCpuStickSideways battleCpuStickSideways__cpuAlienBoss2Move
#define battleCpuMashRWhenGrabbed battleCpuMashRWhenGrabbed__cpuAlienBoss2Move
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuAlienBoss2Move
#define cpuAlienBoss2AttackThink_StructG cpuAlienBoss2AttackThink_StructG__cpuAlienBoss2Move
typedef struct cpuAlienBoss2AttackThink_StructG {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0x1031 - 0xE0];
    u8 unk1031;
} cpuAlienBoss2AttackThink_StructG;
extern cpuAlienBoss2AttackThink_StructG gGameWork;
extern u8 D_801BC3D8[];


typedef struct cpuAlienBoss2Move_StructS {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    u8 pad0A[0x26];
    u32 f30_0:3;        /* 0x30: the fighter's flag word (battle.h unk30), by the width of each access */
    u32 stun:4;
    u8 f30_7:1;
    u32 f30_8:1;
    u32 stance:2;
    u32 pick:2;
    u16 request:3;
    u8 f32_2:6;
    u8 f32_0:2;
    u8 pad33;
    u8 pad34[4];
    u32 flag:1;
    u32 x:2;
    u32 b28:1;
    u32 rest:28;
    u8 pad3C[0x29C];
    u8 unk2D8;
    u8 unk2D9;
    u8 pad2DA[0x22];
    u8 unk2FC;
    u8 pad2FD[0x15];
    s16 unk312;
    u8 pad314[0x14];
    u8 unk328;
    u8 unk329;
    s16 unk32A;
} cpuAlienBoss2Move_StructS;

typedef struct cpuAlienBoss2Move_StructT {
    u8 pad0[0x1C];
    s32 unk1C;
} cpuAlienBoss2Move_StructT;

typedef struct cpuAlienBoss2Move_StructU {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x4C];
    cpuAlienBoss2Move_StructT *unk5C;
} cpuAlienBoss2Move_StructU;

typedef struct cpuAlienBoss2Move_StructG {
    u8 padG[0xDC];
    s32 unkDC;
    u8 padE0[0xC];
    cpuAlienBoss2Move_StructU *unkEC;
    u8 padF0[0x142];
    s16 unk232;
    u8 pad234[0x218];
    u8 unk44C[0x744];
    f32 unkB90;
    u8 padB94[0x49D];
    u8 unk1031;
} cpuAlienBoss2Move_StructG;

typedef struct cpuAlienBoss2Move_StructP {
    u8 pad0[0xC];
    cpuAlienBoss2Move_StructU *unkC;
    u8 pad10[0x80];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 pad93[2];
    u8 unk95;
    u8 pad96[2];
    s16 unk98;
    u8 unk9A;
    u8 unk9B;
    s32 unk9C;
} cpuAlienBoss2Move_StructP;

extern cpuAlienBoss2Move_StructG B_801BBBF0;
#define gGameWork B_801BBBF0
extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 mathAtan2Tbl13(f32, f32);
extern u8 battleMotionIndexOf(s32);
extern s32 battleAngleToOpponent();
extern s32 battleCpuFacingOpponent();
extern void battleCpuStickBackThenForward();
extern void battleCpuStickSideways();
extern s32 battleCpuMashRWhenGrabbed();
extern void battleCpuPadHoldTechButtons();

#define TOP(p) ((p)->flag)

#undef gGameWork
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC3D8
#undef TOP
#undef mathSinTbl13
#undef mathCosTbl13
#undef mathAtan2Tbl13
#undef battleMotionIndexOf
#undef battleAngleToOpponent
#undef battleCpuFacingOpponent
#undef battleCpuStickBackThenForward
#undef battleCpuStickSideways
#undef battleCpuMashRWhenGrabbed
#undef battleCpuPadHoldTechButtons
#undef cpuAlienBoss2AttackThink_StructG
#define gGameWork gGameWork__cpuAlienBoss2Move_6f41e9b6
#define D_801BBC8C D_801BBC8C__cpuAlienBoss2Move_6f41e9b6
#define D_801BBCAC D_801BBCAC__cpuAlienBoss2Move_6f41e9b6
#define D_801BC3D8 D_801BC3D8__cpuAlienBoss2Move_6f41e9b6
#define mathSinTbl13 mathSinTbl13__cpuAlienBoss2Move_6f41e9b6
#define mathCosTbl13 mathCosTbl13__cpuAlienBoss2Move_6f41e9b6
#define mathAtan2Tbl13 mathAtan2Tbl13__cpuAlienBoss2Move_6f41e9b6
#define battleMotionIndexOf battleMotionIndexOf__cpuAlienBoss2Move_6f41e9b6
#define battleAngleToOpponent battleAngleToOpponent__cpuAlienBoss2Move_6f41e9b6
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuAlienBoss2Move_6f41e9b6
#define battleCpuStickBackThenForward battleCpuStickBackThenForward__cpuAlienBoss2Move_6f41e9b6
#define battleCpuStickSideways battleCpuStickSideways__cpuAlienBoss2Move_6f41e9b6
#define battleCpuMashRWhenGrabbed battleCpuMashRWhenGrabbed__cpuAlienBoss2Move_6f41e9b6
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuAlienBoss2Move_6f41e9b6
#define cpuAlienBoss2Move_StructG cpuAlienBoss2Move_StructG__cpuAlienBoss2Move_6f41e9b6
#define cpuAlienBoss2Move_StructP cpuAlienBoss2Move_StructP__cpuAlienBoss2Move_6f41e9b6
#define cpuAlienBoss2Move_StructS cpuAlienBoss2Move_StructS__cpuAlienBoss2Move_6f41e9b6
#define cpuAlienBoss2Move_StructT cpuAlienBoss2Move_StructT__cpuAlienBoss2Move_6f41e9b6
#define cpuAlienBoss2Move_StructU cpuAlienBoss2Move_StructU__cpuAlienBoss2Move_6f41e9b6
#define cpuAlienBoss2AttackThink cpuAlienBoss2AttackThink__cpuAlienBoss2Move_6f41e9b6
#define cpuAlienBoss2AttackThink_StructG cpuAlienBoss2AttackThink_StructG__cpuAlienBoss2Move_6f41e9b6
typedef struct cpuAlienBoss2AttackThink_StructG {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0x1031 - 0xE0];
    u8 unk1031;
} cpuAlienBoss2AttackThink_StructG;
extern cpuAlienBoss2AttackThink_StructG gGameWork;
extern u8 D_801BC3D8[];
extern void cpuAlienBoss2AttackThink();


typedef struct cpuAlienBoss2Move_StructS {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    u8 pad0A[0x26];
    u32 f30_0:3;        /* 0x30: the fighter's flag word (battle.h unk30), by the width of each access */
    u32 stun:4;
    u8 f30_7:1;
    u32 f30_8:1;
    u32 stance:2;
    u32 pick:2;
    u16 request:3;
    u8 f32_2:6;
    u8 f32_0:2;
    u8 pad33;
    u8 pad34[4];
    u32 flag:1;
    u32 x:2;
    u32 b28:1;
    u32 rest:28;
    u8 pad3C[0x29C];
    u8 unk2D8;
    u8 unk2D9;
    u8 pad2DA[0x22];
    u8 unk2FC;
    u8 pad2FD[0x15];
    s16 unk312;
    u8 pad314[0x14];
    u8 unk328;
    u8 unk329;
    s16 unk32A;
} cpuAlienBoss2Move_StructS;

typedef struct cpuAlienBoss2Move_StructT {
    u8 pad0[0x1C];
    s32 unk1C;
} cpuAlienBoss2Move_StructT;

typedef struct cpuAlienBoss2Move_StructU {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x4C];
    cpuAlienBoss2Move_StructT *unk5C;
} cpuAlienBoss2Move_StructU;

/* Full view of gGameWork (context.h declares it with cpuAlienBoss2AttackThink's shorter struct). */
typedef struct cpuAlienBoss2Move_StructG {
    u8 padG[0xDC];
    s32 unkDC;
    u8 padE0[0xC];
    cpuAlienBoss2Move_StructU *unkEC;
    u8 padF0[0x142];
    s16 unk232;
    u8 pad234[0x218];
    u8 unk44C[0x744];
    f32 unkB90;
    u8 padB94[0x49D];
    u8 unk1031;
} cpuAlienBoss2Move_StructG;

typedef struct cpuAlienBoss2Move_StructP {
    u8 pad0[0xC];
    cpuAlienBoss2Move_StructU *unkC;
    u8 pad10[0x80];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 pad93[2];
    u8 unk95;
    u8 pad96[2];
    s16 unk98;
    u8 unk9A;
    u8 unk9B;
    s32 unk9C;
} cpuAlienBoss2Move_StructP;

extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 mathAtan2Tbl13(f32, f32);
extern u8 battleMotionIndexOf(s32);
extern s32 battleAngleToOpponent();
extern s32 battleCpuFacingOpponent();
extern void battleCpuStickBackThenForward();
extern void battleCpuStickSideways();
extern s32 battleCpuMashRWhenGrabbed();
extern void battleCpuPadHoldTechButtons();

#define GG ((cpuAlienBoss2Move_StructG *)&gGameWork)
#define TOP(p) ((p)->flag)

void cpuAlienBoss2Move(cpuAlienBoss2Move_StructP *arg0, s32 arg1) {
    s16 sp36;
    s16 sp34;
    u8 *sp30;
    cpuAlienBoss2Move_StructS *s1;
    cpuAlienBoss2Move_StructS *t1;
    u8 sp27;
    f32 sp20;

    sp34 = (s16)(0x2800 - GG->unk232) & 0x1FFF;
    if (arg0->unkC->unkC == GG->unkDC) {
        sp30 = D_801BBC8C;
    } else {
        sp30 = D_801BBCAC;
    }
    if (arg0->unkC->unkC == GG->unkDC) {
        s1 = (cpuAlienBoss2Move_StructS *)&D_801BC03C;
    } else {
        s1 = (cpuAlienBoss2Move_StructS *)D_801BC3D8;
    }
    if (arg0->unkC->unkC == GG->unkDC) {
        t1 = (cpuAlienBoss2Move_StructS *)D_801BC3D8;
    } else {
        t1 = (cpuAlienBoss2Move_StructS *)&D_801BC03C;
    }
    sp27 = battleMotionIndexOf(((s32)t1 == (s32)&gGameWork + 0x44C) ? ((cpuAlienBoss2Move_StructU *)GG->unkDC)->unk5C->unk1C : GG->unkEC->unk5C->unk1C);
    if (arg0->unk91 == 1 && GG->unk1031 == 7) {
        arg0->unk91 = 2;
    }
    if (s1->stance == 0) {
        return;
    }
    if (s1->stun == 1) {
        return;
    }
    if (GG->unk1031 >= 7 && GG->unk1031 != 0xF) {
        arg0->unk98 = 0;
        arg0->unk92 = arg0->unk95 = arg0->unk98;
    }
    if (GG->unk1031 != 5) {
        return;
    }
    if (s1->request) {
        return;
    }
    if (battleCpuMashRWhenGrabbed(arg0, s1, sp30, 10) != 0) {
        return;
    }
    if (GG->unkB90 < 20.0 || arg0->unk95 == 1) {
        if (arg0->unk95 == 0) {
            arg0->unk95 = 1;
            arg0->unk92 = 1;
            return;
        }
        if (GG->unkB90 > 25.0) {
            arg0->unk95 = arg0->unk92 = 0;
            return;
        }
        if ((t1->pick != 0 && t1->unk312 >= 0xB) || t1->stun == 2) {
            if (s1->unk6 >= 0x64) {
                *(u16 *)(sp30 + 4) = 0x8000;
            }
            return;
        }
        if (arg0->unk91 == 2) {
            arg0->unk92 = 4;
        }
        if (arg0->unk92 == 1) {
            if (TOP(s1) != 0) {
                arg0->unk92 = 4;
                arg0->unk90 = 0;
                return;
            }
            if (s1->unk2FC % 3 == 1) {
                if (s1->unk6 >= 0x64) {
                    *(s16 *)(sp30 + 4) = 0x10;
                    arg0->unk92 = 3;
                    return;
                }
                battleCpuStickBackThenForward(arg0, sp30, 4);
                return;
            }
            if (s1->unk2FC % 3 == 2) {
                if (s1->unk6 >= 0x64) {
                    *(s16 *)(sp30 + 4) = 0x10;
                    arg0->unk92 = 5;
                    return;
                }
                battleCpuStickSideways(arg0, sp30, 4);
                return;
            }
            if (s1->unk6 >= 0x47) {
                battleCpuPadHoldTechButtons(sp30, s1);
                arg0->unk91 = 1;
                arg0->unk92 = 2;
                return;
            }
            battleCpuStickSideways(arg0, sp30, 4);
            return;
        }
        if (arg0->unk92 == 2) {
            if (TOP(s1) != 0) {
                arg0->unk92 = 3;
                arg0->unk90 = 0;
            }
            if (s1->f32_0 == 2U) {
                arg0->unk92 = 4;
            }
            if (s1->f32_0 == 0) {
                arg0->unk92 = 1;
            }
            return;
        }
        if (arg0->unk92 == 3) {
            if (TOP(s1) != 0) {
                if (arg0->unk90++ >= 0x1F) {
                    arg0->unk92 = 4;
                    arg0->unk90 = 0;
                    return;
                }
            }
            if (TOP(s1) == 0 && !s1->f30_7) {
                arg0->unk92 = 1;
            }
            return;
        }
        if (arg0->unk92 == 4) {
            if (s1->unk6 >= 0x64 && battleCpuFacingOpponent(arg0) != 0) {
                s1->f32_0 = 0;
                *(u16 *)(sp30 + 4) = 0x8000;
                arg0->unk91 = 0;
                if (s1->unk6 == s1->unk4 && TOP(s1) == 0) {
                    s1->unk2D8 = 0xA;
                    s1->unk2D9 = battleRand(2);
                }
                return;
            }
            battleCpuStickSideways(arg0, sp30, 4);
            return;
        }
        if (arg0->unk92 == 5) {
            arg0->unk90++;
            s1->unk328 = 3;
            s1->unk329 = 0;
            sp20 = mathCosTbl13(battleAngleToOpponent(arg0) + 0x800) * 80.0f / 20.0;
            s1->unk32A = (s16)(mathAtan2Tbl13(sp20, mathSinTbl13(battleAngleToOpponent(arg0) + 0x800) * 80.0f / 20.0) - sp34) & 0x1FFF;
            if (TOP(s1) != 0 && s1->b28) {
                arg0->unk92 = 4;
            }
            if (TOP(s1) == 0) {
                arg0->unk92 = 1;
            }
        }
        return;
    }
    if (arg0->unk91 == 1) {
        arg0->unk91 = 2;
    }
    if (s1->f32_0 == 2U) {
        s1->f32_0 = 0;
    }
    if (GG->unkB90 > 60.0f) {
        arg0->unk98 = 0x14;
    }
    if (arg0->unk98-- > 0) {
        s1 = (cpuAlienBoss2Move_StructS *)(s32)(s16)battleAngleToOpponent(arg0);
        sp36 = mathSinTbl13(arg0->unk9C * 0x10) * 1024.0f + (f32)(s32)s1 + (f32)sp34;
        sp36 &= 0x1FFF;
        *(s16 *)(sp30 + 2) = 0x2000;
        *(s16 *)(sp30 + 6) = (s32)(-mathCosTbl13(sp36) * 40.0f);
        *(s16 *)(sp30 + 8) = (s32)(mathSinTbl13(sp36) * 40.0f);
    } else {
        sp36 = (s16)(battleAngleToOpponent(arg0) + sp34) & 0x1FFF;
        if (sp27 >= 0x15 || GG->unkB90 > 20.0f) {
            *(s16 *)(sp30 + 6) = (s32)(-mathCosTbl13(sp36) * 80.0f);
            *(s16 *)(sp30 + 8) = (s32)(mathSinTbl13(sp36) * 80.0f);
        } else {
            battleCpuStickSideways(arg0, sp30, 4);
        }
        if (s1->unk6 == s1->unk4) {
            *(s16 *)(sp30 + 6) = (s32)(-mathCosTbl13(sp36) * 40.0f);
            *(s16 *)(sp30 + 8) = (s32)(mathSinTbl13(sp36) * 40.0f);
        }
    }
}

#undef GG
#undef TOP
#undef gGameWork
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC3D8
#undef mathSinTbl13
#undef mathCosTbl13
#undef mathAtan2Tbl13
#undef battleMotionIndexOf
#undef battleAngleToOpponent
#undef battleCpuFacingOpponent
#undef battleCpuStickBackThenForward
#undef battleCpuStickSideways
#undef battleCpuMashRWhenGrabbed
#undef battleCpuPadHoldTechButtons
#undef cpuAlienBoss2Move_StructG
#undef cpuAlienBoss2Move_StructP
#undef cpuAlienBoss2Move_StructS
#undef cpuAlienBoss2Move_StructT
#undef cpuAlienBoss2Move_StructU
#undef cpuAlienBoss2AttackThink
#undef cpuAlienBoss2AttackThink_StructG
#define gGameWork B_801BBBF0
#define D_801BBC8C D_801BBC8C__cpuAlienBoss2Move
#define D_801BBCAC D_801BBCAC__cpuAlienBoss2Move
#define D_801BC3D8 D_801BC3D8__cpuAlienBoss2Move
#define TOP(p) ((p)->flag)
#define mathSinTbl13 mathSinTbl13__cpuAlienBoss2Move
#define mathCosTbl13 mathCosTbl13__cpuAlienBoss2Move
#define mathAtan2Tbl13 mathAtan2Tbl13__cpuAlienBoss2Move
#define battleMotionIndexOf battleMotionIndexOf__cpuAlienBoss2Move
#define battleAngleToOpponent battleAngleToOpponent__cpuAlienBoss2Move
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuAlienBoss2Move
#define battleCpuStickBackThenForward battleCpuStickBackThenForward__cpuAlienBoss2Move
#define battleCpuStickSideways battleCpuStickSideways__cpuAlienBoss2Move
#define battleCpuMashRWhenGrabbed battleCpuMashRWhenGrabbed__cpuAlienBoss2Move
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuAlienBoss2Move
#define cpuAlienBoss2AttackThink_StructG cpuAlienBoss2AttackThink_StructG__cpuAlienBoss2Move
#undef gGameWork
#undef TOP
#undef B_801BBBF0
#undef gGameWork
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC3D8
#undef mathSinTbl13
#undef mathCosTbl13
#undef mathAtan2Tbl13
#undef battleMotionIndexOf
#undef battleAngleToOpponent
#undef battleCpuFacingOpponent
#undef battleCpuStickBackThenForward
#undef battleCpuStickSideways
#undef battleCpuMashRWhenGrabbed
#undef battleCpuPadHoldTechButtons
#undef cpuAlienBoss2AttackThink_StructG

typedef struct cpuAlienBoss2ChooseAttack_StructA {
    u8 pad0[0x9A];
    s16 unk9A;
    u8 pad9C[4];
    u8 unkA0;
    u8 unkA1;
    u8 unkA2;
} cpuAlienBoss2ChooseAttack_StructA;
typedef struct cpuAlienBoss2ChooseAttack_StructB {
    s16 unk0;
    s16 unk2;
    u8 pad4[0x2C];
    u16 unk30;
    u8 pad32[0x6];
    u32 flag:1;
    u8 pad3C[0x29F];
    u8 unk2D8;
    u8 unk2D9;
} cpuAlienBoss2ChooseAttack_StructB;
typedef struct cpuAlienBoss2ChooseAttack_StructC {
    u8 pad[0x30];
    u32 pre:11;
    u32 f:2;
} cpuAlienBoss2ChooseAttack_StructC;

s32 cpuAlienBoss2ChooseAttack(cpuAlienBoss2ChooseAttack_StructA *arg0, cpuAlienBoss2ChooseAttack_StructB *arg1, cpuAlienBoss2ChooseAttack_StructC *arg2) {
    if (arg1->flag != 0) {
        arg1->unk2D8 = 2;
        arg0->unk9A = arg0->unk9A | 2;
        battleCpuPickTechnique(arg0, arg1, (u8)battleRand(2));
    } else if ((arg1->unk2 < (arg1->unk0 / 5)) && (arg0->unkA0 != 0)) {
        arg1->unk2D8 = 0xB;
        arg1->unk2D9 = 3;
        arg0->unkA0 = arg0->unkA0 - 1;
        arg0->unk9A = arg0->unk9A | 0x20;
    } else if (arg2->f != 0) {
        battleCpuPickCommand8Tech(arg1);
        arg0->unk9A = 8;
    } else if ((f64)*(f32 *)(&D_801BC3D8 + 0x3A8) > 20.0) {
        arg1->unk2D8 = 0x13;
        arg1->unk2D9 = battleRand(5);
    } else if (battleRand(2) == 0) {
        arg1->unk2D8 = 0;
        battleCpuPickTechnique(arg0, arg1, 1);
    } else {
        arg1->unk2D8 = 1;
        battleCpuPickTechnique(arg0, arg1, 1);
    }
    arg0->unkA1 = arg1->unk2D8;
    arg0->unkA2 = arg1->unk2D9;
}


typedef struct cpuAlienBoss2AttackThinkInit_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x90];
    u8 unkA0;
} cpuAlienBoss2AttackThinkInit_Struct;


void cpuAlienBoss2AttackThinkInit(cpuAlienBoss2AttackThinkInit_Struct *arg0, void *arg1) {
    void *var_a1;
    void *var_a2;

    if (D_801BBCCC == arg0->unkC) {
        var_a1 = &D_801BC03C;
    } else {
        var_a1 = &D_801BC3D8;
    }
    if (D_801BBCCC == arg0->unkC) {
        var_a2 = &D_801BC3D8;
    } else {
        var_a2 = &D_801BC03C;
    }
    battleCpuMoveReset(arg0, var_a1, var_a2);
    arg0->unkA0 = 99;
    cpuAlienBoss2ChooseAttack(arg0, var_a1, var_a2);
    gobjSetMidProc(arg0, cpuAlienBoss2AttackThink);
}


typedef struct cpuAlienBoss2AttackThink_StructO {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x81];
    u8 unk91;
    u8 pad92[8];
    s16 unk9A;
    u8 pad9C[4];
    u8 unkA0;
    u8 padA1[7];
    u8 unkA8;
    u8 padA9[3];
    void *unkAC;
    void *unkB0;
} cpuAlienBoss2AttackThink_StructO;

typedef struct cpuAlienBoss2AttackThink_StructG {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0x1031 - 0xE0];
    u8 unk1031;
} cpuAlienBoss2AttackThink_StructG;

extern cpuAlienBoss2AttackThink_StructG gGameWork;
typedef struct cpuAlienBoss2AttackThink_StructB2 {
    u8 pad0[0x38];
    u32 flag:1;
    u32 x:2;
    u32 b28:1;
} cpuAlienBoss2AttackThink_StructB2;


#define gGameWork gGameWork__cpuAlienBoss2AttackThink
#define cpuAlienBoss2AttackThink_StructB2 cpuAlienBoss2AttackThink_StructB2__cpuAlienBoss2AttackThink
#define cpuAlienBoss2AttackThink_StructG cpuAlienBoss2AttackThink_StructG__cpuAlienBoss2AttackThink
#define cpuAlienBoss2AttackThink_StructO cpuAlienBoss2AttackThink_StructO__cpuAlienBoss2AttackThink

typedef struct cpuAlienBoss2AttackThink_StructO {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x81];
    u8 unk91;
    u8 pad92[8];
    s16 unk9A;
    u8 pad9C[4];
    u8 unkA0;
    u8 padA1[7];
    u8 unkA8;
    u8 padA9[3];
    void *unkAC;
    void *unkB0;
} cpuAlienBoss2AttackThink_StructO;

typedef struct cpuAlienBoss2AttackThink_StructG {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0x1031 - 0xE0];
    u8 unk1031;
} cpuAlienBoss2AttackThink_StructG;

extern cpuAlienBoss2AttackThink_StructG gGameWork;
typedef struct cpuAlienBoss2AttackThink_StructB2 {
    u8 pad0[0x38];
    u32 flag:1;
    u32 x:2;
    u32 b28:1;
} cpuAlienBoss2AttackThink_StructB2;

void cpuAlienBoss2AttackThink(cpuAlienBoss2AttackThink_StructO *arg0, void *arg1) {
    cpuAlienBoss2ChooseAttack_StructB *a1;
    cpuAlienBoss2ChooseAttack_StructC *a2;
    u32 t;

    a1 = (gGameWork.unkDC == arg0->unkC) ? (cpuAlienBoss2ChooseAttack_StructB *)&D_801BC03C : (cpuAlienBoss2ChooseAttack_StructB *)&D_801BC3D8;
    a2 = (gGameWork.unkDC == arg0->unkC) ? (cpuAlienBoss2ChooseAttack_StructC *)&D_801BC3D8 : (cpuAlienBoss2ChooseAttack_StructC *)&D_801BC03C;
    if (arg0->unkA8 == 2) {
        cpuAlienBoss2ChooseAttack((cpuAlienBoss2ChooseAttack_StructA *)arg0, a1, a2);
        arg0->unkA8 = 0;
        return;
    }
    if ((a1->unk30 & 7) || (gGameWork.unk1031 == 6)) {
        arg0->unkA8 = 1;
        return;
    }
    if (gGameWork.unk1031 == 7) {
        arg0->unkAC = D_8038DA0C;
        arg0->unkB0 = D_8038DA0C;
        gobjSetMidProc(arg0, battleCpuThinkCommitAtMain);
        return;
    }
    if (a1->flag && !(arg0->unk9A & 2)) {
        cpuAlienBoss2ChooseAttack((cpuAlienBoss2ChooseAttack_StructA *)arg0, a1, a2);
        return;
    }
    if (a1->flag && ((cpuAlienBoss2AttackThink_StructB2 *)a1)->b28 && !(arg0->unk9A & 4)) {
        cpuAlienBoss2ChooseAttack((cpuAlienBoss2ChooseAttack_StructA *)arg0, a1, a2);
        return;
    }
    if (!a1->flag && (arg0->unk9A & 6)) {
        arg0->unk9A = 0;
        cpuAlienBoss2ChooseAttack((cpuAlienBoss2ChooseAttack_StructA *)arg0, a1, a2);
        return;
    }
    if (a1->unk2 < a1->unk0 / 5 && arg0->unkA0 != 0 && !(arg0->unk9A & 0x20)) {
        cpuAlienBoss2ChooseAttack((cpuAlienBoss2ChooseAttack_StructA *)arg0, a1, a2);
        return;
    }
    t = a2->f;
    if (t != 0 && !(arg0->unk9A & 8)) {
        cpuAlienBoss2ChooseAttack((cpuAlienBoss2ChooseAttack_StructA *)arg0, a1, a2);
        return;
    }
    if (t == 0 && (arg0->unk9A & 8)) {
        arg0->unk9A = 0;
        cpuAlienBoss2ChooseAttack((cpuAlienBoss2ChooseAttack_StructA *)arg0, a1, a2);
        return;
    }
    if (battleCpuLimbBreakChanged(arg0, a1, a2) != 0) {
        arg0->unk91 = 0;
        cpuAlienBoss2ChooseAttack((cpuAlienBoss2ChooseAttack_StructA *)arg0, a1, a2);
    }
}
#undef gGameWork
#undef cpuAlienBoss2AttackThink_StructB2
#undef cpuAlienBoss2AttackThink_StructG
#undef cpuAlienBoss2AttackThink_StructO


struct cpuAlienBoss2ChooseDefense_Struct1 {
    u8 pad[6];
    s16 unk6;
};

struct cpuAlienBoss2ChooseDefense_Struct2 {
    u8 pad[0xA5];
    u8 unkA5;
};

void cpuAlienBoss2ChooseDefense(struct cpuAlienBoss2ChooseDefense_Struct2 *arg0, struct cpuAlienBoss2ChooseDefense_Struct1 *arg1) {
    if (arg1->unk6 >= 0x64) {
        arg0->unkA5 = 2;
        return;
    }
    arg0->unkA5 = 0;
}


/* Readonly diagnostics, formerly D_8038DCA0.s. */
const u8 D_8038DCA0[0x68] =
    "\243\303\243\320\243\325(\245\250\245\244\245\352\245\242\245\363\270\345\245\334\245\271:\304\276\271\324\267\277)\244\316\260\334\306\260\244\313\244\317\244\244\244\352\244\336\244\271 by kohira\n\000\000\000\000"
    "\243\303\243\320\243\325(\245\250\245\244\245\352\245\242\245\363\270\345\245\334\245\271)\244\316\271\266\267\342\273\327\271\315\263\253\273\317\n";
