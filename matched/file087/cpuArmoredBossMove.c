#include "common.h"

extern u8 gGameWork[];
extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern s32 battleRand();
extern f32 mathSinTbl13(s16), mathCosTbl13(s16);
extern s32 mathAtan2Tbl13(f32, f32), battleAngleToOpponent(), battleCpuFacingOpponent(), battleCpuMashRWhenGrabbed();
extern void battleCpuStickSideways(), battleCpuPadHoldTechButtons();
typedef struct cpuArmoredBossMove_StructG {
    u8 pad0[0xDC]; s32 unkDC; u8 pad1[0x152]; s16 unk232;
    u8 pad2[0x95C]; f32 unkB90; u8 pad3[0x49D]; u8 unk1031;
} GameState;
typedef struct cpuArmoredBossMove_StructC { u8 pad0[12]; s32 unkC; } C;
typedef struct cpuArmoredBossMove_StructA {
    u8 pad0[12]; C *unkC; u8 pad1[0x80]; u8 unk90,unk91,unk92,pad2[2],unk95,pad3[2];
    s16 unk98,unk9A; u32 unk9C;
} A;
typedef struct cpuArmoredBossMove_StructO { u8 pad0[2]; s16 unk2; u16 unk4; s16 unk6,unk8; } O;
typedef struct cpuArmoredBossMove_StructB {
    u8 pad0[4]; s16 unk4,unk6; u8 pad1[0x28]; u16 unk30; u8 :6; u8 mode:2; u8 pad2[5]; u32 unk38;
    u8 pad3[0x6A],unkA6,pad4[0x231],unk2D8,unk2D9,pad5[0x22],unk2FC,pad6[0x15];
    s16 unk312; u8 pad7[0x14],unk328,unk329; s16 unk32A;
} B;
typedef struct cpuArmoredBossMove_StructH { u8 pad[0x30]; u16 :13; u16 f:3; } H;
typedef struct cpuArmoredBossMove_StructBits {
    u8 pad[0x30]; u32 :3; u32 f30_3:4; u32 :2; u32 f30_9:2; u32 f30_11:2; u32 :19;
    u8 pad34[4]; u32 f38_0:1; u32 f38_1:2; u32 f38_3:1; u32 :28;
} Bits;
#define GG (*(GameState *)gGameWork)
#define BF(p) ((Bits *)(p))
#define B8(p,o) (*((u8 *)(p)+(o)))
void cpuArmoredBossMove(A *arg0, s32 arg1) {
    s16 sp36,sp34;
    O *sp30;
    s32 t;
    B *a1,*v1;
    f32 sp20;
    f64 fv;
    u32 a0;
    sp34 = (s16)(0x2800 - GG.unk232) & 0x1FFF;
    t = GG.unkDC;
    sp30 = t == arg0->unkC->unkC ? (O *)D_801BBC8C : (O *)D_801BBCAC;
    a1 = t == arg0->unkC->unkC ? (B *)D_801BC03C : (B *)D_801BC3D8;
    v1 = t == arg0->unkC->unkC ? (B *)D_801BC3D8 : (B *)D_801BC03C;
    if (arg0->unk91 == 1 && GG.unk1031 == 7) arg0->unk91 = 2;
    if (BF(a1)->f30_9 != 0 && BF(a1)->f30_3 != 1) {
        if (GG.unk1031 >= 7 && GG.unk1031 != 15) {
            arg0->unk95 = 0; arg0->unk92 = 0;
        }
        if (GG.unk1031 == 5 && !(((H *)a1)->f & 7) && battleCpuMashRWhenGrabbed(arg0,a1,sp30,10) == 0) {
            if ((fv = GG.unkB90) < 20.0 || arg0->unk95 == 1) {
                if (arg0->unk95 == 0) { arg0->unk95 = 1; arg0->unk92 = 1; return; }
                if (fv > 25.0) { arg0->unk95 = 0; arg0->unk92 = 0; return; }
                if ((BF(v1)->f30_11 && (v1->unk312 >= 11 || BF(v1)->f30_3 == 1)) || BF(v1)->f30_3 == 2) {
                    if (a1->unk6 >= 100) sp30->unk4 = 0x8000;
                } else {
                    if (arg0->unk91 == 2) arg0->unk92 = 4;
                    if (arg0->unk92 == 1) {
                        arg1 = BF(a1)->f38_0;
                        if (arg1) { arg0->unk90 = 0; arg0->unk92 = 3; return; }
                        if (a1->unk2D8 == 2) {
                            if (arg1 == 0 && a1->unk6 >= 100) {
                                sp30->unk4 = 0x8000;
                                arg0->unk90 = 0;
                                arg0->unk92 = 3;
                                return;
                            }
                            battleCpuStickSideways(arg0,sp30,4); return;
                        }
                        if (a1->unk6 >= 0x47) {
                            battleCpuPadHoldTechButtons(sp30,a1); arg0->unk91 = 1; arg0->unk92 = 2; return;
                        }
                        battleCpuStickSideways(arg0,sp30,4); return;
                    }
                    if (arg0->unk92 == 2) {
                        if (BF(a1)->f38_0) { arg0->unk90 = 0; arg0->unk92 = 3; return; }
                        if (a1->mode == 2U) arg0->unk92 = 4;
                        if (a1->mode == 0) arg0->unk92 = 1;
                    } else if (arg0->unk92 == 3) {
                        if (BF(a1)->f38_0) {
                            s32 expired = arg0->unk90++ >= 0x1F;
                            if (expired) { arg0->unk92 = 5; arg0->unk90 = 0; return; }
                        }
                        if (!BF(a1)->f38_1 && !BF(a1)->f38_0) arg0->unk92 = 1;
                    } else if (arg0->unk92 == 4) {
                        if (a1->unk6 >= 100) {
                            if (battleCpuFacingOpponent(arg0) && !(a1->unk30 & 7)) {
                                B8(a1,0x32) &= 0xFFFC;
                                sp30->unk4 = 0x8000;
                                if (a1->unk6 == a1->unk4 && a1->unk2FC >= 6 && !BF(a1)->f38_0) {
                                    a1->unk2D8 = 10; a1->unk2D9 = battleRand(2,a1);
                                }
                                arg0->unk91 = 0; arg0->unk98++;
                            }
                        }
                    } else if (arg0->unk92 == 5) {
                        arg0->unk90++;
                        a1->unk328 = 3;
                        a1->unk329 = 0;
                        sp20 = mathCosTbl13(battleAngleToOpponent(arg0)+0x800)*80.0f/20.0;
                        a1->unk32A = (s16)(mathAtan2Tbl13(sp20,mathSinTbl13(battleAngleToOpponent(arg0)+0x800)*80.0f/20.0)-sp34) & 0x1FFF;
                        arg1 = BF(a1)->f38_0;
                        if (arg1 && BF(a1)->f38_3) { arg0->unk92 = 4; arg1 = BF(a1)->f38_0; }
                        if (!arg1) arg0->unk92 = 1;
                    }
                }
            } else {
                if (arg0->unk91 == 1) arg0->unk91 = 2;
                a0 = B8(a1,0x32);
                if ((a0 & 3) == 2) B8(a1,0x32) = a0 & 0xFFFC;
                if (GG.unkB90 > 60.0f || arg0->unk9A) {
                    if (GG.unkB90 > 60.0f) arg0->unk9A = 30; else arg0->unk9A--;
                    if (!(a1->unkA6 & 16) && a1->unk6 >= 100 && battleCpuFacingOpponent(arg0)) { sp30->unk4 = 0x8000; return; }
                    sp30->unk2 = 0x2000; sp36 = battleAngleToOpponent(arg0)+sp34;
                    sp30->unk6 = -mathCosTbl13(sp36)*40.0f; sp30->unk8 = mathSinTbl13(sp36)*40.0f; return;
                }
                if ((arg0->unk9C & 255) < 0x20) {
                    sp36 = battleAngleToOpponent(arg0)+sp34+0x800;
                    sp30->unk6 = -mathCosTbl13(sp36)*80.0f; sp30->unk8 = mathSinTbl13(sp36)*80.0f; return;
                }
                if ((arg0->unk9C & 255) >= 0x40) {
                    if ((arg0->unk9C & 255) < 0x80) {
                        sp36 = battleAngleToOpponent(arg0)+sp34+0x1800;
                        sp30->unk6 = -mathCosTbl13(sp36)*80.0f; sp30->unk8 = mathSinTbl13(sp36)*80.0f; return;
                    }
                    if ((arg0->unk9C & 255) < 0xA0) {
                        sp36 = battleAngleToOpponent(arg0)+sp34+0x800;
                        sp30->unk6 = -mathCosTbl13(sp36)*80.0f; sp30->unk8 = mathSinTbl13(sp36)*80.0f; return;
                    }
                    if ((arg0->unk9C & 255) >= 0xC0 && (arg0->unk9C & 255) < 0xE0) {
                        sp36 = battleAngleToOpponent(arg0)+sp34;
                        sp30->unk6 = -mathCosTbl13(sp36)*80.0f; sp30->unk8 = mathSinTbl13(sp36)*80.0f;
                    }
                }
            }
        }
    }
}
