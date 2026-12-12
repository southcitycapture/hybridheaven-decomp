#include "common.h"


struct cpuBrosMove_StructObj {
    u8 pad0[4]; s16 unk4, unk6, unk8; u8 pad1[0x26];
    u32 p0:3, f3:4, p1:2, f9:2, f11:2;      /* 0x30: the fighter's flag word, by the width of each access */
    u16 request:3;
    u8 f32_2:6, f32_0:2;
    u8 pad33;
    u8 unk34[4]; u32 unk38;
    u8 pad3C[0x29C];
    u8 unk2D8;
    u8 unk2D9;
    u8 pad2DA[0x38];
    s16 unk312;
};
struct cpuBrosMove_StructVec { u8 pad[4]; f32 unk4, unk8, unkC; };
struct cpuBrosMove_StructMid { u8 pad[0xC]; s32 unkC; u8 pad10[0x90]; u8 unkA0; };
struct cpuBrosMove_StructArg {
    u8 pad0[12]; struct cpuBrosMove_StructMid *unkC; u8 pad1[0x80];
    u8 unk90, unk91, unk92, pad2[2], unk95;
};
struct cpuBrosMove_StructG {
    u8 pad0[0x30]; u16 unk30; u8 pad1[0xaa]; s32 unkDC;
    struct cpuBrosMove_StructVec **unkE0; u8 pad2[12];
    struct cpuBrosMove_StructVec **unkF0; u8 pad3[0x13e]; s16 unk232;
    u8 pad4[0x960]; f32 unkB94; u8 pad5[0x499]; u8 unk1031;
};
extern struct cpuBrosMove_StructG gGameWork__cpuBrosMove;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];
#define GLOB gGameWork__cpuBrosMove
extern s32 battleRand(), battleAngleToOpponent(), battleCpuFacingOpponent(), battleCpuStickSideways(), battleCpuMashRInGrab(), battleCpuPadHoldTechButtons();
extern f32 mathSinTbl13(s16), mathCosTbl13(s16);
extern s32 colLineTest(f32,f32,f32,f32,f32,f32);
#define V (arg0->unkC->unkC)
#define k (2048.0f * sp58)
void cpuBrosMove(struct cpuBrosMove_StructArg *arg0, s32 arg1) {
    s16 sp5E; f32 sp58; s16 sp56;
    struct cpuBrosMove_StructObj *sp50, *a1, *t1;
    enum State { Idle, Approach, Follow, Wait, Finish };
    void *sp44; long v; struct cpuBrosMove_StructVec *p; f32 sp38, sp34;
    sp56 = (s16)(0x2800 - GLOB.unk232) & 0x1FFF;
    sp50 = (GLOB.unkDC == V) ? (void *)D_801BBC8C : (void *)D_801BBCAC;
    if (GLOB.unkDC == V) a1 = (void *)D_801BC03C; else a1 = (void *)D_801BC3D8;
    if (GLOB.unkDC != V) t1 = (void *)D_801BC03C; else t1 = (void *)D_801BC3D8;
    if (GLOB.unkDC == V) sp44 = GLOB.unkE0; else sp44 = GLOB.unkF0;
    if (arg0->unk91 == 1 && GLOB.unk1031 == 7) arg0->unk91 = 2;
    if (a1->f9 != 0 && a1->f3 != 1) {
        if (GLOB.unk1031 >= 7 && GLOB.unk1031 != 0xF) arg0->unk92 = arg0->unk95 = 0;
        if (GLOB.unk1031 == 5 && a1->request == 0 && (v = battleCpuMashRInGrab(arg0, a1, sp50, 0xA)) == 0) {
            if ((f64)GLOB.unkB94 < 20.0 && ((t1->f11 != 0 && (t1->unk312 >= 0xB || t1->f3 == 1)) || t1->f3 == 2)) {
                if (a1->unk6 >= 0x64) *(u16 *)&sp50->unk4 = 0x8000;
            } else {
                if (arg0->unk92 == Idle) {
                    if (arg0->unk91 == 1) arg0->unk91 = 2;
                    if (a1->f32_0 == 2U) a1->f32_0 = 0;
                    if ((a1->unk38 >> 31) != 0) { arg0->unk90 = 0; arg0->unk92 = 3; return; }
                    if (a1->unk6 >= 0x46 && (f64)GLOB.unkB94 < 12.0) {
                        sp5E = (s16)(battleAngleToOpponent(arg0, a1) + sp56) & 0x1FFF;
                        sp50->unk6 = -mathCosTbl13(sp5E) * 80.0f;
                        sp50->unk8 = mathSinTbl13(sp5E) * 80.0f;
                        arg0->unk90 = 0; arg0->unk92 = Approach; return;
                    }
                    if (GLOB.unkB94 > 60.0f) {
                        sp5E = (s16)(battleAngleToOpponent(arg0, a1) + sp56) & 0x1FFF;
                        sp50->unk6 = -mathCosTbl13(sp5E) * 80.0f;
                        sp50->unk8 = mathSinTbl13(sp5E) * 80.0f; return;
                    }
                    if (((f64)GLOB.unkB94 > 14.0 && (GLOB.unk30 % 10) < 3) || t1->f11 != 0 || t1->f3 != 0) sp58 = 0.0f; else sp58 = 1.0f;
                    if (t1->f11 == 0 && (f64)GLOB.unkB94 > 25.0 && a1->unk6 >= 0x64) {
                        if (battleCpuFacingOpponent(arg0, a1) != 0 && t1->f3 == 0) {
                            a1->f32_0 = 0; *(u16 *)&sp50->unk4 = 0x8000; return;
                        }
                    }
                    if (GLOB.unk30 & 0x80) {
                        sp38 = mathCosTbl13((s16)((s16)((f32)battleAngleToOpponent(arg0, a1) + k) & 0x1FFF));
                        sp34 = mathSinTbl13((s16)((s16)((f32)battleAngleToOpponent(arg0) + k) & 0x1FFF));
                        p = ((struct cpuBrosMove_StructVec **)sp44)[11];
                        if (colLineTest(p->unk4,p->unk8,p->unkC,sp38 * 20.0f + p->unk4,p->unk8,sp34 * 20.0f + p->unkC) == 0)
                            sp5E = (s16)((f32)battleAngleToOpponent(arg0) + k + (f32)sp56) & 0x1FFF;
                    } else {
                        sp38 = mathCosTbl13((s16)((s16)((f32)battleAngleToOpponent(arg0, a1) - k) & 0x1FFF));
                        sp34 = mathSinTbl13((s16)((s16)((f32)battleAngleToOpponent(arg0) - k) & 0x1FFF));
                        p = ((struct cpuBrosMove_StructVec **)sp44)[11];
                        if (colLineTest(p->unk4,p->unk8,p->unkC,sp38 * 20.0f + p->unk4,p->unk8,sp34 * 20.0f + p->unkC) == 0)
                            sp5E = (s16)((f32)battleAngleToOpponent(arg0) + (-2048.0f * sp58) + (f32)sp56) & 0x1FFF;
                    }
                    sp50->unk6 = -mathCosTbl13(sp5E) * 80.0f;
                    sp50->unk8 = mathSinTbl13(sp5E) * 80.0f; return;
                }
                v = arg0->unk92;
                if (arg0->unk92 == Approach) {
                    if ((f64)GLOB.unkB94 > 15.0) {
                        if (battleCpuFacingOpponent(arg0, a1) == 0) { arg0->unk92 = 0; return; }
                    }
                    if ((a1->unk38 >> 31) != 0) { arg0->unk90 = 0; arg0->unk92 = 3; return; }
                    if (arg0->unk91 != 2) {
                        battleCpuPadHoldTechButtons(sp50, a1); arg0->unk91 = 1; arg0->unk92 = 2; return;
                    }
                    arg0->unk92 = 4; return;
                } else if (v == Follow) {
                    if ((a1->unk38 >> 31) != 0) { arg0->unk90 = 0; arg0->unk92 = 3; return; }
                    if ((f64)GLOB.unkB94 > 15.0) { arg0->unk92 = 0; return; }
                    if (a1->f32_0 == 2U) {
                        sp5E = (s16)(battleAngleToOpponent(arg0, a1) + sp56) & 0x1FFF;
                        sp50->unk6 = -mathCosTbl13(sp5E) * 40.0f;
                        sp50->unk8 = mathSinTbl13(sp5E) * 40.0f; arg0->unk92 = 4; return;
                    }
                    if (a1->f32_0 == 0) arg0->unk92 = Approach;
                } else if (v == Wait) {
                    if ((a1->unk38 >> 31) != 0) {
                        if (arg0->unk90++ >= 0x1F) { arg0->unk92 = 4; arg0->unk90 = 0; return; }
                    }
                    if ((f64)GLOB.unkB94 > 15.0 || (a1->unk38 >> 31) == 0) arg0->unk92 = 0;
                } else if (v == Finish) {
                    if (a1->unk6 >= 0x64) {
                        if (battleCpuFacingOpponent(arg0, a1) != 0) {
                            a1->f32_0 = 0; *(u16 *)&sp50->unk4 = 0x8000;
                            if (a1->unk6 == a1->unk4 && (a1->unk38 >> 31) == 0) {
                                a1->unk2D8 = 0xA; a1->unk2D9 = battleRand(2, a1);
                            } else if (a1->unk2D8 == 0xB) arg0->unkC->unkA0 = arg0->unkC->unkA0 - 1;
                            arg0->unk91 = 0; arg0->unk92 = 0; return;
                        }
                    }
                    if ((f64)GLOB.unkB94 > 15.0) { arg0->unk92 = 0; return; }
                    battleCpuStickSideways(arg0,sp50,7);
                }
            }
        }
    }
}
