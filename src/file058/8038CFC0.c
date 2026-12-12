#include "common.h"
/* hh-data-storage begin (tools/hh/data_splits.json) */
extern s32 D_80000000;
extern void battleCpuClearPad();
extern void battleCpuMoveCountFrames();
extern void battleCpuThinkAft();
extern void cpuItemManMoveInit();
extern void cpuItemManAttackThinkInit();
u32 D_8038DC30[0xC] = { 0, (u32)&D_80000000, (u32)battleCpuClearPad, (u32)cpuItemManMoveInit, (u32)battleCpuMoveCountFrames, 0, (u32)&D_80000000, 0, (u32)cpuItemManAttackThinkInit, (u32)battleCpuThinkAft, 0, 0 };
/* hh-data-storage end */


extern void gobjSetMidProc(void *, s32);
extern void battleCpuMoveReset();
extern void cpuItemManMove();

void cpuItemManMoveInit(s32 arg0, s32 arg1) {
    battleCpuMoveReset();
    gobjSetMidProc(arg0, &cpuItemManMove);
}

#define gGameWork gGameWork__cpuItemManMove
#define D_801BBC8C D_801BBC8C__cpuItemManMove
#define D_801BBCAC D_801BBCAC__cpuItemManMove
#define D_801BC03C D_801BC03C__cpuItemManMove
#define D_801BC3D8 D_801BC3D8__cpuItemManMove
#define mathSinTbl13 mathSinTbl13__cpuItemManMove
#define mathCosTbl13 mathCosTbl13__cpuItemManMove
#define colLineTest colLineTest__cpuItemManMove
#define battleAngleToOpponent battleAngleToOpponent__cpuItemManMove
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuItemManMove
#define battleCpuStickSideways battleCpuStickSideways__cpuItemManMove
#define battleCpuMashRInGrab battleCpuMashRInGrab__cpuItemManMove
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuItemManMove
#define cpuItemManAttackThink_Glob cpuItemManAttackThink_Glob__cpuItemManMove
typedef struct cpuItemManAttackThink_Glob {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0xF51];
    u8 unk1031;
} cpuItemManAttackThink_Glob;
extern cpuItemManAttackThink_Glob gGameWork;
extern u8 D_801BC03C;
extern u8 D_801BC3D8;


typedef struct cpuItemManMove_Ent {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} cpuItemManMove_Ent;
typedef struct cpuItemManMove_Obj {
    u8 pad0[0xA0];
    u8 unkA0;
} cpuItemManMove_Obj;
typedef struct cpuItemManMove_Self {
    u8 pad0[0xC];
    cpuItemManMove_Obj *unkC;
    u8 pad10[0x90 - 0x10];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 pad93[2];
    u8 unk95;
    s16 unk96;
    u8 pad98[2];
    s16 unk9A;
    s32 unk9C;
} cpuItemManMove_Self;
typedef struct cpuItemManMove_Mov {
    s16 unk0;
    s16 unk2;
    u16 unk4;
    s16 unk6;
    s16 unk8;
} cpuItemManMove_Mov;
typedef struct cpuItemManMove_Pl {
    s16 unk0;
    s16 unk2;
    u8 pad4[2];
    s16 unk6;
    u8 pad8[0x30 - 8];
    u32 b0 : 3;
    u32 b1 : 4;
    u32 b2 : 2;
    u32 b3 : 2;
    u32 b4 : 2;
    u16 b5 : 3;     /* the command request: read as a halfword */
    u32 b6 : 6;
    u32 b7 : 2;
    u32 b8 : 8;
    u8 pad34[4];
    u32 c0 : 1;
    u32 c1 : 31;
    u8 pad3C[0x2D1 - 0x3C];
    u8 unk2D1;
} cpuItemManMove_Pl;
typedef struct cpuItemManMove_G {
    u8 pad0[0xDC];
    s32 unkDC;
    cpuItemManMove_Ent **unkE0;
    u8 pad0E4[0xF0 - 0xE4];
    cpuItemManMove_Ent **unkF0;
    u8 pad0F4[0x232 - 0xF4];
    s16 unk232;
    u8 pad234[0xB90 - 0x234];
    f32 unkB90;
    u8 padB94[0x1031 - 0xB94];
    u8 unk1031;
} cpuItemManMove_G;
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 colLineTest(f32, f32, f32, f32, f32, f32);
extern s16 battleAngleToOpponent();
extern s32 battleCpuFacingOpponent();
extern void battleCpuStickSideways();
extern s32 battleCpuMashRInGrab();
extern void battleCpuPadHoldTechButtons();
extern cpuItemManMove_Mov D_801BBC8C;
extern cpuItemManMove_Mov D_801BBCAC;

