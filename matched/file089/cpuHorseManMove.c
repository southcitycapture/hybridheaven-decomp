#include "common.h"
typedef struct cpuHorseManAttackThink_StructG {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
} cpuHorseManAttackThink_StructG;
extern cpuHorseManAttackThink_StructG gGameWork;
extern u8 D_801BC03C;
extern u8 D_801BC3D8;
typedef struct cpuHorseManAttackThink_StructO {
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
} cpuHorseManAttackThink_StructO;


typedef struct cpuHorseManMove_StructObj {
    u8 pad0[12];
    cpuHorseManAttackThink_StructO *unkC;
    u8 pad10[0x80];
    u8 unk90, unk91, unk92, pad93[2], unk95, pad96[2];
    s16 unk98, unk9A;
} Obj;
typedef struct cpuHorseManMove_StructEnt {
    u8 pad[2]; s16 unk2; u16 unk4; s16 unk6, unk8;
} Ent;
typedef struct cpuHorseManMove_StructPos { u8 pad[4]; f32 unk4, unk8, unkC; } Pos;
typedef struct cpuHorseManMove_StructActor { u8 pad[0x2C]; Pos *pos; } Actor;
typedef struct cpuHorseManMove_StructG {
    u8 pad0[0x30]; u16 unk30; u8 pad32[0xDC-0x32]; s32 unkDC;
    Actor *unkE0; u8 padE4[12]; Actor *unkF0; u8 padF4[0x232-0xF4];
    s16 unk232; u8 pad234[0xB94-0x234]; f32 unkB94;
    u8 padB98[0x1031-0xB98]; u8 unk1031;
} G;
typedef struct cpuHorseManMove_StructT {
    u8 pad0[6]; s16 unk6; u8 pad8[0x28];
    union { u32 w; u8 b[4]; struct { u32 hi:13; u32 f:3; u32 lo:16; } bf; } u30;
    u8 pad34[4]; u32 unk38; u8 pad3C[0x2FC-0x3C]; u8 unk2FC;
    u8 pad2FD[0x312-0x2FD]; s16 unk312;
} T;
#define unk32 u30.b[2]
#define GG (*(G *)&gGameWork)
extern u16 D_801BBC20;
extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];
extern f32 mathSinTbl13(s16), mathCosTbl13(s16);
extern s32 colLineTest(f32,f32,f32,f32,f32,f32);
extern s32 battleAngleToOpponent();
extern s32 battleCpuFacingOpponent(void *);
extern s32 battleCpuMashRWhenGrabbed();
extern void battleCpuPadHoldTechButtons(void *, void *);

