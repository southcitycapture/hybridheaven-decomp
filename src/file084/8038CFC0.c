#include "common.h"
/* hh-data-storage begin (tools/hh/data_splits.json) */
extern s32 D_80000000;
extern void battleCpuClearPad();
extern void battleCpuMoveCountFrames();
extern void battleCpuThinkAft();
extern void cpuPigManMoveInit();
extern void cpuPigManAttackThinkInit();
u32 D_8038DC10[0xC] = { 0, (u32)&D_80000000, (u32)battleCpuClearPad, (u32)cpuPigManMoveInit, (u32)battleCpuMoveCountFrames, 0, (u32)&D_80000000, 0, (u32)cpuPigManAttackThinkInit, (u32)battleCpuThinkAft, 0, 0 };
/* hh-data-storage end */


extern void gobjSetMidProc(void *, s32);
extern void battleCpuMoveReset(u8 *);
extern void cpuPigManMove();

void cpuPigManMoveInit(s32 arg0, s32 arg1) {
    battleCpuMoveReset(arg0);
    gobjSetMidProc(arg0, &cpuPigManMove);
}

#define gGameWork gGameWork__cpuPigManMove
#define D_801BBC8C D_801BBC8C__cpuPigManMove
#define D_801BBCAC D_801BBCAC__cpuPigManMove
#define D_801BC03C D_801BC03C__cpuPigManMove
#define D_801BC3D8 D_801BC3D8__cpuPigManMove
#define mathSinTbl13 mathSinTbl13__cpuPigManMove
#define mathCosTbl13 mathCosTbl13__cpuPigManMove
#define mathAtan2Tbl13 mathAtan2Tbl13__cpuPigManMove
#define battleMotionIndexOf battleMotionIndexOf__cpuPigManMove
#define battleAngleToOpponent battleAngleToOpponent__cpuPigManMove
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuPigManMove
#define battleCpuStickBackThenForward battleCpuStickBackThenForward__cpuPigManMove
#define battleCpuMashRWhenGrabbed battleCpuMashRWhenGrabbed__cpuPigManMove
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuPigManMove
#define cpuPigManAttackThink_StructG cpuPigManAttackThink_StructG__cpuPigManMove
struct cpuPigManAttackThink_StructG {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0xB90 - 0xE0];
    f32 unkB90;
    u8 pad2[0x1031 - 0xB94];
    u8 unk1031;
};
extern struct cpuPigManAttackThink_StructG gGameWork;
extern u8 D_801BC03C;
extern u8 D_801BC3D8[];


struct cpuPigManMove_StructP {
    u8 pad0[0x5C];
    struct cpuPigManMove_StructQ *unk5C;
};
struct cpuPigManMove_StructQ {
    u8 pad0[0x1C];
    s32 unk1C;
};
struct cpuPigManMove_StructG {
    u8 pad0[0xDC];
    struct cpuPigManMove_StructP *unkDC;
    u8 pad1[0xEC - 0xE0];
    struct cpuPigManMove_StructP *unkEC;
    u8 pad2[0x232 - 0xF0];
    s16 unk232;
    u8 pad3[0xB90 - 0x234];
    f32 unkB90;
    u8 pad4[0x1031 - 0xB94];
    u8 unk1031;
};
struct cpuPigManMove_StructM {
    u8 pad0[0xC];
    struct cpuPigManMove_StructP *unkC;
};
struct cpuPigManMove_StructAA {
    u8 pad0[0xC];
    struct cpuPigManMove_StructM *unkC;
    u8 pad1[0x90 - 0x10];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 pad2[2];
    u8 unk95;
    u8 pad3[2];
    s16 unk98;
    s16 unk9A;
};
struct cpuPigManMove_StructB {
    u8 pad0[6];
    s16 unk6;
    u8 pad1[0x30 - 8];
    u32 f30_0:3;
    u32 f30_3:4;
    u32 f30_7:2;
    u32 f30_9:2;
    u32 f30_11:2;
    u32 f30_13:19;
    u8 pad2[4];
    u32 unk38;
    u8 pad3[0xA6 - 0x3C];
    u8 unkA6;
    u8 pad4[0x2FC - 0xA7];
    u8 unk2FC;
    u8 pad5[0x312 - 0x2FD];
    s16 unk312;
    u8 pad6[0x328 - 0x314];
    u8 unk328;
    u8 unk329;
    s16 unk32A;
};
struct cpuPigManMove_StructC {
    u8 pad0[2];
    s16 unk2;
    u16 unk4;
    s16 unk6;
    s16 unk8;
};

#define G0 (*(struct cpuPigManMove_StructG *)&gGameWork)
#define U16_30(p) (*(u16 *)((u8 *)(p) + 0x30))
struct cpuPigManMove_Bits38 {
    u32 f38_0:1;
    u32 f38_1:2;
    u32 f38_3:1;
    u32 f38_4:28;
};
#define BF38(p) ((struct cpuPigManMove_Bits38 *)((u8 *)(p) + 0x38))
#define U8_32(p) (((u8 *)(p))[0x32])

extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 mathAtan2Tbl13(f32, f32);
extern s32 battleMotionIndexOf(s32);
extern s32 battleAngleToOpponent(void *);
extern s32 battleCpuFacingOpponent(void *);
extern void battleCpuStickBackThenForward(void *, void *, s32);
extern s32 battleCpuMashRWhenGrabbed(void *, void *, void *, s32);
extern void battleCpuPadHoldTechButtons(void *, void *);

#undef BF38
#undef gGameWork
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef G0
#undef U16_30
#undef U8_32
#undef mathSinTbl13
#undef mathCosTbl13
#undef mathAtan2Tbl13
#undef battleMotionIndexOf
#undef battleAngleToOpponent
#undef battleCpuFacingOpponent
#undef battleCpuStickBackThenForward
#undef battleCpuMashRWhenGrabbed
#undef battleCpuPadHoldTechButtons
#undef cpuPigManAttackThink_StructG
#define gGameWork gGameWork__cpuPigManMove_53656a1d
#define D_801BBC8C D_801BBC8C__cpuPigManMove_53656a1d
#define D_801BBCAC D_801BBCAC__cpuPigManMove_53656a1d
#define D_801BC03C D_801BC03C__cpuPigManMove_53656a1d
#define D_801BC3D8 D_801BC3D8__cpuPigManMove_53656a1d
#define mathSinTbl13 mathSinTbl13__cpuPigManMove_53656a1d
#define mathCosTbl13 mathCosTbl13__cpuPigManMove_53656a1d
#define mathAtan2Tbl13 mathAtan2Tbl13__cpuPigManMove_53656a1d
#define battleMotionIndexOf battleMotionIndexOf__cpuPigManMove_53656a1d
#define battleAngleToOpponent battleAngleToOpponent__cpuPigManMove_53656a1d
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuPigManMove_53656a1d
#define battleCpuStickBackThenForward battleCpuStickBackThenForward__cpuPigManMove_53656a1d
#define battleCpuMashRWhenGrabbed battleCpuMashRWhenGrabbed__cpuPigManMove_53656a1d
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuPigManMove_53656a1d
#define cpuPigManMove_Bits38 cpuPigManMove_Bits38__cpuPigManMove_53656a1d
#define cpuPigManMove_StructAA cpuPigManMove_StructAA__cpuPigManMove_53656a1d
#define cpuPigManMove_StructB cpuPigManMove_StructB__cpuPigManMove_53656a1d
#define cpuPigManMove_StructC cpuPigManMove_StructC__cpuPigManMove_53656a1d
#define cpuPigManMove_StructG cpuPigManMove_StructG__cpuPigManMove_53656a1d
#define cpuPigManMove_StructM cpuPigManMove_StructM__cpuPigManMove_53656a1d
#define cpuPigManMove_StructP cpuPigManMove_StructP__cpuPigManMove_53656a1d
#define cpuPigManMove_StructQ cpuPigManMove_StructQ__cpuPigManMove_53656a1d
#define cpuPigManAttackThink_StructG cpuPigManAttackThink_StructG__cpuPigManMove_53656a1d
struct cpuPigManAttackThink_StructG {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0xB90 - 0xE0];
    f32 unkB90;
    u8 pad2[0x1031 - 0xB94];
    u8 unk1031;
};
extern struct cpuPigManAttackThink_StructG gGameWork;

