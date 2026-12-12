#include "common.h"


extern void gobjSetMidProc(void *, s32);
extern void battleCpuMoveReset(u8 *);
extern void cpuFile093Move();

void cpuFile093MoveInit(s32 arg0, s32 arg1) {
    battleCpuMoveReset(arg0);
    gobjSetMidProc(arg0, &cpuFile093Move);
}

#define gGameWork gGameWork__cpuFile093Move
#define D_801BBC20 D_801BBC20__cpuFile093Move
#define D_801BBC8C D_801BBC8C__cpuFile093Move
#define D_801BBCAC D_801BBCAC__cpuFile093Move
#define D_801BC03C D_801BC03C__cpuFile093Move
#define D_801BC3D8 D_801BC3D8__cpuFile093Move
#define mathSinTbl13 mathSinTbl13__cpuFile093Move
#define mathCosTbl13 mathCosTbl13__cpuFile093Move
#define mathAtan2Tbl13 mathAtan2Tbl13__cpuFile093Move
#define colLineTest colLineTest__cpuFile093Move
#define battleAngleToOpponent battleAngleToOpponent__cpuFile093Move
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuFile093Move
#define battleCpuMashRWhenGrabbed battleCpuMashRWhenGrabbed__cpuFile093Move
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuFile093Move
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];


struct cpuFile093Move_StructA { u8 pad0[0xC]; struct cpuFile093Move_StructA *unkC2; };
struct cpuFile093Move_StructO {
    u8 pad0[0xC];
    struct cpuFile093Move_StructA *unkC;
    u8 pad10[0x90 - 0x10];
    u8 unk90; u8 unk91; u8 unk92; u8 pad93[2]; u8 unk95; u8 pad96[2];
    s16 unk98; s16 unk9A;
};
struct cpuFile093Move_StructG {
    u8 pad0[0x30]; u16 unk30; u8 pad32[2];
    u8 pad34[0xDC - 0x34];
    void *unkDC; u8 *unkE0; u8 padE4[0xF0 - 0xE4]; u8 *unkF0;
    u8 padF4[0x232 - 0xF4]; s16 unk232;
    u8 pad234[0xB94 - 0x234]; f32 unkB94;
    u8 padB98[0x1031 - 0xB98]; u8 unk1031;
};
struct cpuFile093Move_StructC { u8 pad0[2]; s16 unk2; u16 unk4; s16 unk6; s16 unk8; };
struct cpuFile093Move_StructP { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; };
struct cpuFile093Move_StructQ { u8 pad0[0x2C]; struct cpuFile093Move_StructP *unk2C; };
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s16 mathAtan2Tbl13(f32, f32);
extern s32 colLineTest(f32, f32, f32, f32, f32, f32);
extern s32 battleAngleToOpponent();
extern s32 battleCpuFacingOpponent();
extern s32 battleCpuMashRWhenGrabbed();
extern void battleCpuPadHoldTechButtons();
extern struct cpuFile093Move_StructG gGameWork;
extern u16 D_801BBC20;
extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];

#define B32(p) (*(u8 *)((u8 *)(p) + 0x32))
struct cpuFile093Move_StructBits { u32 f31:1; u32 f30:1; u32 f29:1; u32 f28:1; u32 f26:2; u32 rest:26; };
#define BF(p) (*(struct cpuFile093Move_StructBits *)((u8 *)(p) + 0x38))
#define B38(p) (*(u32 *)((u8 *)(p) + 0x38))

