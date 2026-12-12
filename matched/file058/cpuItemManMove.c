#include "common.h"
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