extern u8 D_801BC03C;
extern u8 D_801BC3D8[];
struct cpuPigManMove_StructP { u8 pad0[0x5C]; struct cpuPigManMove_StructQ *unk5C; };
struct cpuPigManMove_StructQ { u8 pad0[0x1C]; s32 unk1C; };
struct cpuPigManMove_StructG {
    u8 pad0[0xDC]; struct cpuPigManMove_StructP *unkDC;
    u8 pad1[0xEC - 0xE0]; struct cpuPigManMove_StructP *unkEC;
    u8 pad2[0x232 - 0xF0]; s16 unk232;
    u8 pad3[0xB90 - 0x234]; f32 unkB90;
    u8 pad4[0x1031 - 0xB94]; u8 unk1031;
};
struct cpuPigManMove_StructM { u8 pad0[0xC]; struct cpuPigManMove_StructP *unkC; };
struct cpuPigManMove_StructAA {
    u8 pad0[0xC]; struct cpuPigManMove_StructM *unkC;
    u8 pad1[0x90 - 0x10]; u8 unk90; u8 unk91; u8 unk92;
    u8 pad2[2]; u8 unk95; u8 pad3[2]; s16 unk98; s16 unk9A;
};
struct cpuPigManMove_StructB {
    u8 pad0[6]; s16 unk6; u8 pad1[0x30 - 8];
    u32 f30_0:3; u32 f30_3:4; u32 f30_7:2; u32 f30_9:2; u32 f30_11:2; u32 f30_13:19;
    u8 pad2[4]; u32 unk38; u8 pad3[0xA6 - 0x3C]; u8 unkA6;
    u8 pad4[0x2FC - 0xA7]; u8 unk2FC; u8 pad5[0x312 - 0x2FD];
    s16 unk312; u8 pad6[0x328 - 0x314]; u8 unk328; u8 unk329; s16 unk32A;
};
struct cpuPigManMove_StructC { u8 pad0[2]; s16 unk2; u16 unk4; s16 unk6; s16 unk8; };
#define G0 (*(struct cpuPigManMove_StructG *)&gGameWork)
#define U16_30(p) (*(u16 *)((u8 *)(p) + 0x30))
struct cpuPigManMove_Bits38 { u32 f38_0:1; u32 f38_1:2; u32 f38_3:1; u32 f38_4:28; };
#define BF38(p) ((struct cpuPigManMove_Bits38 *)((u8 *)(p) + 0x38))
#define U8_32(p) (((u8 *)(p))[0x32])
extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 mathAtan2Tbl13(f32, f32);
extern s32 battleMotionIndexOf(s32);
extern s32 battleAngleToOpponent(void *);
extern s32 battleCpuFacingOpponent(void *);
extern void battleCpuStickBackThenForward(void *, void *, s32);
extern s32 battleCpuMashRWhenGrabbed(void *, void *, void *, s32);
extern void battleCpuPadHoldTechButtons();
#undef BF38
#undef gGameWork
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef G0
#undef U16_30
#undef U8_32
#undef mathSinTbl13
#undef mathCosTbl13
#undef mathAtan2Tbl13
#undef battleMotionIndexOf
#undef battleAngleToOpponent
#undef battleCpuFacingOpponent
#undef battleCpuStickBackThenForward
#undef battleCpuMashRWhenGrabbed
#undef battleCpuPadHoldTechButtons
#undef cpuPigManMove_StructAA
#undef cpuPigManMove_StructB
#undef cpuPigManMove_StructC
#undef cpuPigManMove_StructG
#undef cpuPigManMove_StructM
#undef cpuPigManMove_StructP
#undef cpuPigManMove_StructQ
#undef cpuPigManAttackThink_StructG
#define gGameWork gGameWork__cpuPigManMove_93f2cda0
#define D_801BBC8C D_801BBC8C__cpuPigManMove_93f2cda0
#define D_801BBCAC D_801BBCAC__cpuPigManMove_93f2cda0
#define D_801BC03C D_801BC03C__cpuPigManMove_93f2cda0
#define D_801BC3D8 D_801BC3D8__cpuPigManMove_93f2cda0
#define mathSinTbl13 mathSinTbl13__cpuPigManMove_93f2cda0
#define mathCosTbl13 mathCosTbl13__cpuPigManMove_93f2cda0
#define mathAtan2Tbl13 mathAtan2Tbl13__cpuPigManMove_93f2cda0
#define battleMotionIndexOf battleMotionIndexOf__cpuPigManMove_93f2cda0
#define battleAngleToOpponent battleAngleToOpponent__cpuPigManMove_93f2cda0
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuPigManMove_93f2cda0
#define battleCpuStickBackThenForward battleCpuStickBackThenForward__cpuPigManMove_93f2cda0
#define battleCpuMashRWhenGrabbed battleCpuMashRWhenGrabbed__cpuPigManMove_93f2cda0
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuPigManMove_93f2cda0
#define cpuPigManMove_StructAA cpuPigManMove_StructAA__cpuPigManMove_93f2cda0
#define cpuPigManMove_StructB cpuPigManMove_StructB__cpuPigManMove_93f2cda0
#define cpuPigManMove_StructC cpuPigManMove_StructC__cpuPigManMove_93f2cda0
#define cpuPigManMove_StructG cpuPigManMove_StructG__cpuPigManMove_93f2cda0
#define cpuPigManMove_StructM cpuPigManMove_StructM__cpuPigManMove_93f2cda0
#define cpuPigManMove_StructP cpuPigManMove_StructP__cpuPigManMove_93f2cda0
#define cpuPigManMove_StructQ cpuPigManMove_StructQ__cpuPigManMove_93f2cda0
#define cpuPigManAttackThink_StructG cpuPigManAttackThink_StructG__cpuPigManMove_93f2cda0
struct cpuPigManAttackThink_StructG {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0xB90 - 0xE0];
    f32 unkB90;
    u8 pad2[0x1031 - 0xB94];
    u8 unk1031;
};
extern struct cpuPigManAttackThink_StructG gGameWork;
extern u8 D_801BC03C;
extern u8 D_801BC3D8[];