#undef B32
#undef B38
#undef BF
#undef gGameWork
#undef D_801BBC20
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef mathSinTbl13
#undef mathCosTbl13
#undef mathAtan2Tbl13
#undef colLineTest
#undef battleAngleToOpponent
#undef battleCpuFacingOpponent
#undef battleCpuMashRWhenGrabbed
#undef battleCpuPadHoldTechButtons
#define gGameWork gGameWork__cpuFile093Move_0cfccc5c
#define D_801BBC20 D_801BBC20__cpuFile093Move_0cfccc5c
#define D_801BBC8C D_801BBC8C__cpuFile093Move_0cfccc5c
#define D_801BBCAC D_801BBCAC__cpuFile093Move_0cfccc5c
#define D_801BC03C D_801BC03C__cpuFile093Move_0cfccc5c
#define D_801BC3D8 D_801BC3D8__cpuFile093Move_0cfccc5c
#define mathSinTbl13 mathSinTbl13__cpuFile093Move_0cfccc5c
#define mathCosTbl13 mathCosTbl13__cpuFile093Move_0cfccc5c
#define mathAtan2Tbl13 mathAtan2Tbl13__cpuFile093Move_0cfccc5c
#define colLineTest colLineTest__cpuFile093Move_0cfccc5c
#define battleAngleToOpponent battleAngleToOpponent__cpuFile093Move_0cfccc5c
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuFile093Move_0cfccc5c
#define battleCpuMashRWhenGrabbed battleCpuMashRWhenGrabbed__cpuFile093Move_0cfccc5c
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuFile093Move_0cfccc5c
#define cpuFile093Move_StructA cpuFile093Move_StructA__cpuFile093Move_0cfccc5c
#define cpuFile093Move_StructBits cpuFile093Move_StructBits__cpuFile093Move_0cfccc5c
#define cpuFile093Move_StructC cpuFile093Move_StructC__cpuFile093Move_0cfccc5c
#define cpuFile093Move_StructG cpuFile093Move_StructG__cpuFile093Move_0cfccc5c
#define cpuFile093Move_StructO cpuFile093Move_StructO__cpuFile093Move_0cfccc5c
#define cpuFile093Move_StructP cpuFile093Move_StructP__cpuFile093Move_0cfccc5c
#define cpuFile093Move_StructQ cpuFile093Move_StructQ__cpuFile093Move_0cfccc5c

extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];


struct cpuFile093Move_StructA { u8 pad0[0xC]; struct cpuFile093Move_StructA *unkC2; };
struct cpuFile093Move_StructO {
    u8 pad0[0xC];
    struct cpuFile093Move_StructA *unkC;
    u8 pad10[0x90 - 0x10];
    u8 unk90; u8 unk91; u8 unk92; u8 pad93[2]; u8 unk95; u8 pad96[2];
    s16 unk98; s16 unk9A;
};
struct cpuFile093Move_StructG {
    u8 pad0[0x30]; u16 unk30; u8 pad32[2];
    u8 pad34[0xDC - 0x34];
    void *unkDC; u8 *unkE0; u8 padE4[0xF0 - 0xE4]; u8 *unkF0;
    u8 padF4[0x232 - 0xF4]; s16 unk232;
    u8 pad234[0xB94 - 0x234]; f32 unkB94;
    u8 padB98[0x1031 - 0xB98]; u8 unk1031;
};
struct cpuFile093Move_StructC { u8 pad0[2]; s16 unk2; u16 unk4; s16 unk6; s16 unk8; };
struct cpuFile093Move_StructP { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; };
struct cpuFile093Move_StructQ { u8 pad0[0x2C]; struct cpuFile093Move_StructP *unk2C; };
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s16 mathAtan2Tbl13(f32, f32);
extern s32 colLineTest(f32, f32, f32, f32, f32, f32);
extern s32 battleAngleToOpponent();
extern s32 battleCpuFacingOpponent();
extern s32 battleCpuMashRWhenGrabbed();
extern void battleCpuPadHoldTechButtons();
extern struct cpuFile093Move_StructG gGameWork;
extern u16 D_801BBC20;
extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];

