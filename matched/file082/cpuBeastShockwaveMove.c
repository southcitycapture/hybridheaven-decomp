#include "common.h"
extern u8 gGameWork[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];


typedef struct cpuBeastShockwaveMove_StructU { u8 pad0[0x1C]; s32 unk1C; } cpuBeastShockwaveMove_StructU;
typedef struct cpuBeastShockwaveMove_StructT { u8 pad0[0x5C]; cpuBeastShockwaveMove_StructU *unk5C; } cpuBeastShockwaveMove_StructT;
typedef struct cpuBeastShockwaveMove_StructP {
    u8 pad0[6]; s16 unk6; u8 pad8[0x28];
    union {
        struct { u32 bf0:3; u32 bf3:4; u32 bf7:2; u32 bf9:2; u32 bf11:2; u16 bf13:3; u32 bf16:6; u32 bf22:2; u32 bf24:3; u32 bf27:2; u32 bf29:3; } b;
        struct { u16 h30; u8 unk32; u8 unk33; } c;
    } u30;
    u8 pad34[0x10]; s16 unk44; u8 pad46[0x2FC-0x46]; u8 unk2FC; u8 pad2FD[0x312-0x2FD]; s16 unk312; u8 pad314[0x390-0x314]; u8 unk390;
} cpuBeastShockwaveMove_StructP;
typedef struct cpuBeastShockwaveMove_StructC { u8 pad0[2]; s16 unk2; u16 unk4; s16 unk6; s16 unk8; } cpuBeastShockwaveMove_StructC;
typedef struct cpuBeastShockwaveMove_StructG { u8 pad0[0xDC]; cpuBeastShockwaveMove_StructT *unkDC; u8 padE0[0xC]; cpuBeastShockwaveMove_StructT *unkEC; u8 padF0[0x232-0xF0]; s16 unk232; u8 pad234[0x44C-0x234]; u8 unk44C[0xB90-0x44C]; f32 unkB90; u8 padB94[0x1031-0xB94]; u8 unk1031; } cpuBeastShockwaveMove_StructG;
typedef struct cpuBeastShockwaveMove_StructB { u8 pad0[0xC]; void *unkC; u8 pad10[0x88]; s16 unk98; } cpuBeastShockwaveMove_StructB;
typedef struct cpuBeastShockwaveMove_StructA { u8 pad0[0xC]; cpuBeastShockwaveMove_StructB *unkC; u8 pad10[0x81]; u8 unk91; u8 unk92; u8 pad93[2]; u8 unk95; u8 pad96[2]; s16 unk98; s16 unk9A; } cpuBeastShockwaveMove_StructA;

extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 battleMotionIndexOf();
extern s32 battleAngleToOpponent(void *, void *, void *);
extern s32 battleCpuFacingOpponent();
extern s32 battleCpuStickBackThenForward();
extern void battleCpuPadHoldTechButtons(void *, void *);
#define G (*(cpuBeastShockwaveMove_StructG *)gGameWork)