#define G ((cpuItemManMove_G *)&gGameWork)
#define P ((cpuItemManMove_Pl *)var_a1)
#define Q ((cpuItemManMove_Pl *)var_t2)

#undef gGameWork
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef G
#undef mathSinTbl13
#undef mathCosTbl13
#undef colLineTest
#undef battleAngleToOpponent
#undef battleCpuFacingOpponent
#undef battleCpuStickSideways
#undef battleCpuMashRInGrab
#undef battleCpuPadHoldTechButtons
#undef cpuItemManAttackThink_Glob
#define gGameWork gGameWork__cpuItemManMove_dcafbb23
#define D_801BBC8C D_801BBC8C__cpuItemManMove_dcafbb23
#define D_801BBCAC D_801BBCAC__cpuItemManMove_dcafbb23
#define D_801BC03C D_801BC03C__cpuItemManMove_dcafbb23
#define D_801BC3D8 D_801BC3D8__cpuItemManMove_dcafbb23
#define mathSinTbl13 mathSinTbl13__cpuItemManMove_dcafbb23
#define mathCosTbl13 mathCosTbl13__cpuItemManMove_dcafbb23
#define colLineTest colLineTest__cpuItemManMove_dcafbb23
#define battleAngleToOpponent battleAngleToOpponent__cpuItemManMove_dcafbb23
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuItemManMove_dcafbb23
#define battleCpuStickSideways battleCpuStickSideways__cpuItemManMove_dcafbb23
#define battleCpuMashRInGrab battleCpuMashRInGrab__cpuItemManMove_dcafbb23
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuItemManMove_dcafbb23
#define cpuItemManMove_Ent cpuItemManMove_Ent__cpuItemManMove_dcafbb23
#define cpuItemManMove_G cpuItemManMove_G__cpuItemManMove_dcafbb23
#define cpuItemManMove_Mov cpuItemManMove_Mov__cpuItemManMove_dcafbb23
#define cpuItemManMove_Obj cpuItemManMove_Obj__cpuItemManMove_dcafbb23
#define cpuItemManMove_Pl cpuItemManMove_Pl__cpuItemManMove_dcafbb23
#define cpuItemManMove_Self cpuItemManMove_Self__cpuItemManMove_dcafbb23
#define cpuItemManAttackThink_Glob cpuItemManAttackThink_Glob__cpuItemManMove_dcafbb23
typedef struct cpuItemManAttackThink_Glob {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0xF51];
    u8 unk1031;
} cpuItemManAttackThink_Glob;
extern cpuItemManAttackThink_Glob gGameWork;
extern u8 D_801BC03C;
extern u8 D_801BC3D8;

typedef struct cpuItemManMove_Ent {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} cpuItemManMove_Ent;
typedef struct cpuItemManMove_Obj {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x90];
    u8 unkA0;
} cpuItemManMove_Obj;
typedef struct cpuItemManMove_Self {
    u8 pad0[0xC];
    cpuItemManMove_Obj *unkC;
    u8 pad10[0x90 - 0x10];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 pad93[2];
    u8 unk95;
    s16 unk96;
    u8 pad98[2];
    s16 unk9A;
    s32 unk9C;
} cpuItemManMove_Self;
typedef struct cpuItemManMove_Mov {
    s16 unk0;
    s16 unk2;
    u16 unk4;
    s16 unk6;
    s16 unk8;
} cpuItemManMove_Mov;
typedef struct cpuItemManMove_Pl {
    s16 unk0;
    s16 unk2;
    u8 pad4[2];
    s16 unk6;
    u8 pad8[0x30 - 8];
    u32 b0 : 3;
    u32 b1 : 4;
    u32 b2 : 2;
    u32 b3 : 2;
    u32 b4 : 2;
    u16 b5 : 3;     /* the command request: read as a halfword */
    u32 b6 : 6;
    u32 b7 : 2;
    u32 b8 : 8;
    u8 pad34[4];
    u32 c0 : 1;
    u32 c1 : 31;
    u8 pad3C[0x2D1 - 0x3C];
    u8 unk2D1;
} cpuItemManMove_Pl;
typedef struct cpuItemManMove_G {
    u8 pad0[0xDC];
    s32 unkDC;
    cpuItemManMove_Ent **unkE0;
    u8 pad0E4[0xF0 - 0xE4];
    cpuItemManMove_Ent **unkF0;
    u8 pad0F4[0x232 - 0xF4];
    s16 unk232;
    u8 pad234[0xB90 - 0x234];
    f32 unkB90;
    u8 padB94[0x1031 - 0xB94];
    u8 unk1031;
} cpuItemManMove_G;
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 colLineTest(f32, f32, f32, f32, f32, f32);
extern s16 battleAngleToOpponent();
extern s32 battleCpuFacingOpponent();
extern void battleCpuStickSideways();
extern s32 battleCpuMashRInGrab();
extern void battleCpuPadHoldTechButtons();
extern cpuItemManMove_Mov D_801BBC8C;
extern cpuItemManMove_Mov D_801BBCAC;