#define B32(p) (*(u8 *)((u8 *)(p) + 0x32))
struct cpuFile093Move_StructBits { u32 f31:1; u32 f30:1; u32 f29:1; u32 f28:1; u32 f26:2; u32 rest:26; };
#define BF(p) (*(struct cpuFile093Move_StructBits *)((u8 *)(p) + 0x38))
#define B38(p) (*(u32 *)((u8 *)(p) + 0x38))

void cpuFile093Move(struct cpuFile093Move_StructO *arg0, s32 arg1) {
    f32 sp5C;
    s32 v;
    f32 sp54;
    s16 sp52;
    s16 sp50;
    struct cpuFile093Move_StructC *sp4C;
    u8 *sp48;
    u8 *sp44;
    struct cpuFile093Move_StructQ *sp40;
#define t B38(sp48)
#define var_v0 (B32(sp48) & 3)
#define one 1

    sp50 = (s16)(0x2800 - gGameWork.unk232) & 0x1FFF;
    sp4C = ((s32)arg0->unkC->unkC2 == (s32)gGameWork.unkDC) ? (void *)D_801BBC8C : (void *)D_801BBCAC;
    if ((s32)arg0->unkC->unkC2 == (s32)gGameWork.unkDC) {
        sp48 = D_801BC03C;
    } else {
        sp48 = D_801BC3D8;
    }
    if ((s32)arg0->unkC->unkC2 == (s32)gGameWork.unkDC) {
        sp44 = D_801BC3D8;
    } else {
        sp44 = D_801BC03C;
    }
    if ((s32)arg0->unkC->unkC2 == (s32)gGameWork.unkDC) {
        sp40 = (void *)gGameWork.unkE0;
    } else {
        sp40 = (void *)gGameWork.unkF0;
    }
    if ((arg0->unk91 == 1) && (gGameWork.unk1031 == 7)) {
        arg0->unk91 = 2;
    }
#define temp_v0 (*(s32 *)(sp48 + 0x30))
    if ((((u32)(temp_v0 << 9) >> 0x1E) != 0) && (((u32)(temp_v0 * 8) >> 0x1C) != 1)) {
        if ((s32)gGameWork.unk1031 >= 7 && gGameWork.unk1031 != 0xF) {
            arg0->unk95 = 0;
            arg0->unk92 = 0;
        }
        if (gGameWork.unk1031 == 5 && !((u16)(*(u16 *)(sp48 + 0x30) & 7)) && (battleCpuMashRWhenGrabbed(arg0, sp48, sp4C, 0xA) == 0)) {
            if (arg0->unk92 == 0) {
                if (arg0->unk91 == one) {
                    arg0->unk91 = 2;
                }
                if (*(s16 *)(sp48 + 6) >= 0x46 && (f64)gGameWork.unkB94 < 20.0) {
#undef temp_v0
#define temp_v0 (*(s32 *)(sp44 + 0x30))
                    if (((((u32)(temp_v0 << 0xB) >> 0x1E) != 0) && *(s16 *)(sp44 + 0x312) >= 0xB) || (((u32)(temp_v0 * 8) >> 0x1C) == 2)) {
                        if (*(s16 *)(sp48 + 6) >= 0x64) {
                            sp4C->unk4 = 0x8000;
                        }
                    } else {
                        sp52 = (s16)(battleAngleToOpponent(arg0) + sp50) & 0x1FFF;
                        sp4C->unk6 = (s16)(s32)(-mathCosTbl13(sp52) * 80.0f);
                        sp4C->unk8 = (s16)(s32)(mathSinTbl13(sp52) * 80.0f);
                        arg0->unk92 = 1;
                        arg0->unk90 = 0;
                        goto block_51;
                    }
                } else {
                    arg0->unk92 = 0;
                    if (gGameWork.unkB94 > 30.0f) {
                        sp52 = (s16)(battleAngleToOpponent(arg0) + sp50) & 0x1FFF;
                        if (arg0->unk98 == 0) {
                            sp4C->unk2 = 0x2000;
                            sp4C->unk6 = (s16)(s32)(-mathCosTbl13(sp52) * 40.0f);
                            sp4C->unk8 = (s16)(s32)(mathSinTbl13(sp52) * 40.0f);
                        } else {
                            sp4C->unk6 = (s16)(s32)(-mathCosTbl13(sp52) * 80.0f);
                            sp4C->unk8 = (s16)(s32)(mathSinTbl13(sp52) * 80.0f);
                            arg0->unk98 = arg0->unk98 - 1;
                        }
                    } else {
                        arg0->unk98 = 0x14;
                        if (((f64)gGameWork.unkB94 > 14.0 && (gGameWork.unk30 % 10) == 0) || *(s16 *)(sp48 + 6) >= 0x64) {
                            sp54 = 0.0f;
                        } else {
                            sp54 = 1.0f;
                        }
                        if (gGameWork.unk30 & 0x100) {
                            if (colLineTest(sp40->unk2C->unk4, sp40->unk2C->unk8, sp40->unk2C->unkC, mathCosTbl13((s16)((s16)(s32)((f32)battleAngleToOpponent(arg0) + 2048.0f * sp54) & 0x1FFF)) * 20.0f + sp40->unk2C->unk4, sp40->unk2C->unk8, mathSinTbl13((s16)((s16)(s32)((f32)battleAngleToOpponent(arg0) + 2048.0f * sp54) & 0x1FFF)) * 20.0f + sp40->unk2C->unkC) == 0) {
                                sp52 = (s16)(s32)((f32)battleAngleToOpponent(arg0) + 2048.0f * sp54 + (f32)sp50) & 0x1FFF;
                            }
                        } else {
                            if (colLineTest(sp40->unk2C->unk4, sp40->unk2C->unk8, sp40->unk2C->unkC, mathCosTbl13((s16)((s16)(s32)((f32)battleAngleToOpponent(arg0) - 2048.0f * sp54) & 0x1FFF)) * 20.0f + sp40->unk2C->unk4, sp40->unk2C->unk8, mathSinTbl13((s16)((s16)(s32)((f32)battleAngleToOpponent(arg0) - 2048.0f * sp54) & 0x1FFF)) * 20.0f + sp40->unk2C->unkC) == 0) {
                                sp52 = (s16)(s32)((f32)battleAngleToOpponent(arg0) + (-2048.0f * sp54) + (f32)sp50) & 0x1FFF;
                            }
                        }
                        if (((s32)gGameWork.unk30 % 256) >= 0xF1) {
                            sp4C->unk4 = 0x4000;
                        } else {
                            sp4C->unk6 = (s16)(s32)(-mathCosTbl13(sp52) * 80.0f);
                            sp4C->unk8 = (s16)(s32)(mathSinTbl13(sp52) * 80.0f);
                        }
                    }
block_51:
                    if ((B32(sp48) & 3) == 2U) {
                        B32(sp48) = B32(sp48) & 0xFFFC;
                    }
                }
            } else {
                v = arg0->unk92;
                arg1 = 2;
                if (arg0->unk92 == 1) {
                    if ((B38(sp48) >> 0x1F) != 0) {
                        arg0->unk90 = 0x14;
                        arg0->unk92 = 3;
                        return;
                    }
                    if ((arg0->unk9A % 3) == arg1) {
                        sp4C->unk4 = 0x10;
                        arg0->unk90 = 0x14;
                        arg0->unk92 = 3;
                        return;
                    }
                    if (arg0->unk91 != arg1 && sp48[0x2D8] != arg1) {
                        battleCpuPadHoldTechButtons(sp4C, sp48);
                        arg0->unk91 = 1;
                        arg0->unk92 = 2;
                        return;
                    }
                    arg0->unk92 = 3;
                    return;
                }
                if (arg1 == v) {
                    if ((B38(sp48) >> 0x1F) != 0) {
                        arg0->unk90 = 0x14;
                        arg0->unk92 = 3;
                    }
                    v = B32(sp48) & 3;
                    if (v == 2U) {
                        sp52 = (s16)(battleAngleToOpponent(arg0) + sp50) & 0x1FFF;
                        sp4C->unk6 = (s16)(s32)(-mathCosTbl13(sp52) * 80.0f);
                        sp4C->unk8 = (s16)(s32)(mathSinTbl13(sp52) * 80.0f);
                        arg0->unk92 = 3;
                        v = B32(sp48) & 3;
                    }
                    if (v == 0) {
                        arg0->unk92 = 1;
                    }
                } else if (v == 3) {
                    if ((f64)*(f32 *)(D_801BC3D8 + 0x3AC) > 25.0) {
                        arg0->unk92 = 0;
                        return;
                    }
                    if (BF(sp48).f31 != 0 && BF(sp48).f28 == 0 && BF(sp48).f26 == 1) {
                        sp48[0x328] = 3;
                        sp48[0x329] = 0;
                        sp5C = (f32)((f64)(mathCosTbl13((s16)(battleAngleToOpponent(arg0) + 0x800)) * 80.0f) / 20.0);
                        *(s16 *)(sp48 + 0x32A) = mathAtan2Tbl13(sp5C, (f32)((f64)(mathSinTbl13((s16)(battleAngleToOpponent(arg0) + 0x800)) * 80.0f) / 20.0));
                        return;
                    }
                    if ((BF(sp48).f31 == 0 && battleCpuFacingOpponent(arg0, sp48) != 0 && *(s16 *)(sp48 + 6) >= 0x64 && arg0->unk90 == 0 && sp48[0x2D8] != 0xA) || (BF(sp48).f31 != 0 && BF(sp48).f28 == 0 && *(s16 *)(sp48 + 6) >= 0x64 && arg0->unk90 == 0) || (sp48[0x2D8] == 0xA && *(s16 *)(sp48 + 4) == *(s16 *)(sp48 + 6) && battleCpuFacingOpponent(arg0, sp48) != 0)) {
                        B32(sp48) = B32(sp48) & 0xFFFC;
                        sp4C->unk4 = 0x8000;
                        arg0->unk91 = 0;
                        sp48[0x391] = 1;
                        arg0->unk9A = arg0->unk9A + 1;
                    }
                    if (BF(sp48).f31 != 0 && BF(sp48).f28 != 0 && BF(sp48).f26 == 1 && arg0->unk90 == 0) {
                        sp4C->unk4 = 0x8000;
                        arg0->unk91 = 0;
                        arg0->unk9A = arg0->unk9A + 1;
                    }
                    if (BF(sp48).f31 != 0 && BF(sp48).f28 != 0 && BF(sp48).f26 == 2 && arg0->unk90 == 0) {
                        sp4C->unk4 = 0x10;
                    }
                    if (arg0->unk90 != 0) {
                        arg0->unk90 = arg0->unk90 - 1;
                    }
                }
            }
        }
    }
}
#undef t
#undef var_v0
#undef one
#undef temp_v0
#undef B32
#undef BF
#undef B38
#undef gGameWork
#undef D_801BBC20
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef mathSinTbl13
#undef mathCosTbl13
#undef mathAtan2Tbl13
#undef colLineTest
#undef battleAngleToOpponent
#undef battleCpuFacingOpponent
#undef battleCpuMashRWhenGrabbed
#undef battleCpuPadHoldTechButtons
#undef cpuFile093Move_StructA
#undef cpuFile093Move_StructBits
#undef cpuFile093Move_StructC
#undef cpuFile093Move_StructG
#undef cpuFile093Move_StructO
#undef cpuFile093Move_StructP
#undef cpuFile093Move_StructQ
#define B32(p) (*(u8 *)((u8 *)(p) + 0x32))
#define B38(p) (*(u32 *)((u8 *)(p) + 0x38))
#define BF(p) (*(struct cpuFile093Move_StructBits *)((u8 *)(p) + 0x38))
#define gGameWork gGameWork__cpuFile093Move
#define D_801BBC20 D_801BBC20__cpuFile093Move
#define D_801BBC8C D_801BBC8C__cpuFile093Move
#define D_801BBCAC D_801BBCAC__cpuFile093Move
#define D_801BC03C D_801BC03C__cpuFile093Move
#define D_801BC3D8 D_801BC3D8__cpuFile093Move
#define mathSinTbl13 mathSinTbl13__cpuFile093Move
#define mathCosTbl13 mathCosTbl13__cpuFile093Move
#define mathAtan2Tbl13 mathAtan2Tbl13__cpuFile093Move
#define colLineTest colLineTest__cpuFile093Move
#define battleAngleToOpponent battleAngleToOpponent__cpuFile093Move
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuFile093Move
#define battleCpuMashRWhenGrabbed battleCpuMashRWhenGrabbed__cpuFile093Move
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuFile093Move
#undef t
#undef var_v0
#undef one
#undef temp_v0
#undef B32
#undef BF
#undef B38
#undef gGameWork
#undef D_801BBC20
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef mathSinTbl13
#undef mathCosTbl13
#undef mathAtan2Tbl13
#undef colLineTest
#undef battleAngleToOpponent
#undef battleCpuFacingOpponent
#undef battleCpuMashRWhenGrabbed
#undef battleCpuPadHoldTechButtons