struct cpuPigManMove_StructP { u8 pad0[0x5C]; struct cpuPigManMove_StructQ *unk5C; };
struct cpuPigManMove_StructQ { u8 pad0[0x1C]; s32 unk1C; };
struct cpuPigManMove_StructG {
    u8 pad0[0xDC]; struct cpuPigManMove_StructP *unkDC;
    u8 pad1[0xEC - 0xE0]; struct cpuPigManMove_StructP *unkEC;
    u8 pad2[0x232 - 0xF0]; s16 unk232;
    u8 pad3[0xB90 - 0x234]; f32 unkB90;
    u8 pad4[0x1031 - 0xB94]; u8 unk1031;
};
struct cpuPigManMove_StructM { u8 pad0[0xC]; struct cpuPigManMove_StructP *unkC; };
struct cpuPigManMove_StructAA {
    u8 pad0[0xC]; struct cpuPigManMove_StructM *unkC;
    u8 pad1[0x90 - 0x10]; u8 unk90; u8 unk91; u8 unk92;
    u8 pad2[2]; u8 unk95; u8 pad3[2]; s16 unk98; s16 unk9A;
};
struct cpuPigManMove_StructB {
    u8 pad0[6]; s16 unk6; u8 pad1[0x30 - 8];
    u32 f30_0:3; u32 f30_3:4; u32 f30_7:2; u32 f30_9:2; u32 f30_11:2; u32 f30_13:19;
    u8 pad2[4]; u32 unk38; u8 pad3[0xA6 - 0x3C]; u8 unkA6;
    u8 pad4[0x2FC - 0xA7]; u8 unk2FC; u8 pad5[0x312 - 0x2FD];
    s16 unk312; u8 pad6[0x328 - 0x314]; u8 unk328; u8 unk329; s16 unk32A;
};
struct cpuPigManMove_StructC { u8 pad0[2]; s16 unk2; u16 unk4; s16 unk6; s16 unk8; };
#define G0 (*(struct cpuPigManMove_StructG *)&gGameWork)
#define U16_30(p) (*(u16 *)((u8 *)(p) + 0x30))
struct cpuPigManMove_StructBits38 { u32 f38_0:1; u32 f38_1:2; u32 f38_3:1; u32 f38_4:28; };
#define BF38(p) ((struct cpuPigManMove_StructBits38 *)((u8 *)(p) + 0x38))
#define U8_32(p) (((u8 *)(p))[0x32])
extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 mathAtan2Tbl13(f32, f32);
extern s32 battleMotionIndexOf();
extern s32 battleAngleToOpponent(void *);
extern s32 battleCpuFacingOpponent(void *);
extern void battleCpuStickBackThenForward(void *, void *, s32);
extern s32 battleCpuMashRWhenGrabbed(void *, void *, void *, s32);
extern void battleCpuPadHoldTechButtons();
void cpuPigManMove(struct cpuPigManMove_StructAA *arg0, s32 arg1) {
    s16 temp_a1;
    s16 sp3C;
    struct cpuPigManMove_StructC *sp38;
    s32 v;
    struct cpuPigManMove_StructB *var_a1;
    struct cpuPigManMove_StructB *var_t1;
    u8 sp2B;
    f32 sp24;
    s32 ent;
    s32 arg;
    s32 a0;
    ent = gGameWork.unkDC;
    sp3C = (s16)(0x2800 - G0.unk232) & 0x1FFF;
    if (ent == (s32)arg0->unkC->unkC) { sp38 = (void *)D_801BBC8C; } else { sp38 = (void *)D_801BBCAC; }
    if (ent == (s32)arg0->unkC->unkC) { var_a1 = (void *)&D_801BC03C; } else { var_a1 = (void *)D_801BC3D8; }
    if (ent == (s32)arg0->unkC->unkC) { var_t1 = (void *)D_801BC3D8; } else { var_t1 = (void *)&D_801BC03C; }
    if ((s32)var_t1 == (s32)&gGameWork + 0x44C) { v = ((struct cpuPigManMove_StructP *)ent)->unk5C->unk1C; } else { v = G0.unkEC->unk5C->unk1C; }
    sp2B = battleMotionIndexOf(v, var_a1);
    if (arg0->unk91 == 1) { if (gGameWork.unk1031 == 7) { arg0->unk91 = 2; } }
    if (var_a1->f30_9 == 0) { return; }
    if (var_a1->f30_3 == 1) { return; }
    if (G0.unk1031 != 5) { return; }
    if (U16_30(var_a1) & 7) { return; }
    if (battleCpuMashRWhenGrabbed(arg0, var_a1, sp38, 10) != 0) { return; }
    if (G0.unkB90 < 15.0 || arg0->unk95 == 1) {
        if (arg0->unk95 == 0) { arg0->unk95 = 1; arg0->unk92 = 1; return; }
        if (G0.unkB90 > 20.0) { arg0->unk95 = arg0->unk92 = 0; return; }
        if (((var_t1->f30_11 != 0) && ((var_t1->unk312 >= 11) || (var_t1->f30_3 == 1))) || (var_t1->f30_3 == 2U)) {
            if (var_a1->unk6 >= 100) { sp38->unk4 = 0x8000; }
            return;
        }
        if (arg0->unk91 == 2) { arg0->unk92 = 4; }
        if (arg0->unk92 == 1) {
            if ((var_a1->unk38 >> 31) != 0) { arg0->unk90 = 0; arg0->unk92 = 4; return; }
            if (var_a1->unk6 >= 71) {
                if (var_a1->unk2FC % 4 == 1) { sp38->unk4 = 0x10; arg0->unk92 = 3; return; }
                if (var_a1->unk2FC % 4 == 3) {
                    sp38->unk4 = 0x10;
                    arg0->unk90 = 0;
                    arg0->unk92 = 5;
                    return;
                }
                battleCpuPadHoldTechButtons(sp38); arg0->unk91 = 1; arg0->unk92 = 2; return;
            }
            battleCpuStickBackThenForward(arg0, sp38, 4);
        } else if (arg0->unk92 == 2) {
            if ((var_a1->unk38 >> 31) != 0) { arg0->unk92 = 4; }
            if ((U8_32(var_a1) & 3) == 2U) { arg0->unk92 = 4; }
            if ((U8_32(var_a1) & 3) == 0) { arg0->unk92 = 1; }
        } else if (arg0->unk92 == 3) {
            if ((var_a1->unk38 >> 31) != 0) {
                v = arg0->unk90++ >= 31;
                if (v) { arg0->unk92 = 4; arg0->unk90 = 0; return; }
            }
            if (BF38(var_a1)->f38_1 == 0 && BF38(var_a1)->f38_0 == 0) { arg0->unk92 = 1; }
        } else if (arg0->unk92 == 4) {
            if (var_a1->unk6 >= 100) {
                if (battleCpuFacingOpponent(arg0) != 0) {
                    U8_32(var_a1) &= 0xFFFC; sp38->unk4 = 0x8000; arg0->unk91 = 0; arg0->unk98++; return;
                }
            }
            battleCpuStickBackThenForward(arg0, sp38, 4);
        } else if (arg0->unk92 == 5) {
            arg0->unk90++;
            var_a1->unk328 = 3;
            var_a1->unk329 = 0;
            sp24 = (f64)(mathCosTbl13((s16)(battleAngleToOpponent(arg0) + 0x800)) * 80.0f) / 20.0;
            var_a1->unk32A = (s16)(mathAtan2Tbl13(sp24, (f64)(mathSinTbl13((s16)(battleAngleToOpponent(arg0) + 0x800)) * 80.0f) / 20.0) - sp3C) & 0x1FFF;
            a0 = BF38(var_a1)->f38_0;
            if (a0 != 0 && BF38(var_a1)->f38_3) { arg0->unk92 = 4; a0 = BF38(var_a1)->f38_0; }
            if (a0 == 0) { arg0->unk92 = 1; }
        }
    } else {
        if (arg0->unk91 == 1) { arg0->unk91 = 2; }
        arg = U8_32(var_a1);
        if ((arg & 3) == 2U) { U8_32(var_a1) = arg & 0xFFFC; }
        if (G0.unkB90 > 30.0f && var_a1->unk6 >= 100 && !(var_a1->unkA6 & 1)) { sp38->unk4 = 0x8000; return; }
        temp_a1 = (s16)(battleAngleToOpponent(arg0) + sp3C) & 0x1FFF;
        if (G0.unkB90 > 35.0f) { arg0->unk9A = 30; }
        v = arg0->unk9A-- > 0;
        if (v) { sp38->unk2 = 0x2000; sp38->unk6 = -mathCosTbl13(temp_a1) * 40.0f; sp38->unk8 = mathSinTbl13(temp_a1) * 40.0f; return; }
        if (sp2B >= 21) { sp38->unk6 = -mathCosTbl13(temp_a1) * 80.0f; sp38->unk8 = mathSinTbl13(temp_a1) * 80.0f; return; }
        sp38->unk6 = -mathCosTbl13(temp_a1) * 40.0f;
        sp38->unk8 = mathSinTbl13(temp_a1) * 40.0f;
    }
}
#undef G0
#undef U16_30
#undef BF38
#undef U8_32
#undef gGameWork
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef mathSinTbl13
#undef mathCosTbl13
#undef mathAtan2Tbl13
#undef battleMotionIndexOf
#undef battleAngleToOpponent
#undef battleCpuFacingOpponent
#undef battleCpuStickBackThenForward
#undef battleCpuMashRWhenGrabbed
#undef battleCpuPadHoldTechButtons
#undef cpuPigManMove_StructAA
#undef cpuPigManMove_StructB
#undef cpuPigManMove_StructC
#undef cpuPigManMove_StructG
#undef cpuPigManMove_StructM
#undef cpuPigManMove_StructP
#undef cpuPigManMove_StructQ
#undef cpuPigManAttackThink_StructG
#define BF38(p) ((struct cpuPigManMove_Bits38 *)((u8 *)(p) + 0x38))
#define gGameWork gGameWork__cpuPigManMove_53656a1d
#define D_801BBC8C D_801BBC8C__cpuPigManMove_53656a1d
#define D_801BBCAC D_801BBCAC__cpuPigManMove_53656a1d
#define D_801BC03C D_801BC03C__cpuPigManMove_53656a1d
#define D_801BC3D8 D_801BC3D8__cpuPigManMove_53656a1d
#define G0 (*(struct cpuPigManMove_StructG *)&gGameWork)
#define U16_30(p) (*(u16 *)((u8 *)(p) + 0x30))
#define U8_32(p) (((u8 *)(p))[0x32])
#define mathSinTbl13 mathSinTbl13__cpuPigManMove_53656a1d
#define mathCosTbl13 mathCosTbl13__cpuPigManMove_53656a1d
#define mathAtan2Tbl13 mathAtan2Tbl13__cpuPigManMove_53656a1d
#define battleMotionIndexOf battleMotionIndexOf__cpuPigManMove_53656a1d
#define battleAngleToOpponent battleAngleToOpponent__cpuPigManMove_53656a1d
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuPigManMove_53656a1d
#define battleCpuStickBackThenForward battleCpuStickBackThenForward__cpuPigManMove_53656a1d
#define battleCpuMashRWhenGrabbed battleCpuMashRWhenGrabbed__cpuPigManMove_53656a1d
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuPigManMove_53656a1d
#define cpuPigManMove_StructAA cpuPigManMove_StructAA__cpuPigManMove_53656a1d
#define cpuPigManMove_StructB cpuPigManMove_StructB__cpuPigManMove_53656a1d
#define cpuPigManMove_StructC cpuPigManMove_StructC__cpuPigManMove_53656a1d
#define cpuPigManMove_StructG cpuPigManMove_StructG__cpuPigManMove_53656a1d
#define cpuPigManMove_StructM cpuPigManMove_StructM__cpuPigManMove_53656a1d
#define cpuPigManMove_StructP cpuPigManMove_StructP__cpuPigManMove_53656a1d
#define cpuPigManMove_StructQ cpuPigManMove_StructQ__cpuPigManMove_53656a1d
#define cpuPigManAttackThink_StructG cpuPigManAttackThink_StructG__cpuPigManMove_53656a1d
#undef G0
#undef U16_30
#undef BF38
#undef U8_32
#undef gGameWork
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef mathSinTbl13
#undef mathCosTbl13
#undef mathAtan2Tbl13
#undef battleMotionIndexOf
#undef battleAngleToOpponent
#undef battleCpuFacingOpponent
#undef battleCpuStickBackThenForward
#undef battleCpuMashRWhenGrabbed
#undef battleCpuPadHoldTechButtons
#undef cpuPigManMove_Bits38
#undef cpuPigManMove_StructAA
#undef cpuPigManMove_StructB
#undef cpuPigManMove_StructC
#undef cpuPigManMove_StructG
#undef cpuPigManMove_StructM
#undef cpuPigManMove_StructP
#undef cpuPigManMove_StructQ
#undef cpuPigManAttackThink_StructG
#define BF38(p) ((struct cpuPigManMove_Bits38 *)((u8 *)(p) + 0x38))
#define gGameWork gGameWork__cpuPigManMove
#define D_801BBC8C D_801BBC8C__cpuPigManMove
#define D_801BBCAC D_801BBCAC__cpuPigManMove
#define D_801BC03C D_801BC03C__cpuPigManMove
#define D_801BC3D8 D_801BC3D8__cpuPigManMove
#define G0 (*(struct cpuPigManMove_StructG *)&gGameWork)
#define U16_30(p) (*(u16 *)((u8 *)(p) + 0x30))
#define U8_32(p) (((u8 *)(p))[0x32])
#define mathSinTbl13 mathSinTbl13__cpuPigManMove
#define mathCosTbl13 mathCosTbl13__cpuPigManMove
#define mathAtan2Tbl13 mathAtan2Tbl13__cpuPigManMove
#define battleMotionIndexOf battleMotionIndexOf__cpuPigManMove
#define battleAngleToOpponent battleAngleToOpponent__cpuPigManMove
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuPigManMove
#define battleCpuStickBackThenForward battleCpuStickBackThenForward__cpuPigManMove
#define battleCpuMashRWhenGrabbed battleCpuMashRWhenGrabbed__cpuPigManMove
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuPigManMove
#define cpuPigManAttackThink_StructG cpuPigManAttackThink_StructG__cpuPigManMove
#undef G0
#undef U16_30
#undef BF38
#undef U8_32
#undef gGameWork
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef mathSinTbl13
#undef mathCosTbl13
#undef mathAtan2Tbl13
#undef battleMotionIndexOf
#undef battleAngleToOpponent
#undef battleCpuFacingOpponent
#undef battleCpuStickBackThenForward
#undef battleCpuMashRWhenGrabbed
#undef battleCpuPadHoldTechButtons
#undef cpuPigManAttackThink_StructG