#define G ((cpuItemManMove_G *)&gGameWork)

void cpuItemManMove(cpuItemManMove_Self *arg0, s32 arg1) {
    s16 sp46;
    s16 sp44;
    cpuItemManMove_Mov *sp40;
    cpuItemManMove_Ent **sp3C;
    cpuItemManMove_Pl *self;
    cpuItemManMove_Pl *other;
    cpuItemManMove_Ent *p;
    s16 sp2E;
    f32 sp28;

    sp44 = (s16)(0x2800 - G->unk232) & 0x1FFF;
    sp40 = (arg0->unkC->unkC == G->unkDC) ? &D_801BBC8C : &D_801BBCAC;
    sp3C = (arg0->unkC->unkC == G->unkDC) ? G->unkE0 : G->unkF0;
    self = (cpuItemManMove_Pl *)((arg0->unkC->unkC == G->unkDC) ? &D_801BC03C : &D_801BC3D8);
    other = (cpuItemManMove_Pl *)((arg0->unkC->unkC != G->unkDC) ? &D_801BC03C : &D_801BC3D8);
    if (arg0->unk91 == 1 && G->unk1031 == 7) {
        arg0->unk91 = 2;
    }
    if (self->b3 != 0 && self->b1 != 1) {
        if (G->unk1031 >= 7 && G->unk1031 != 0xF) {
            arg0->unk92 = arg0->unk95 = 0;
        }
        if (G->unk1031 == 5 && !self->b5 && battleCpuMashRInGrab(arg0, self, sp40, 0x1E) == 0) {
            if ((G->unkB90 < 15.0 || arg0->unk95 == 1) && (self->unk0 / 5 < self->unk2 || arg0->unkC->unkA0 == 0)) {
                if (arg0->unk95 == 0) {
                    arg0->unk95 = 1;
                    arg0->unk92 = 1;
                    return;
                }
                if ((other->b4 != 0 || other->b1 == 2) && other->unk2D1 >= 5) {
                    if (self->unk6 >= 0x64) {
                        sp40->unk4 = 0x8000;
                    }
                } else {
                    if (G->unkB90 > 20.0 || (self->unk0 / 5 >= self->unk2 && arg0->unkC->unkA0 != 0)) {
                        arg0->unk95 = 0;
                        arg0->unk92 = 0;
                        return;
                    }
                    if (arg0->unk91 == 2) {
                        arg0->unk91 = 3;
                        arg0->unk92 = 3;
                    }
                    if (arg0->unk92 == 1) {
                        if (self->unk6 >= 0x47) {
                            battleCpuPadHoldTechButtons(sp40, self);
                            arg0->unk91 = 1;
                            arg0->unk92 = 2;
                            return;
                        }
                        battleCpuStickSideways(arg0, sp40, 4);
                        return;
                    }
                    if (arg0->unk92 == 2) {
                        if (self->b7 == 2) {
                            arg0->unk92 = 3;
                        }
                        if (self->b7 == 0) {
                            arg0->unk92 = 1;
                        }
                    } else if (arg0->unk92 == 3) {
                        if (self->b3 != 0 || self->c0 != 0) {
                            if (self->unk6 >= 0x64 && battleCpuFacingOpponent(arg0) != 0) {
                                arg0->unk90 = 0;
                                arg0->unk92 = 4;
                                return;
                            }
                            battleCpuStickSideways(arg0, sp40, 4);
                        }
                    } else if (arg0->unk92 == 4) {
                        if (self->b3 != 0 || self->c0 != 0) {
                            self->b7 = 0;
                            sp40->unk4 = 0x8000;
                            arg0->unk91 = 0;
                            arg0->unk92 = 5;
                        }
                    } else if (arg0->unk92 == 5 && G->unk1031 == 5) {
                        arg0->unk92 = 1;
                    }
                }
            } else {
                if (arg0->unk91 == 1) {
                    arg0->unk91 = 2;
                }
                if (self->b7 == 2) {
                    self->b7 = 0;
                }
                if (self->unk0 / 5 >= self->unk2 && arg0->unkC->unkA0 != 0) {
                    if (self->unk6 >= 0x1F && (G->unkB90 > 30.0f || (sp28 = mathCosTbl13((s16)(battleAngleToOpponent(arg0) + 0x1000) & 0x1FFF), colLineTest((p = sp3C[0xB])->unk4, p->unk8, p->unkC, sp28 * 20.0f + p->unk4, p->unk8, p->unkC + mathSinTbl13((s16)(battleAngleToOpponent(arg0) + 0x1000) & 0x1FFF) * 20.0f) != 0))) {
                        sp40->unk4 = 0x8000;
                        return;
                    }
                    arg0->unk9A = 0;
                    arg0->unk96 = battleAngleToOpponent(arg0) + 0x1000;
                    sp46 = (s16)(arg0->unk96 + sp44) & 0x1FFF;
                } else {
                    sp28 = mathCosTbl13(battleAngleToOpponent(arg0) & 0x1FFF);
                    if (colLineTest((p = sp3C[0xB])->unk4, p->unk8, p->unkC, sp28 * 20.0f + p->unk4, p->unk8, p->unkC + mathSinTbl13(battleAngleToOpponent(arg0) & 0x1FFF) * 20.0f) == 0) {
                        sp2E = battleAngleToOpponent(arg0);
                        arg0->unk96 = mathSinTbl13((arg0->unk9C & 0xFF) << 7) * 1024.0f + (f32)sp2E;
                    } else {
                        sp28 = mathCosTbl13((s16)(battleAngleToOpponent(arg0) + 0x800) & 0x1FFF);
                        if (colLineTest((p = sp3C[0xB])->unk4, p->unk8, p->unkC, sp28 * 60.0f + p->unk4, p->unk8, p->unkC + mathSinTbl13((s16)(battleAngleToOpponent(arg0) + 0x800) & 0x1FFF) * 60.0f) == 0) {
                            arg0->unk96 = battleAngleToOpponent(arg0) + 0x800;
                        } else {
                            arg0->unk96 = battleAngleToOpponent(arg0) - 0x800;
                        }
                        if (G->unkB90 > 50.0f) {
                            arg0->unk9A = 0x14;
                        }
                    }
                    sp46 = (s16)(arg0->unk96 + sp44) & 0x1FFF;
                }
                arg0->unk96 = 0;
                if (arg0->unk9A > 0) {
                    arg0->unk9A = arg0->unk9A - 1;
                    sp40->unk2 = 0x2000;
                    sp40->unk6 = -mathCosTbl13(sp46) * 40.0f;
                    sp40->unk8 = mathSinTbl13(sp46) * 40.0f;
                    return;
                }
                sp40->unk6 = -mathCosTbl13(sp46) * 80.0f;
                sp40->unk8 = mathSinTbl13(sp46) * 80.0f;
            }
        }
    }
}
#undef G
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
#undef battleCpuMashRInGrab
#undef battleCpuPadHoldTechButtons
#undef cpuItemManMove_Ent
#undef cpuItemManMove_G
#undef cpuItemManMove_Mov
#undef cpuItemManMove_Obj
#undef cpuItemManMove_Pl
#undef cpuItemManMove_Self
#undef cpuItemManAttackThink_Glob
#define gGameWork gGameWork__cpuItemManMove
#define D_801BBC8C D_801BBC8C__cpuItemManMove
#define D_801BBCAC D_801BBCAC__cpuItemManMove
#define D_801BC03C D_801BC03C__cpuItemManMove
#define D_801BC3D8 D_801BC3D8__cpuItemManMove
#define G ((cpuItemManMove_G *)&gGameWork)
#define mathSinTbl13 mathSinTbl13__cpuItemManMove
#define mathCosTbl13 mathCosTbl13__cpuItemManMove
#define colLineTest colLineTest__cpuItemManMove
#define battleAngleToOpponent battleAngleToOpponent__cpuItemManMove
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuItemManMove
#define battleCpuStickSideways battleCpuStickSideways__cpuItemManMove
#define battleCpuMashRInGrab battleCpuMashRInGrab__cpuItemManMove
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuItemManMove
#define cpuItemManAttackThink_Glob cpuItemManAttackThink_Glob__cpuItemManMove
#undef G
#undef P
#undef Q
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
#undef battleCpuMashRInGrab
#undef battleCpuPadHoldTechButtons
#undef cpuItemManAttackThink_Glob