/* Readonly diagnostics, formerly D_8038E0F0.s. */
const u8 D_8038E0F0[0x4] =
    "\273\317\n";

#define randInt randInt__cpuFile093ChooseAttack
#define battleCpuPickTechByFacing battleCpuPickTechByFacing__cpuFile093ChooseAttack
#define battleCpuPickTechnique battleCpuPickTechnique__cpuFile093ChooseAttack
#define battleRand battleRand__cpuFile093ChooseAttack


struct cpuFile093ChooseAttack_StrA {
    u8 pad0[0x92];
    u8 unk92;
    u8 pad93[0x9A - 0x93];
    s16 unk9A;
    u8 pad9C[0xA0 - 0x9C];
    u8 unkA0;
    u8 unkA1;
    u8 unkA2;
    u8 padA3[0xB0 - 0xA3];
};

struct cpuFile093ChooseAttack_StrB {
    s16 unk0;
    s16 unk2;
    u8 pad4[0x30 - 4];
    u32 unk30;
    u8 pad34[0x38 - 0x34];
    u32 unk38;
    u8 pad3C[0x2D8 - 0x3C];
    u8 unk2D8;
    u8 unk2D9;
    u8 pad2DA[0x2E0 - 0x2DA];
};
extern u32 randInt(s32);
extern void battleCpuPickTechByFacing(void *);
extern void battleCpuPickTechnique(void *, void *, s32);
extern s32 battleRand(s32);