void cpuBeastShockwaveMove(cpuBeastShockwaveMove_StructA *arg0, s32 arg1) {
    s16 sp2E;
    s16 sp2C;
    cpuBeastShockwaveMove_StructC *sp28;
    s32 var_a0;
    cpuBeastShockwaveMove_StructP *a;
    cpuBeastShockwaveMove_StructP *b;
    u8 sp1B;
    cpuBeastShockwaveMove_StructT *active;
    f64 d;

    sp2C = (s16)(0x2800 - G.unk232) & 0x1FFF;
    active = G.unkDC;
    sp28 = (cpuBeastShockwaveMove_StructC *)((active == arg0->unkC->unkC) ? D_801BBC8C : D_801BBCAC);
    a = (cpuBeastShockwaveMove_StructP *)((active == arg0->unkC->unkC) ? D_801BC03C : D_801BC3D8);
    b = (cpuBeastShockwaveMove_StructP *)((active == arg0->unkC->unkC) ? D_801BC3D8 : D_801BC03C);
    if ((s32)&G + 0x44C == (s32)b) {
        var_a0 = active->unk5C->unk1C;
    } else {
        var_a0 = G.unkEC->unk5C->unk1C;
    }
    sp1B = battleMotionIndexOf(var_a0, a, &G);
    if (arg0->unk91 == 1 && G.unk1031 == 7) {
        arg0->unk91 = 2;
    }
    if (a->u30.b.bf9 != 0 && a->u30.b.bf3 != 1) {
        if (G.unk1031 >= 7 && G.unk1031 != 15) {
            arg0->unk92 = arg0->unk95 = 0;
        }
        if (a->u30.b.bf13 == 0 && G.unk1031 == 5) {
            d = G.unkB90;
            if ((d < 20.0 || arg0->unk95 == 1) && a->u30.b.bf27 == 0) {
                if (arg0->unk95 == 0) {
                    arg0->unk95 = 1;
                    arg0->unk92 = 1;
                    return;
                }
                if (d > 30.0) {
                    arg0->unk95 = 0;
                    arg0->unk92 = 0;
                    return;
                }
                if ((b->u30.b.bf11 != 0 && b->unk312 >= 11) || b->u30.b.bf3 == 2) {
                    if (a->unk6 >= 100) {
                        sp28->unk4 = 0x8000;
                    }
                } else {
                    if (a->unk6 >= 100 && arg0->unk98 < b->unk2FC) {
                        a->unk44 = 50;
                        a->unk390 = 1;
                        arg0->unk95 = 0;
                        arg0->unk92 = 0;
                        arg0->unk98++;
                        return;
                    }
                    if (arg0->unk91 == 2) {
                        arg0->unk92 = 3;
                    }
                    if (arg0->unk92 == 1) {
                        if (a->unk6 >= 0x47) {
                            battleCpuPadHoldTechButtons(sp28, a);
                            arg0->unk91 = 1;
                            arg0->unk92 = 2;
                        } else {
                            battleCpuStickBackThenForward(arg0, sp28, 4);
                        }
                    } else if (arg0->unk92 == 2) {
                        if (a->u30.b.bf22 == 2) {
                            arg0->unk92 = 3;
                        }
                        if (a->u30.b.bf22 == 0) {
                            arg0->unk92 = 1;
                        }
                    } else if (arg0->unk92 == 3) {
                        if (a->unk6 >= 100) {
                            if (battleCpuFacingOpponent(arg0, a, &G) != 0) {
                                a->u30.b.bf22 = 0;
                                sp28->unk4 = 0x8000;
                                arg0->unk91 = 0;
                                return;
                            }
                        }
                        battleCpuStickBackThenForward(arg0, sp28, 4);
                    }
                }
            } else {
                if (arg0->unk91 == 1) {
                    arg0->unk91 = 2;
                }
                if (a->u30.b.bf22 == 2) {
                    a->u30.b.bf22 = 0;
                }
                sp2E = (s16)(battleAngleToOpponent(arg0, a, &G) + sp2C) & 0x1FFF;
                if (G.unkB90 < 45.0f && G.unkB90 > 25.0f && a->unk6 >= 100) {
                    if (battleCpuFacingOpponent(arg0, a, &G) != 0 && arg0->unkC->unk98 != 0 && b->u30.b.bf11 == 0) {
                        sp28->unk4 = 0x8000;
                        arg0->unkC->unk98--;
                        return;
                    }
                }
                if (G.unkB90 > 60.0f) {
                    arg0->unk9A = 30;
                }
                var_a0 = arg0->unk9A > 0;
                arg0->unk9A--;
                if (var_a0) {
                    sp28->unk2 = 0x2000;
                    sp28->unk6 = -mathCosTbl13(sp2E) * 40.0f;
                    sp28->unk8 = mathSinTbl13(sp2E) * 40.0f;
                    return;
                }
                if (sp1B >= 21 || G.unkB90 > 20.0f) {
                    sp28->unk6 = -mathCosTbl13(sp2E) * 80.0f;
                    sp28->unk8 = mathSinTbl13(sp2E) * 80.0f;
                    return;
                }
                sp28->unk6 = -mathCosTbl13(sp2E) * 40.0f;
                sp28->unk8 = mathSinTbl13(sp2E) * 40.0f;
            }
        }
    }
}