typedef struct cpuItemManChooseAttack_StructA0 {
    u8 pad0[0x9A];
    s16 unk9A;
    u8 pad1[0x4];
    u8 unkA0;
    u8 unkA1;
    u8 unkA2;
} cpuItemManChooseAttack_StructA0;

typedef struct cpuItemManChooseAttack_StructA1 {
    s16 unk0;
    s16 unk2;
    u8 pad0[0x2D4];
    u8 unk2D8;
    u8 unk2D9;
} cpuItemManChooseAttack_StructA1;

typedef struct cpuItemManChooseAttack_StructA2 {
    u8 pad0[0x30];
    s32 unk30;
    u8 pad1[0x2D1 - 0x34];
    u8 unk2D1;
} cpuItemManChooseAttack_StructA2;

extern void battleCpuPickTechByFacing(void *a);
extern void battleCpuPickTechnique(void *a, void *b, s32 c);
extern s32 battleRand(s32 a);

void cpuItemManChooseAttack(void *arg0, void *arg1, void *arg2) {
    cpuItemManChooseAttack_StructA0 *a0 = arg0;
    cpuItemManChooseAttack_StructA1 *a1 = arg1;
    cpuItemManChooseAttack_StructA2 *a2 = arg2;
    s32 temp_v0;

    if ((((s16) a1->unk0 / 5) >= a1->unk2) && (a0->unkA0 != 0)) {
        a1->unk2D8 = 0xBU;
        a1->unk2D9 = 1U;
        a0->unkA0 = (u8) (a0->unkA0 - 1);
        a0->unk9A = 0x20;
    } else {
        temp_v0 = a2->unk30;
        if (((((u32) (temp_v0 << 0xB) >> 0x1E) != 0) || (((u32) (temp_v0 * 8) >> 0x1C) == 2)) && ((s32) a2->unk2D1 >= 5)) {
            battleCpuPickTechByFacing(a1);
            a0->unk9A = 8;
        } else if (battleRand(2) == 0) {
            a1->unk2D8 = 0U;
            battleCpuPickTechnique(a0, a1, battleRand(2) & 0xFF);
        } else {
            a1->unk2D8 = 1U;
            battleCpuPickTechnique(a0, a1, 0);
        }
    }
    a0->unkA1 = (u8) a1->unk2D8;
    a0->unkA2 = (u8) a1->unk2D9;
}