s32 cpuFile093ChooseAttack(struct cpuFile093ChooseAttack_StrA *arg0, struct cpuFile093ChooseAttack_StrB *arg1,
                  struct cpuFile093ChooseAttack_StrB *arg2) {
    u32 temp_v0;

    if (arg1->unk2 < (arg1->unk0 / 5)) {
        if (arg0->unkA0 != 0) {
            arg1->unk2D8 = 0xB;
            arg1->unk2D9 = 1;
            arg0->unkA0--;
            arg0->unk9A |= 0x20;
            goto end;
        }
    }
    if (((arg2->unk30 << 0xB) >> 0x1E) != 0) {
        battleCpuPickTechByFacing(arg1);
        arg0->unk9A |= 8;
        goto end;
    }
    if ((arg1->unk38 >> 0x1F) != 0) {
        arg1->unk2D8 = 2;
        arg0->unk9A |= 2;
        if (arg2->unk2 < 0x64) {
            battleCpuPickTechnique(arg0, arg1, 2);
        } else {
            battleCpuPickTechnique(arg0, arg1, battleRand(2) & 0xFF);
        }
    } else {
        temp_v0 = randInt(6);
        switch (temp_v0) {
        case 0:
        case 1:
            arg1->unk2D8 = 0;
            battleCpuPickTechnique(arg0, arg1, 1);
            arg0->unk92 = 0;
            goto end;
        case 2:
        case 3:
            arg1->unk2D8 = 1;
            battleCpuPickTechnique(arg0, arg1, battleRand(2) & 0xFF);
            arg0->unk92 = 1;
            goto end;
        case 4:
            arg1->unk2D8 = 0xA;
            arg1->unk2D9 = 0;
            arg0->unk92 = 2;
            goto end;
        case 5:
            arg1->unk2D8 = 2;
            battleCpuPickTechnique(arg0, arg1, battleRand(2) & 0xFF);
            arg0->unk92 = 3;
            break;
        }
    }
end:
    arg0->unkA1 = arg1->unk2D8;
    arg0->unkA2 = arg1->unk2D9;
}