extern u8 D_801BC3D8[];

struct cpuPigManChooseAttack_StructA {
    u8 pad0[0x9A];
    s16 unk9A;
    u8 pad1[0xA1 - 0x9C];
    u8 unkA1;
    u8 unkA2;
};

struct cpuPigManChooseAttack_StructB {
    u8 pad0[0x38];
    s32 unk38;
    u8 pad1[0xA6 - 0x3C];
    u8 unkA6;
    u8 pad2[0x2D8 - 0xA7];
    u8 unk2D8;
    u8 unk2D9;
};

struct cpuPigManChooseAttack_StructC {
    u8 pad0[0x30];
    u32 unk30;
};

extern void battleCpuPickTechByFacing(void *);
extern void battleCpuPickTechnique(void *, void *, s32);
extern s32 battleRand(s32);

s32 cpuPigManChooseAttack(struct cpuPigManChooseAttack_StructA *arg0, struct cpuPigManChooseAttack_StructB *arg1, struct cpuPigManChooseAttack_StructC *arg2) {
    if (((u32) (arg2->unk30 << 0xB) >> 0x1E) != 0) {
        battleCpuPickTechByFacing(arg1);
        arg0->unk9A = (s16) (arg0->unk9A | 8);
    } else if ((*(f32 *) ((u8 *) &D_801BC3D8 + 0x3A8) > 30.0f) && !(arg1->unkA6 & 1)) {
        arg1->unk2D8 = 0xBU;
        arg1->unk2D9 = 0x1EU;
        arg0->unk9A = (s16) (arg0->unk9A | 0x100);
    } else if (((u32) arg1->unk38 >> 0x1F) != 0) {
        arg1->unk2D8 = 2U;
        arg0->unk9A = (s16) (arg0->unk9A | 2);
        battleCpuPickTechnique(arg0, arg1, battleRand(2) & 0xFF);
    } else {
        if (battleRand(2) == 0) {
            arg1->unk2D8 = 0U;
        } else {
            arg1->unk2D8 = 1U;
        }
        battleCpuPickTechnique(arg0, arg1, battleRand(2) & 0xFF);
    }
    arg0->unkA1 = (u8) arg1->unk2D8;
    arg0->unkA2 = (u8) arg1->unk2D9;
}