typedef struct cpuItemManAttackThinkInit_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x90];
    u8 unkA0;
} cpuItemManAttackThinkInit_Struct;

extern s32 D_801BBCCC;
extern u8 D_801BC03C;
extern u8 D_801BC3D8;
extern void cpuItemManAttackThink();

void cpuItemManAttackThinkInit(cpuItemManAttackThinkInit_Struct *arg0, void *arg1) {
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
    arg0->unkA0 = 3;
    cpuItemManChooseAttack(arg0, var_a1, var_a2);
    gobjSetMidProc(arg0, cpuItemManAttackThink);
}


typedef struct cpuItemManAttackThink_Glob {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0xF51];
    u8 unk1031;
} cpuItemManAttackThink_Glob;
typedef struct cpuItemManAttackThink_Obj {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad2[0x81];
    u8 unk91;
    u8 pad3[8];
    s16 unk9A;
    u8 pad4[4];
    u8 unkA0;
    u8 pad5[7];
    u8 unkA8;
    u8 pad6[3];
    void *unkAC;
    void *unkB0;
} cpuItemManAttackThink_Obj;
typedef struct cpuItemManAttackThink_P {
    s16 unk0;
    s16 unk2;
    u8 pad[0x2C];
    u16 unk30;
} cpuItemManAttackThink_P;
typedef struct cpuItemManAttackThink_Q {
    u8 pad0[0x30];
    s32 unk30;
    u8 pad1[0x2D1 - 0x34];
    u8 unk2D1;
} cpuItemManAttackThink_Q;
extern cpuItemManAttackThink_Glob gGameWork;
extern u8 battleCpuThinkCommitAtMain[];
extern u8 D_8038D9DC[];
extern s32 battleCpuLimbBreakChanged();

