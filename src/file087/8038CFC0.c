#include "common.h"
/* hh-data-storage begin (tools/hh/data_splits.json) */
extern s32 D_80000000;
extern void battleCpuClearPad();
extern void battleCpuMoveCountFrames();
extern void battleCpuThinkAft();
extern void cpuArmoredBossMoveInit();
extern void cpuArmoredBossAttackThinkInit();
u32 D_8038DE20[0xC] = { 0, (u32)&D_80000000, (u32)battleCpuClearPad, (u32)cpuArmoredBossMoveInit, (u32)battleCpuMoveCountFrames, 0, (u32)&D_80000000, 0, (u32)cpuArmoredBossAttackThinkInit, (u32)battleCpuThinkAft, 0, 0 };
/* hh-data-storage end */


extern void gobjSetMidProc(void *, s32);
extern void battleCpuMoveReset(u8 *);
extern void cpuArmoredBossMove();

void cpuArmoredBossMoveInit(s32 arg0, s32 arg1) {
    battleCpuMoveReset(arg0);
    gobjSetMidProc(arg0, &cpuArmoredBossMove);
}

#define gGameWork gGameWork__cpuArmoredBossMove
#define D_801BBC8C D_801BBC8C__cpuArmoredBossMove
#define D_801BBCAC D_801BBCAC__cpuArmoredBossMove
#define D_801BC03C D_801BC03C__cpuArmoredBossMove
#define D_801BC3D8 D_801BC3D8__cpuArmoredBossMove
#define mathSinTbl13 mathSinTbl13__cpuArmoredBossMove
#define mathCosTbl13 mathCosTbl13__cpuArmoredBossMove
#define mathAtan2Tbl13 mathAtan2Tbl13__cpuArmoredBossMove
#define battleAngleToOpponent battleAngleToOpponent__cpuArmoredBossMove
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuArmoredBossMove
#define battleCpuStickSideways battleCpuStickSideways__cpuArmoredBossMove
#define battleCpuMashRWhenGrabbed battleCpuMashRWhenGrabbed__cpuArmoredBossMove
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuArmoredBossMove
#define battleRand battleRand__cpuArmoredBossMove
extern u8 gGameWork[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern s32 battleRand();


struct cpuArmoredBossMove_StructG {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0x152];
    s16 unk232;
    u8 pad2[0x95C];
    f32 unkB90;
    u8 pad3[0x49D];
    u8 unk1031;
};
struct cpuArmoredBossMove_StructC {
    u8 pad0[0xC];
    s32 unkC;
};
struct cpuArmoredBossMove_StructA {
    u8 pad0[0xC];
    struct cpuArmoredBossMove_StructC *unkC;
    u8 pad1[0x80];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 pad2[2];
    u8 unk95;
    u8 pad3[2];
    s16 unk98;
    s16 unk9A;
    u32 unk9C;
};
struct cpuArmoredBossMove_StructO {
    u8 pad0[2];
    s16 unk2;
    u16 unk4;
    s16 unk6;
    s16 unk8;
};
struct cpuArmoredBossMove_StructB {
    u8 pad0[4];
    s16 unk4;
    s16 unk6;
    u8 pad1[0x28];
    u32 unk30;
    u8 pad2[4];
    u32 unk38;
    u8 pad3[0x6A];
    u8 unkA6;
    u8 pad4[0x231];
    u8 unk2D8;
    u8 unk2D9;
    u8 pad5[0x22];
    u8 unk2FC;
    u8 pad6[0x15];
    s16 unk312;
    u8 pad7[0x14];
    u8 unk328;
    u8 unk329;
    s16 unk32A;
};

#define GG (*(struct cpuArmoredBossMove_StructG *)gGameWork)
extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];
f32 mathSinTbl13(s16);
f32 mathCosTbl13(s16);
s32 mathAtan2Tbl13(f32, f32);
s32 battleAngleToOpponent();
s32 battleCpuFacingOpponent();
void battleCpuStickSideways();
s32 battleCpuMashRWhenGrabbed();
void battleCpuPadHoldTechButtons();