struct cpuPigManAttackThinkInit_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x92 - 0x10];
    u8 unk92;
    u8 unk93;
};

extern s32 D_801BBCCC;
extern u8 D_801BC03C;
extern void cpuPigManAttackThink();

void cpuPigManAttackThinkInit(struct cpuPigManAttackThinkInit_Struct *arg0, s32 arg1) {
    u8 *var_a1;
    u8 *var_a2;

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
    arg0->unk92 = 0;
    arg0->unk93 = 0;
    cpuPigManChooseAttack(arg0, var_a1, var_a2);
    gobjSetMidProc(arg0, (void *)cpuPigManAttackThink);
}


struct cpuPigManAttackThink_StructA {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x91 - 0x10];
    u8 unk91;
    u8 unk92;
    u8 unk93;
    u8 pad2[0x9A - 0x94];
    s16 unk9A;
    u8 pad3[0xA8 - 0x9C];
    u8 unkA8;
    u8 pad4[0xB0 - 0xA9];
    void *unkB0;
};
struct cpuPigManAttackThink_StructG {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0xB90 - 0xE0];
    f32 unkB90;
    u8 pad2[0x1031 - 0xB94];
    u8 unk1031;
};
struct cpuPigManAttackThink_StructB {
    u8 pad0[0x30];
    u32 unk30_b29 : 3;
    u32 stun : 4;
    u32 unk30_b23 : 2;
    u32 stance : 2;
    u32 pick : 2;
    u16 request : 3;
    u16 unk32;
    u32 pad34;
    u32 f0:1;
    u32 f1:1;
    u32 f2:1;
    u32 f3:1;
    u32 rest:28;
    u8 pad3c[0xA6 - 0x3C];
    u8 unkA6;
};
struct cpuPigManAttackThink_StructC {
    u32 pad0:3;
    u32 f3:4;
    u32 pad1:4;
    u32 f11:2;
    u32 rest:19;
};
extern struct cpuPigManAttackThink_StructG gGameWork;
extern s32 battleCpuLimbBreakChanged();
extern void battleCpuThinkCommitAtMain();
extern u8 D_8038D8D8[];