#undef randInt
#undef battleCpuPickTechByFacing
#undef battleCpuPickTechnique
#undef battleRand


struct cpuFile093AttackThinkInit_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x92 - 0x10];
    u8 unk92;
    u8 unk93;
    u8 pad2[0xA0 - 0x94];
    u8 unkA0;
};

extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
#define cpuFile093AttackThink cpuFile093AttackThink__decl31
extern u8 cpuFile093AttackThink[];

extern s32 cpuFile093ChooseAttack();

void cpuFile093AttackThinkInit(struct cpuFile093AttackThinkInit_Struct *arg0, s32 arg1) {
    u8 *var_a1;
    u8 *var_a2;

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
    arg0->unkA0 = 3;
    cpuFile093ChooseAttack(arg0, var_a1, var_a2);
    gobjSetMidProc(arg0, cpuFile093AttackThink);
}
#undef cpuFile093AttackThink

#define gGameWork gGameWork__cpuFile093AttackThink
#define D_8038DD54 D_8038DD54__cpuFile093AttackThink
#define battleCpuLimbBreakChanged battleCpuLimbBreakChanged__cpuFile093AttackThink
#define battleCpuThinkCommitAtMain battleCpuThinkCommitAtMain__cpuFile093AttackThink
extern u8 D_8038DD54[];