#define B8(p, o) (*(u8 *)((u8 *)(p) + (o)))
struct cpuArmoredBossMove_StructH {
    u8 pad0[0x30];
    u16 pad30:13;
    u16 f30:3;
};
#define H16(p, o) (((struct cpuArmoredBossMove_StructH *)(p))->f30)
struct cpuArmoredBossMove_StructBits {
    u8 pad0[0x30];
    u32 p30a:3;
    u32 f30_3:4;
    u32 p30b:2;
    u32 f30_9:2;
    u32 f30_11:2;
    u32 p30c:19;
    u8 pad34[4];
    u32 f38_0:1;
    u32 f38_1:2;
    u32 f38_3:1;
    u32 p38:28;
};
#define BF(p) ((struct cpuArmoredBossMove_StructBits *)(p))

#undef B8
#undef BF
#undef gGameWork
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef GG
#undef mathSinTbl13
#undef mathAtan2Tbl13
#undef battleCpuStickSideways
#undef battleRand
#define gGameWork gGameWork__cpuArmoredBossMove_7a3a3162
#define D_801BBC8C D_801BBC8C__cpuArmoredBossMove_7a3a3162
#define D_801BBCAC D_801BBCAC__cpuArmoredBossMove_7a3a3162
#define D_801BC03C D_801BC03C__cpuArmoredBossMove_7a3a3162
#define D_801BC3D8 D_801BC3D8__cpuArmoredBossMove_7a3a3162
#define mathSinTbl13 mathSinTbl13__cpuArmoredBossMove_7a3a3162
#define mathAtan2Tbl13 mathAtan2Tbl13__cpuArmoredBossMove_7a3a3162
#define battleCpuStickSideways battleCpuStickSideways__cpuArmoredBossMove_7a3a3162
#define battleRand battleRand__cpuArmoredBossMove_7a3a3162
#define cpuArmoredBossMove_StructA cpuArmoredBossMove_StructA__cpuArmoredBossMove_7a3a3162
#define cpuArmoredBossMove_StructB cpuArmoredBossMove_StructB__cpuArmoredBossMove_7a3a3162
#define cpuArmoredBossMove_StructBits cpuArmoredBossMove_StructBits__cpuArmoredBossMove_7a3a3162
#define cpuArmoredBossMove_StructC cpuArmoredBossMove_StructC__cpuArmoredBossMove_7a3a3162
#define cpuArmoredBossMove_StructG cpuArmoredBossMove_StructG__cpuArmoredBossMove_7a3a3162
#define cpuArmoredBossMove_StructH cpuArmoredBossMove_StructH__cpuArmoredBossMove_7a3a3162
#define cpuArmoredBossMove_StructO cpuArmoredBossMove_StructO__cpuArmoredBossMove_7a3a3162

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
#undef GG
#undef BF
#undef B8
#undef gGameWork
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef mathSinTbl13
#undef mathAtan2Tbl13
#undef battleCpuStickSideways
#undef battleRand
#undef cpuArmoredBossMove_StructA
#undef cpuArmoredBossMove_StructB
#undef cpuArmoredBossMove_StructBits
#undef cpuArmoredBossMove_StructC
#undef cpuArmoredBossMove_StructG
#undef cpuArmoredBossMove_StructH
#undef cpuArmoredBossMove_StructO
#define B8(p, o) (*(u8 *)((u8 *)(p) + (o)))
#define BF(p) ((struct cpuArmoredBossMove_StructBits *)(p))
#define gGameWork gGameWork__cpuArmoredBossMove
#define D_801BBC8C D_801BBC8C__cpuArmoredBossMove
#define D_801BBCAC D_801BBCAC__cpuArmoredBossMove
#define D_801BC03C D_801BC03C__cpuArmoredBossMove
#define D_801BC3D8 D_801BC3D8__cpuArmoredBossMove
#define GG (*(struct cpuArmoredBossMove_StructG *)gGameWork)
#define mathSinTbl13 mathSinTbl13__cpuArmoredBossMove
#define mathAtan2Tbl13 mathAtan2Tbl13__cpuArmoredBossMove
#define battleCpuStickSideways battleCpuStickSideways__cpuArmoredBossMove
#define battleRand battleRand__cpuArmoredBossMove
#undef GG
#undef B8
#undef H16
#undef BF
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
#undef battleRand