#define B struct cpuPigManAttackThink_StructB
#define CALL() cpuPigManChooseAttack((void *)arg0, (void *)((s32)a3 * 1), (void *)a2)

#undef B
#undef CALL
#define gGameWork gGameWork__cpuPigManAttackThink
#define cpuPigManAttackThink_StructA cpuPigManAttackThink_StructA__cpuPigManAttackThink
#define cpuPigManAttackThink_StructB cpuPigManAttackThink_StructB__cpuPigManAttackThink
#define cpuPigManAttackThink_StructC cpuPigManAttackThink_StructC__cpuPigManAttackThink
#define cpuPigManAttackThink_StructG cpuPigManAttackThink_StructG__cpuPigManAttackThink
#define B struct cpuPigManAttackThink_StructB
#define CALL() cpuPigManChooseAttack((void *)arg0, (void *)((s32)a3 * 1), (void *)a2)

struct cpuPigManAttackThink_StructA {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x91 - 0x10];
    u8 unk91;
    u8 unk92;
    u8 unk93;
    u8 pad2[0x9A - 0x94];
    s16 unk9A;
    u8 pad3[0xA8 - 0x9C];
    u8 unkA8;
    u8 pad4[0xB0 - 0xA9];
    void *unkB0;
};
struct cpuPigManAttackThink_StructG {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0xB90 - 0xE0];
    f32 unkB90;
    u8 pad2[0x1031 - 0xB94];
    u8 unk1031;
};
struct cpuPigManAttackThink_StructB {
    u8 pad0[0x30];
    u32 unk30_b29 : 3;
    u32 stun : 4;
    u32 unk30_b23 : 2;
    u32 stance : 2;
    u32 pick : 2;
    u16 request : 3;
    u16 unk32;
    u32 pad34;
    u32 f0:1;
    u32 f1:1;
    u32 f2:1;
    u32 f3:1;
    u32 rest:28;
    u8 pad3c[0xA6 - 0x3C];
    u8 unkA6;
};
struct cpuPigManAttackThink_StructC {
    u32 pad0:3;
    u32 f3:4;
    u32 pad1:4;
    u32 f11:2;
    u32 rest:19;
};
extern struct cpuPigManAttackThink_StructG gGameWork;