typedef struct {
    s16 s0;
    s16 s2;
    u8 pad4[0x30 - 4];
    union {
        u16 h;
        struct {
            u32 pad0 : 3;
            u32 c : 4;
            u32 pad7 : 4;
            u32 b : 2;
            u32 pad13 : 19;
        } bf;
    } u30;
    u8 pad34[0x38 - 0x34];
    struct {
        u32 b31 : 1;
        u32 pad : 2;
        u32 b28 : 1;
        u32 rest : 28;
    } u38;
} cpuFile093AttackThink_Struct;

typedef struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x91 - 0x10];
    u8 unk91;
    u8 pad92[0x9A - 0x92];
    s16 unk9A;
    u8 pad9C[0xA0 - 0x9C];
    u8 unkA0;
    u8 padA1[0xA8 - 0xA1];
    u8 unkA8;
    u8 padA9[0xB0 - 0xA9];
    void *unkB0;
} cpuFile093AttackThink_StructA;

typedef struct {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0x1031 - 0xE0];
    u8 unk1031;
} cpuFile093AttackThink_StructG;

extern cpuFile093AttackThink_StructG gGameWork;
extern s32 battleCpuLimbBreakChanged();
extern u8 battleCpuThinkCommitAtMain[];

void cpuFile093AttackThink(cpuFile093AttackThink_StructA *arg0, s32 arg1) {
    cpuFile093AttackThink_Struct *p;
    cpuFile093AttackThink_Struct *q;
    s16 v;

    p = (gGameWork.unkDC == arg0->unkC) ? (cpuFile093AttackThink_Struct *)D_801BC03C : (cpuFile093AttackThink_Struct *)D_801BC3D8;
    q = (gGameWork.unkDC == arg0->unkC) ? (cpuFile093AttackThink_Struct *)D_801BC3D8 : (cpuFile093AttackThink_Struct *)D_801BC03C;
    if (arg0->unkA8 == 2) {
        cpuFile093ChooseAttack(arg0, p, q);
        arg0->unkA8 = 0;
        return;
    }
    if ((p->u30.h & 7) || gGameWork.unk1031 == 6) {
        arg0->unkA8 = 1;
        return;
    }
    if (gGameWork.unk1031 == 7) {
        arg0->unkB0 = D_8038DD54;
        gobjSetMidProc((s32)arg0, battleCpuThinkCommitAtMain);
        return;
    }
    if (p->s2 < p->s0 / 5 && arg0->unkA0 != 0 && !(arg0->unk9A & 0x20)) {
        cpuFile093ChooseAttack(arg0, p, q);
        return;
    }
    if (battleCpuLimbBreakChanged(arg0, p, &gGameWork, q) != 0) {
        arg0->unk91 = 0;
        cpuFile093ChooseAttack(arg0, p, q);
        return;
    }
    if (q->u30.bf.b != 0 || q->u30.bf.c == 2) {
        cpuFile093ChooseAttack(arg0, p, q);
        return;
    }
    if (q->u30.bf.b == 0 && q->u30.bf.c != 2) {
        v = arg0->unk9A;
        if (v & 8) {
            arg0->unk9A = v ^ 8;
            cpuFile093ChooseAttack(arg0, p, q);
            return;
        }
    }
    if (p->u38.b31 && !p->u38.b28 && !(arg0->unk9A & 2)) {
        cpuFile093ChooseAttack(arg0, p, q);
        return;
    }
    if (p->u38.b31 && p->u38.b28 && !(arg0->unk9A & 4)) {
        cpuFile093ChooseAttack(arg0, p, q);
        return;
    }
    if (!p->u38.b31 && (arg0->unk9A & 6)) {
        arg0->unk9A = 0;
        cpuFile093ChooseAttack(arg0, p, q);
    }
}
#undef gGameWork
#undef D_8038DD54
#undef battleCpuLimbBreakChanged
#undef battleCpuThinkCommitAtMain