extern u8 D_801BC3D8[];
struct cpuArmoredBossChooseAttack_S0 { u8 pad0[0x9A]; s16 unk9A; u8 pad1[4]; u8 unkA0; u8 unkA1; u8 unkA2; };
struct cpuArmoredBossChooseAttack_S1 { s16 unk0; s16 unk2; u8 pad0[0x34]; u32 f38:1; u32 pad38:31; u8 pad1[0x6A]; u8 unkA6; u8 pad2[0x231]; u8 unk2D8; u8 unk2D9; };
struct cpuArmoredBossChooseAttack_S2 { u8 pad0[0x30]; u32 padb:11; u32 f30:2; u32 padc:19; };
extern void battleCpuPickTechByFacing();
extern void battleCpuPickTechnique();
extern s32 battleRand();

s32 cpuArmoredBossChooseAttack(struct cpuArmoredBossChooseAttack_S0 *arg0, struct cpuArmoredBossChooseAttack_S1 *arg1, struct cpuArmoredBossChooseAttack_S2 *arg2) {
    s32 r;
    if ((arg1->unk2 < (arg1->unk0 / 5)) && (arg0->unkA0 != 0)) {
        arg1->unk2D8 = 0xB;
        arg1->unk2D9 = 3;
        arg0->unkA0 = arg0->unkA0 - 1;
        arg0->unk9A |= 0x20;
    } else if ((*(f32 *)(D_801BC3D8 + 0x3A8) > 25.0) && !(arg1->unkA6 & 0x10)) {
        arg1->unk2D8 = 0xB;
        arg1->unk2D9 = 0x20;
        arg0->unk9A |= 0x100;
    } else if (arg2->f30 != 0) {
        battleCpuPickTechByFacing(arg1);
        arg0->unk9A |= 8;
    } else if (arg1->f38 != 0) {
        arg1->unk2D8 = 2;
        arg0->unk9A |= 2;
        battleCpuPickTechnique(arg0, arg1, battleRand(2) & 0xFF);
    } else {
        r = battleRand(3);
        if (r == 0) goto c0;
        if (r != 1) goto cd;
        goto c1;
c0:
        arg1->unk2D8 = 0;
        battleCpuPickTechnique(arg0, arg1, battleRand(2) & 0xFF);
        goto end;
c1:
        arg1->unk2D8 = 1;
        battleCpuPickTechnique(arg0, arg1, 1);
        goto end;
cd:
        arg1->unk2D8 = 2;
        battleCpuPickTechnique(arg0, arg1, battleRand(2) & 0xFF);
    }
end:
    arg0->unkA1 = arg1->unk2D8;
    arg0->unkA2 = arg1->unk2D9;
}


struct cpuArmoredBossAttackThinkInit_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x82];
    u8 unk92;
    u8 unk93;
    u8 pad2[4];
    s16 unk98;
    u8 pad3[6];
    u8 unkA0;
};

extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern void cpuArmoredBossAttackThink();

void cpuArmoredBossAttackThinkInit(struct cpuArmoredBossAttackThinkInit_Struct *arg0, s32 arg1) {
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
    arg0->unk92 = 0;
    arg0->unk93 = 0;
    arg0->unkA0 = 5;
    arg0->unk98 = 0;
    cpuArmoredBossChooseAttack(arg0, var_a1, var_a2);
    gobjSetMidProc(arg0, (void *)cpuArmoredBossAttackThink);
}


typedef struct cpuArmoredBossAttackThink_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x91 - 0x10];
    u8 unk91;
    u8 unk92;
    u8 unk93;
    u8 pad94[4];
    s16 unk98;
    s16 unk9A;
    u8 pad9C[4];
    u8 unkA0;
    u8 padA1[7];
    u8 unkA8;
    u8 padA9[7];
    void *unkB0;
} cpuArmoredBossAttackThink_Struct;

typedef struct cpuArmoredBossAttackThink_S1 {
    s16 unk0;
    s16 unk2;
    u8 pad4[0x2C];
    u16 unk30;
    u8 pad32[6];
    u32 b38_31:1;
    u32 pad38:2;
    u32 b38_28:1;
    u32 pad38b:28;
    u8 pad3C[0x6A];
    u8 unkA6;
} cpuArmoredBossAttackThink_S1;

typedef struct cpuArmoredBossAttackThink_S2 {
    u8 pad0[0x30];
    u32 pad30a:3;
    u32 f30_4:4;
    u32 pad30b:4;
    u32 f30_2:2;
    u32 pad30c:19;
} cpuArmoredBossAttackThink_S2;