void cpuItemManAttackThink(cpuItemManAttackThink_Obj *arg0, s32 arg1) {
    cpuItemManAttackThink_P *a1;
    cpuItemManAttackThink_Q *a2;

    if (arg0->unkC == gGameWork.unkDC) {
        a1 = (cpuItemManAttackThink_P *)&D_801BC03C;
    } else {
        a1 = (cpuItemManAttackThink_P *)&D_801BC3D8;
    }
    if (arg0->unkC == gGameWork.unkDC) {
        a2 = (cpuItemManAttackThink_Q *)&D_801BC3D8;
    } else {
        a2 = (cpuItemManAttackThink_Q *)&D_801BC03C;
    }
    if (arg0->unkA8 == 2) {
        cpuItemManChooseAttack(arg0, a1, a2);
        arg0->unkA8 = 0;
        return;
    }
    if ((a1->unk30 & 7) || gGameWork.unk1031 == 6) {
        arg0->unkA8 = 1;
        return;
    }
    if (gGameWork.unk1031 == 7) {
        arg0->unkAC = (void *)D_8038D9DC;
        arg0->unkB0 = (void *)D_8038D9DC;
        gobjSetMidProc((s32)arg0, battleCpuThinkCommitAtMain);
        return;
    }
    if (a1->unk0 / 5 >= a1->unk2 && !(arg0->unk9A & 0x20) && arg0->unkA0 != 0) {
        cpuItemManChooseAttack(arg0, a1, a2);
        return;
    }
    if (battleCpuLimbBreakChanged(arg0, a1, a2) != 0) {
        arg0->unk91 = 0;
        cpuItemManChooseAttack(arg0, a1, a2);
        return;
    }
    if (((((u32)a2->unk30 << 11) >> 30) != 0 || (((u32)a2->unk30 << 3) >> 28) == 2) && a2->unk2D1 >= 5) {
        cpuItemManChooseAttack(arg0, a1, a2);
        return;
    }
    if ((((u32)a2->unk30 << 11) >> 30) == 0 && (arg0->unk9A & 8)) {
        cpuItemManChooseAttack(arg0, a1, a2);
        arg0->unk9A ^= 8;
    }
}

typedef struct cpuItemManChooseDefense_Struct0 { u8 pad[0xA5]; u8 unkA5; } cpuItemManChooseDefense_Struct0;
typedef struct cpuItemManChooseDefense_Struct1 { u8 pad0[6]; s16 unk6; u8 pad1[0x32B]; u8 unk333; } cpuItemManChooseDefense_Struct1;
extern void battleCpuPickEvadeDir();
void cpuItemManChooseDefense(cpuItemManChooseDefense_Struct0 *arg0, cpuItemManChooseDefense_Struct1 *arg1) {
    u32 t = arg1->unk333;
    if (t == 0) goto a;
    if (t == 1) goto a;
    if (t != 2) goto end;
    goto b;
a:
    battleCpuPickEvadeDir();
    arg1->unk333 = arg1->unk333 + 1;
    goto end;
b:
    if (arg1->unk6 >= 0x64) {
        arg0->unkA5 = 1;
    } else {
        battleCpuPickEvadeDir();
    }
    arg1->unk333 = 0;
end:
    return;
}


/* Readonly diagnostics, formerly D_8038DC60.s. */
const u8 D_8038DC60[0x5C] =
    "\243\303\243\320\243\325(\245\242\245\244\245\306\245\340\303\313:\304\276\271\324\267\277)\244\316\260\334\306\260\244\313\244\317\244\244\244\352\244\336\244\271 by kohira\n\000\000"
    "\243\303\243\320\243\325(\245\242\245\244\245\306\245\340\303\313)\244\316\271\266\267\342\273\327\271\315\263\253\273\317\n\000\000";