/* starting point: func_8038D900 (file061), whose assembly is 91% the same as this function's */

struct cpuFile093ChooseDefense_StructA {
    u8 pad0[0xA5];
    u8 unkA5;
};

struct cpuFile093ChooseDefense_StructB {
    u8 pad0[6];
    s16 unk6;
    u8 pad1[0x333 - 8];
    u8 unk333;
};

extern void battleCpuPickEvadeDir();

void cpuFile093ChooseDefense(struct cpuFile093ChooseDefense_StructA *arg0, struct cpuFile093ChooseDefense_StructB *arg1)
{
  s32 temp_v0;
  s32 k;
  temp_v0 = arg1->unk333;
  k = 2;
  if (temp_v0 == 0)
  {
    goto case0;
  }
  if (1 == temp_v0)
  {
    goto case1;
  }
  if (temp_v0 == k)
  {
    goto case2;
    done:
    return;

  }
  goto done;
  case0:
  arg0->unkA5 = 0;

  arg1->unk333 = (u8) (arg1->unk333 + 1);
  return;
  case1:
  battleCpuPickEvadeDir();

  arg1->unk333 = (u8) (arg1->unk333 + 1);
  return;
  case2:
  if (arg1->unk6 >= 0x64)
  {
    arg0->unkA5 = k;
  }
  else
  {
    arg0->unkA5 = 0;
  }

  arg1->unk333 = 0;
  return;
}