extern s32 battleCpuLimbBreakChanged();
extern u8 gGameWork[];
typedef struct cpuArmoredBossAttackThink_G {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0xB90 - 0xE0];
    f32 unkB90;
    u8 padB94[0x1031 - 0xB94];
    u8 unk1031;
} cpuArmoredBossAttackThink_G;
#define G (*(cpuArmoredBossAttackThink_G *)gGameWork)
extern u8 battleCpuThinkCommitAtMain[];
extern u8 D_8038DAF8[];

#define CALL() cpuArmoredBossChooseAttack((struct cpuArmoredBossChooseAttack_S0 *)arg0, (struct cpuArmoredBossChooseAttack_S1 *)a1, (struct cpuArmoredBossChooseAttack_S2 *)a2)

void cpuArmoredBossAttackThink(cpuArmoredBossAttackThink_Struct *arg0, s32 arg1) {
    cpuArmoredBossAttackThink_S1 *a1;
    cpuArmoredBossAttackThink_S2 *a2;
    s16 v;
    s32 d;

    if (arg0->unkC == (d = G.unkDC)) {
        a1 = (cpuArmoredBossAttackThink_S1 *)D_801BC03C;
    } else {
        a1 = (cpuArmoredBossAttackThink_S1 *)D_801BC3D8;
    }
    if (d == arg0->unkC) {
        a2 = (cpuArmoredBossAttackThink_S2 *)D_801BC3D8;
    } else {
        a2 = (cpuArmoredBossAttackThink_S2 *)D_801BC03C;
    }
    if (arg0->unkA8 == 2) {
        CALL();
        arg0->unkA8 = 0;
        return;
    }
    if ((a1->unk30 & 7) || gGameWork[0x1031] == 6) {
        arg0->unkA8 = 1;
        return;
    }
    if (gGameWork[0x1031] == 7) {
        arg0->unkB0 = (void *)D_8038DAF8;
        gobjSetMidProc((s32)arg0, battleCpuThinkCommitAtMain);
        return;
    }
    if (a1->unk2 < a1->unk0 / 5 && arg0->unkA0 != 0 && !(arg0->unk9A & 0x20)) {
        CALL();
        return;
    }
    if (battleCpuLimbBreakChanged(arg0, a1, a2) != 0) {
        arg0->unk91 = 0;
        CALL();
        return;
    }
    if (*(f32 *)(gGameWork + 0xB90) > 25.0f && arg0->unk98 == 0 && arg0->unk9A == 0 && !(a1->unkA6 & 0x10)) {
        CALL();
        return;
    }
    if (*(f32 *)(gGameWork + 0xB90) <= 20.0f) {
        v = arg0->unk9A;
        if (v & 0x100) {
            arg0->unk9A = v ^ 0x100;
            CALL();
            return;
        }
    }
    if (a2->f30_2 != 0 || a2->f30_4 == 2) {
        CALL();
        return;
    }
    if (a2->f30_2 == 0) {
        v = arg0->unk9A;
        if (v & 8) {
            arg0->unk9A = v ^ 8;
            arg0->unk92 = arg0->unk93;
            CALL();
            return;
        }
    }
    if (a1->b38_31 != 0 && !a1->b38_28 && !(arg0->unk9A & 2)) {
        CALL();
        return;
    }
    if (a1->b38_31 != 0 && a1->b38_28 && !(arg0->unk9A & 4)) {
        CALL();
        return;
    }
    if (a1->b38_31 == 0 && (arg0->unk9A & 6)) {
        arg0->unk9A = 0;
        arg0->unk92 = arg0->unk93;
        CALL();
    }
}


extern void battleCpuPickEvadeDir();

void cpuArmoredBossChooseDefense(u8 *arg0) {
    if (*(f32 *)&D_801BC3D8[0x3A8] < 15.0) {
        arg0[0xA5] = 0;
        return;
    }
    battleCpuPickEvadeDir();
}


/* Readonly diagnostics, formerly D_8038DE50.s. */
const u8 D_8038DE50[0x64] =
    "\243\303\243\320\243\325(\245\242\241\274\245\336\241\274\245\311\245\334\245\271:\304\276\271\324\267\277)\244\316\260\334\306\260\244\313\244\317\244\244\244\352\244\336\244\271 by kohira\n\000\000"
    "\243\303\243\320\243\325(\245\242\241\274\245\336\241\274\245\311\245\334\245\271)\244\316\271\266\267\342\273\327\271\315\263\253\273\317\n\000\000";