#define B struct cpuPigManAttackThink_StructB
#define CALL() cpuPigManChooseAttack((void *)arg0, (void *)((s32)a3 * 1), (void *)a2)

void cpuPigManAttackThink(struct cpuPigManAttackThink_StructA *arg0, s32 arg1) {
    B *a3;
    B *a2;

    a3 = (gGameWork.unkDC == arg0->unkC) ? (B *)&D_801BC03C : (B *)D_801BC3D8;
    a2 = (gGameWork.unkDC == arg0->unkC) ? (B *)D_801BC3D8 : (B *)&D_801BC03C;
    if (arg0->unkA8 == 2) {
        CALL();
        arg0->unkA8 = 0;
        return;
    }
    if (a3->request || gGameWork.unk1031 == 6) {
        arg0->unkA8 = 1;
        return;
    }
    if (gGameWork.unk1031 == 7) {
        arg0->unkB0 = D_8038D8D8;
        gobjSetMidProc((s32)arg0, (void *)battleCpuThinkCommitAtMain);
        return;
    }
    if (battleCpuLimbBreakChanged(arg0, a3, a2) != 0) {
        arg0->unk91 = 0;
        CALL();
        return;
    }
    if (gGameWork.unkB90 > 30.0f && !(arg0->unk9A & 0x100) && !(a3->unkA6 & 1)) {
        CALL();
        return;
    }
    if (gGameWork.unkB90 < 30.0f && (arg0->unk9A & 0x100)) {
        arg0->unk9A = 0;
        CALL();
        return;
    }
    if (a2->pick != 0 || a2->stun == 2) {
        CALL();
        return;
    }
    if (a2->pick == 0 && a2->stun != 2 && (arg0->unk9A & 8)) {
        {
            arg0->unk92 = arg0->unk93;
            arg0->unk9A ^= 8;
            CALL();
            return;
        }
    }
    if (a3->f0 && !a3->f3 && !(arg0->unk9A & 2)) {
        CALL();
        return;
    }
    if (a3->f0 && a3->f3 && !(arg0->unk9A & 4)) {
        CALL();
        return;
    }
    if (!a3->f0 && (arg0->unk9A & 6)) {
        arg0->unk9A = 0;
        arg0->unk92 = arg0->unk93;
        CALL();
    }
}
#undef B
#undef CALL
#undef gGameWork
#undef cpuPigManAttackThink_StructA
#undef cpuPigManAttackThink_StructB
#undef cpuPigManAttackThink_StructC
#undef cpuPigManAttackThink_StructG
#define B struct cpuPigManAttackThink_StructB
#define CALL() cpuPigManChooseAttack((void *)arg0, (void *)((s32)a3 * 1), (void *)a2)

/* starting point: func_8038D900 (file061), whose assembly is 91% the same as this function's */

struct cpuPigManChooseDefense_StructA {
    u8 pad0[0xA5];
    u8 unkA5;
};

struct cpuPigManChooseDefense_StructB {
    u8 pad0[6];
    s16 unk6;
    u8 pad1[0x333 - 8];
    u8 unk333;
};

extern void battleCpuPickEvadeDir();

void cpuPigManChooseDefense(struct cpuPigManChooseDefense_StructA *arg0, struct cpuPigManChooseDefense_StructB *arg1)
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


/* Readonly diagnostics, formerly D_8038DC40.s. */
const u8 D_8038DC40[0x50] =
    "\243\303\243\320\243\325(\306\332\303\313:\304\276\271\324\267\277)\244\316\260\334\306\260\244\313\244\317\244\244\244\352\244\336\244\271 by kohira\n\000\000\000\000"
    "\243\303\243\320\243\325(\306\332\303\313)\244\316\271\266\267\342\273\327\271\315\263\253\273\317\n";