void cpuHorseManMove(Obj *arg0, s32 arg1) {
    s32 v, w;
    f32 sp54;
    s16 sp52, sp50;
    Ent *sp4C;
    T *sp48, *sp44;
    Actor *sp40;
#define p (sp40->pos)
    sp50 = (s16)(u16)(0x2800 - GG.unk232) & 0x1FFF;
    v = arg0->unkC->unkC;
    w = GG.unkDC;
    sp4C = w == v ? (Ent *)D_801BBC8C : (Ent *)D_801BBCAC;
    if (w == v) sp48 = (T *)&D_801BC03C; else sp48 = (T *)&D_801BC3D8;
    if (w == v) sp44 = (T *)&D_801BC3D8; else sp44 = (T *)&D_801BC03C;
    if (w == v) sp40 = GG.unkE0; else sp40 = GG.unkF0;
    if (arg0->unk91 == 1 && GG.unk1031 == 7) arg0->unk91 = 2;
    if (((sp48->u30.w << 9) >> 30) != 0 && ((sp48->u30.w << 3) >> 28) != 1) {
        if (GG.unk1031 >= 7 && GG.unk1031 != 0xF) arg0->unk92 = arg0->unk95 = 0;
        if (GG.unk1031 == 5 && !sp48->u30.bf.f) {
            if (battleCpuMashRWhenGrabbed(arg0, sp48, sp4C, 0xA) != 0) return;
            if (arg0->unk92 == 0) {
                if (arg0->unk91 == 1) arg0->unk91 = 2;
                if (sp48->unk6 >= 0x46 && GG.unkB94 < 15.0) {
                    if ((((sp44->u30.w << 11) >> 30) != 0 && sp44->unk312 >= 0xB) || ((sp44->u30.w << 3) >> 28) == 2) {
                        if (sp48->unk6 >= 0x64) sp4C->unk4 = 0x8000;
                        return;
                    } else {
                        sp52 = (s16)(battleAngleToOpponent(arg0, &gGameWork) + sp50) & 0x1FFF;
                        sp4C->unk6 = (s32)(-mathCosTbl13(sp52) * 80.0f);
                        sp4C->unk8 = (s32)(mathSinTbl13(sp52) * 80.0f);
                        arg0->unk92 = 1;
                        arg0->unk90 = 0;
                    }
                } else {
                    arg0->unk92 = 0;
                    if (GG.unkB94 > 20.0f) {
                        sp52 = (s16)(battleAngleToOpponent(arg0, &gGameWork) + sp50) & 0x1FFF;
                        if (arg0->unk98 == 0) {
                            sp4C->unk2 = 0x2000;
                            sp4C->unk6 = (s32)(-mathCosTbl13(sp52) * 40.0f);
                            sp4C->unk8 = (s32)(mathSinTbl13(sp52) * 40.0f);
                        } else {
                            sp4C->unk6 = (s32)(-mathCosTbl13(sp52) * 80.0f);
                            sp4C->unk8 = (s32)(mathSinTbl13(sp52) * 80.0f);
                            arg0->unk98--;
                        }
                    } else {
                        arg0->unk98 = 0x14;
                        if (GG.unkB94 > 14.0 && GG.unk30 % 10 == 0) sp54 = 0.0f; else sp54 = 1.0f;
#define ANG(x) ((s16)((s16)(s32)(x) & 0x1FFF))
                        if (GG.unk30 & 0x100) {
                            if (colLineTest(p->unk4, p->unk8, p->unkC, p->unk4 + mathCosTbl13(ANG((f32)battleAngleToOpponent(arg0, &gGameWork) + 2048.0f * sp54)) * 20.0f, p->unk8, p->unkC + mathSinTbl13(ANG((f32)battleAngleToOpponent(arg0) + 2048.0f * sp54)) * 20.0f) == 0)
                                sp52 = (s16)(s32)((f32)battleAngleToOpponent(arg0) + 2048.0f * sp54 + (f32)sp50) & 0x1FFF;
                        } else {
                            if (colLineTest(p->unk4, p->unk8, p->unkC, p->unk4 + mathCosTbl13(ANG((f32)battleAngleToOpponent(arg0, &gGameWork) - 2048.0f * sp54)) * 20.0f, p->unk8, p->unkC + mathSinTbl13(ANG((f32)battleAngleToOpponent(arg0) - 2048.0f * sp54)) * 20.0f) == 0)
                                sp52 = (s16)(s32)((f32)battleAngleToOpponent(arg0) + (-2048.0f * sp54) + (f32)sp50) & 0x1FFF;
                        }
                        arg1 = (s32)GG.unk30 % 256;
                        if (arg1 >= 0x91 && arg1 < 0x99) sp4C->unk4 = 0x4000;
                        else {
                            sp4C->unk6 = (s32)(-mathCosTbl13(sp52) * 80.0f);
                            sp4C->unk8 = (s32)(mathSinTbl13(sp52) * 80.0f);
                        }
                    }
                }
                if ((sp48->unk32 & 3) == 2U) sp48->unk32 &= 0xFFFC;
            } else {
                w = arg0->unk92;
                v = 2;
                if (arg0->unk92 == 1) {
                    if ((sp48->unk38 >> 31) != 0) {
                        arg0->unk90 = 0x14; arg0->unk92 = 3; return;
                    }
                    if ((sp48->unk2FC % 3) == v) {
                        sp4C->unk4 = 0x10;
                        arg0->unk90 = 0x14;
                        arg0->unk92 = 3;
                        return;
                    }
                    if (arg0->unk91 != v) {
                        battleCpuPadHoldTechButtons(sp4C, sp48);
                        arg0->unk91 = 1;
                        arg0->unk92 = 2;
                        return;
                    }
                    arg0->unk92 = 3; return;
                }
                if (v == w) {
                    if ((sp48->unk38 >> 31) != 0) { arg0->unk90 = 0x14; arg0->unk92 = 3; }
                    if ((sp48->unk32 & 3) == 2U) {
                        sp52 = (s16)(battleAngleToOpponent(arg0) + sp50) & 0x1FFF;
                        sp4C->unk6 = (s32)(-mathCosTbl13(sp52) * 80.0f);
                        sp4C->unk8 = (s32)(mathSinTbl13(sp52) * 80.0f);
                        arg0->unk92 = 3;
                    }
                    if ((sp48->unk32 & 3) == 0) arg0->unk92 = 1;
                } else if (w == 3U) {
                    if (*(f32 *)((u8 *)&D_801BC3D8 + 0x3AC) > 20.0) { arg0->unk92 = 0; return; }
                    if (sp48->unk6 >= 0x64 && battleCpuFacingOpponent(arg0) != 0 && arg0->unk90 == 0) {
                        sp48->unk32 &= 0xFFFC;
                        sp4C->unk4 = 0x8000;
                        arg0->unk91 = 0;
                        arg0->unk9A++;
                    }
                    if (arg0->unk90 != 0) arg0->unk90--;
                }
            }
        }
    }
}
