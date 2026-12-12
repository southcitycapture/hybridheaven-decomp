#include "common.h"
/* hh-data-storage begin (tools/hh/data_splits.json) */
extern s32 D_80000000;
extern void battleCpuClearPad();
extern void battleCpuMoveCountFrames();
extern void battleCpuThinkAft();
extern void cpuPineconeManMoveInit(s32 arg0, f32 arg1);
extern void cpuPineconeManAttackThinkInit();
u32 D_8038D800[0xC] = { 0, (u32)&D_80000000, (u32)battleCpuClearPad, (u32)cpuPineconeManMoveInit, (u32)battleCpuMoveCountFrames, 0, (u32)&D_80000000, 0, (u32)cpuPineconeManAttackThinkInit, (u32)battleCpuThinkAft, 0, 0 };
/* hh-data-storage end */

extern void battleCpuMoveReset();
void cpuPineconeManMove();

#define gobjSetMidProc gobjSetMidProc__cpuPineconeManMoveInit
#define cpuPineconeManMove cpuPineconeManMove__cpuPineconeManMoveInit
extern void gobjSetMidProc(void *, s32);

void cpuPineconeManMove();

#define DPRINT(args)

void cpuPineconeManMoveInit(s32 arg0, f32 arg1) {
extern void gobjSetMidProc();
    battleCpuMoveReset(arg0);
    if (arg0 != 0) {
        DPRINT((arg0));
    }
    gobjSetMidProc(arg0, cpuPineconeManMove);
}
#undef DPRINT
#undef gobjSetMidProc
#undef cpuPineconeManMove

#define gGameWork gGameWork__cpuPineconeManMove
#define D_801BBC8C D_801BBC8C__cpuPineconeManMove
#define D_801BBCAC D_801BBCAC__cpuPineconeManMove
#define D_801BC03C D_801BC03C__cpuPineconeManMove
#define D_801BC3D8 D_801BC3D8__cpuPineconeManMove
#define mathSinTbl13 mathSinTbl13__cpuPineconeManMove
#define mathCosTbl13 mathCosTbl13__cpuPineconeManMove
#define battleAngleToOpponent battleAngleToOpponent__cpuPineconeManMove
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuPineconeManMove
#define battleCpuStickSideways battleCpuStickSideways__cpuPineconeManMove
#define battleCpuMashRInGrab battleCpuMashRInGrab__cpuPineconeManMove
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuPineconeManMove
#define cpuPineconeManAttackThink_StructG cpuPineconeManAttackThink_StructG__cpuPineconeManMove
struct cpuPineconeManAttackThink_StructG { u8 pad[0xDC]; s32 unkDC; u8 pad2[0x1031-0xE0]; u8 unk1031; };
extern struct cpuPineconeManAttackThink_StructG gGameWork;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];


struct cpuPineconeManMove_StructInner {
    u8 pad[0xC];
    s32 unkC;
};

struct cpuPineconeManMove_StructArg {
    u8 pad0[0xC];
    struct cpuPineconeManMove_StructInner *unkC;
    u8 pad1[0x91 - 0x10];
    u8 unk91;
    u8 unk92;
    u8 pad2[0x95 - 0x93];
    u8 unk95;
    u8 pad3[0x9C - 0x96];
    u32 unk9C;
};

struct cpuPineconeManMove_StructGlobal {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0x232 - 0xE0];
    s16 unk232;
    u8 pad2[0xB90 - 0x234];
    f32 unkB90;
    u8 pad3[0x1031 - 0xB94];
    u8 unk1031;
};

struct cpuPineconeManMove_StructState {
    u8 pad0[6];
    s16 unk6;
    u8 pad1[0x30 - 8];
    union {
        u32 word;
        struct {
            u16 half;
            u8 byte;
            u8 last;
        } parts;
        struct {
            u32 pad0:3;
            u32 type:4;
            u32 pad1:2;
            u32 motion:2;
            u32 pad2:21;
        } flags;
    } unk30;
    u8 pad2[4];
    struct {
        u32 unused:1;
        u32 bits:2;
        u32 rest:29;
    } unk38;
    u8 pad3[0x2D1 - 0x3C];
    u8 unk2D1;
    u8 pad4[0x388 - 0x2D2];
    u8 unk388;
};

struct cpuPineconeManMove_StructOut {
    u8 pad[4];
    u16 unk4;
    s16 unk6;
    s16 unk8;
};

#define GLOBAL (*(struct cpuPineconeManMove_StructGlobal *)&gGameWork)

extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 battleAngleToOpponent(void *);
extern u32 battleCpuFacingOpponent(void *);
extern void battleCpuStickSideways(void *, void *, s32);
extern s32 battleCpuMashRInGrab(void *, void *, void *, s32);
extern void battleCpuPadHoldTechButtons(void *, void *);

#undef gGameWork
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef GLOBAL
#undef mathSinTbl13
#undef mathCosTbl13
#undef battleAngleToOpponent
#undef battleCpuFacingOpponent
#undef battleCpuStickSideways
#undef battleCpuMashRInGrab
#undef battleCpuPadHoldTechButtons
#undef cpuPineconeManAttackThink_StructG
#define gGameWork gGameWork__cpuPineconeManMove_7ecf9f40
#define D_801BBC8C D_801BBC8C__cpuPineconeManMove_7ecf9f40
#define D_801BBCAC D_801BBCAC__cpuPineconeManMove_7ecf9f40
#define D_801BC03C D_801BC03C__cpuPineconeManMove_7ecf9f40
#define D_801BC3D8 D_801BC3D8__cpuPineconeManMove_7ecf9f40
#define mathSinTbl13 mathSinTbl13__cpuPineconeManMove_7ecf9f40
#define mathCosTbl13 mathCosTbl13__cpuPineconeManMove_7ecf9f40
#define battleAngleToOpponent battleAngleToOpponent__cpuPineconeManMove_7ecf9f40
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuPineconeManMove_7ecf9f40
#define battleCpuStickSideways battleCpuStickSideways__cpuPineconeManMove_7ecf9f40
#define battleCpuMashRInGrab battleCpuMashRInGrab__cpuPineconeManMove_7ecf9f40
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuPineconeManMove_7ecf9f40
#define cpuPineconeManMove_StructArg cpuPineconeManMove_StructArg__cpuPineconeManMove_7ecf9f40
#define cpuPineconeManMove_StructGlobal cpuPineconeManMove_StructGlobal__cpuPineconeManMove_7ecf9f40
#define cpuPineconeManMove_StructInner cpuPineconeManMove_StructInner__cpuPineconeManMove_7ecf9f40
#define cpuPineconeManMove_StructOut cpuPineconeManMove_StructOut__cpuPineconeManMove_7ecf9f40
#define cpuPineconeManMove_StructState cpuPineconeManMove_StructState__cpuPineconeManMove_7ecf9f40
#define cpuPineconeManAttackThink_StructG cpuPineconeManAttackThink_StructG__cpuPineconeManMove_7ecf9f40
struct cpuPineconeManAttackThink_StructG { u8 pad[0xDC]; s32 unkDC; u8 pad2[0x1031-0xE0]; u8 unk1031; };
extern struct cpuPineconeManAttackThink_StructG gGameWork;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];


struct cpuPineconeManMove_StructInner {
    u8 pad[0xC];
    s32 unkC;
};

struct cpuPineconeManMove_StructArg {
    u8 pad0[0xC];
    struct cpuPineconeManMove_StructInner *unkC;
    u8 pad1[0x91 - 0x10];
    u8 unk91;
    u8 unk92;
    u8 pad2[0x95 - 0x93];
    u8 unk95;
    u8 pad3[0x9C - 0x96];
    u32 unk9C;
};

struct cpuPineconeManMove_StructGlobal {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0x232 - 0xE0];
    s16 unk232;
    u8 pad2[0xB90 - 0x234];
    f32 unkB90;
    u8 pad3[0x1031 - 0xB94];
    u8 unk1031;
};

struct cpuPineconeManMove_StructState {
    u8 pad0[6];
    s16 unk6;
    u8 pad1[0x30 - 8];
    union {
        u32 word;
        struct {
            u16 half;
            u8 byte;
            u8 last;
        } parts;
        struct {
            u32 pad0:3;
            u32 type:4;
            u32 pad1:2;
            u32 motion:2;
            u32 pad2:21;
        } flags;
    } unk30;
    u8 pad2[4];
    struct {
        u32 unused:1;
        u32 bits:2;
        u32 rest:29;
    } unk38;
    u8 pad3[0x2D1 - 0x3C];
    u8 unk2D1;
    u8 pad4[0x388 - 0x2D2];
    u8 unk388;
};

struct cpuPineconeManMove_StructOut {
    u8 pad[4];
    u16 unk4;
    s16 unk6;
    s16 unk8;
};

#define GLOBAL (*(struct cpuPineconeManMove_StructGlobal *)&gGameWork)

extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 battleAngleToOpponent(void *);
extern u32 battleCpuFacingOpponent(void *);
extern void battleCpuStickSideways(void *, void *, s32);
extern s32 battleCpuMashRInGrab(void *, void *, void *, s32);
extern void battleCpuPadHoldTechButtons(void *, void *);

#undef gGameWork
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef GLOBAL
#undef mathSinTbl13
#undef mathCosTbl13
#undef battleAngleToOpponent
#undef battleCpuFacingOpponent
#undef battleCpuStickSideways
#undef battleCpuMashRInGrab
#undef battleCpuPadHoldTechButtons
#undef cpuPineconeManMove_StructArg
#undef cpuPineconeManMove_StructGlobal
#undef cpuPineconeManMove_StructInner
#undef cpuPineconeManMove_StructOut
#undef cpuPineconeManMove_StructState
#undef cpuPineconeManAttackThink_StructG
#define gGameWork gGameWork__cpuPineconeManMove_0ad0f531
#define D_801BBC8C D_801BBC8C__cpuPineconeManMove_0ad0f531
#define D_801BBCAC D_801BBCAC__cpuPineconeManMove_0ad0f531
#define D_801BC03C D_801BC03C__cpuPineconeManMove_0ad0f531
#define D_801BC3D8 D_801BC3D8__cpuPineconeManMove_0ad0f531
#define mathSinTbl13 mathSinTbl13__cpuPineconeManMove_0ad0f531
#define mathCosTbl13 mathCosTbl13__cpuPineconeManMove_0ad0f531
#define battleAngleToOpponent battleAngleToOpponent__cpuPineconeManMove_0ad0f531
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuPineconeManMove_0ad0f531
#define battleCpuStickSideways battleCpuStickSideways__cpuPineconeManMove_0ad0f531
#define battleCpuMashRInGrab battleCpuMashRInGrab__cpuPineconeManMove_0ad0f531
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuPineconeManMove_0ad0f531
#define cpuPineconeManMove_StructArg cpuPineconeManMove_StructArg__cpuPineconeManMove_0ad0f531
#define cpuPineconeManMove_StructGlobal cpuPineconeManMove_StructGlobal__cpuPineconeManMove_0ad0f531
#define cpuPineconeManMove_StructInner cpuPineconeManMove_StructInner__cpuPineconeManMove_0ad0f531
#define cpuPineconeManMove_StructOut cpuPineconeManMove_StructOut__cpuPineconeManMove_0ad0f531
#define cpuPineconeManMove_StructState cpuPineconeManMove_StructState__cpuPineconeManMove_0ad0f531
#define cpuPineconeManAttackThink_StructG cpuPineconeManAttackThink_StructG__cpuPineconeManMove_0ad0f531
struct cpuPineconeManAttackThink_StructG { u8 pad[0xDC]; s32 unkDC; u8 pad2[0x1031-0xE0]; u8 unk1031; };

extern struct cpuPineconeManAttackThink_StructG gGameWork;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];


struct cpuPineconeManMove_StructInner {
    u8 pad[0xC];
    s32 unkC;
};

struct cpuPineconeManMove_StructArg {
    u8 pad0[0xC];
    struct cpuPineconeManMove_StructInner *unkC;
    u8 pad1[0x91 - 0x10];
    u8 unk91;
    u8 unk92;
    u8 pad2[0x95 - 0x93];
    u8 unk95;
    u8 pad3[0x9C - 0x96];
    u32 unk9C;
};

struct cpuPineconeManMove_StructGlobal {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0x232 - 0xE0];
    s16 unk232;
    u8 pad2[0xB90 - 0x234];
    f32 unkB90;
    u8 pad3[0x1031 - 0xB94];
    u8 unk1031;
};

struct cpuPineconeManMove_StructState {
    u8 pad0[6];
    s16 unk6;
    u8 pad1[0x30 - 8];
    union {
        u32 word;
        struct {
            u16 half;
            u8 byte;
            u8 last;
        } parts;
        struct {
            u32 pad0:3;
            u32 type:4;
            u32 pad1:2;
            u32 motion:2;
            u32 pad2:21;
        } flags;
    } unk30;
    u8 pad2[4];
    struct {
        u32 unused:1;
        u32 bits:2;
        u32 rest:29;
    } unk38;
    u8 pad3[0x2D1 - 0x3C];
    u8 unk2D1;
    u8 pad4[0x388 - 0x2D2];
    u8 unk388;
};

struct cpuPineconeManMove_StructOut {
    u8 pad[4];
    u16 unk4;
    s16 unk6;
    s16 unk8;
};

#define GLOBAL (*(struct cpuPineconeManMove_StructGlobal *)&gGameWork)

extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 battleAngleToOpponent(void *);
extern u32 battleCpuFacingOpponent(void *);
extern void battleCpuStickSideways(void *, void *, s32);
extern s32 battleCpuMashRInGrab(void *, void *, void *, s32);
extern void battleCpuPadHoldTechButtons(void *, void *);

#undef gGameWork
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef GLOBAL
#undef mathSinTbl13
#undef mathCosTbl13
#undef battleAngleToOpponent
#undef battleCpuFacingOpponent
#undef battleCpuStickSideways
#undef battleCpuMashRInGrab
#undef battleCpuPadHoldTechButtons
#undef cpuPineconeManMove_StructArg
#undef cpuPineconeManMove_StructGlobal
#undef cpuPineconeManMove_StructInner
#undef cpuPineconeManMove_StructOut
#undef cpuPineconeManMove_StructState
#undef cpuPineconeManAttackThink_StructG
#define gGameWork gGameWork__cpuPineconeManMove_45a346ba
#define D_801BBC8C D_801BBC8C__cpuPineconeManMove_45a346ba
#define D_801BBCAC D_801BBCAC__cpuPineconeManMove_45a346ba
#define D_801BC03C D_801BC03C__cpuPineconeManMove_45a346ba
#define D_801BC3D8 D_801BC3D8__cpuPineconeManMove_45a346ba
#define mathSinTbl13 mathSinTbl13__cpuPineconeManMove_45a346ba
#define mathCosTbl13 mathCosTbl13__cpuPineconeManMove_45a346ba
#define battleAngleToOpponent battleAngleToOpponent__cpuPineconeManMove_45a346ba
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuPineconeManMove_45a346ba
#define battleCpuStickSideways battleCpuStickSideways__cpuPineconeManMove_45a346ba
#define battleCpuMashRInGrab battleCpuMashRInGrab__cpuPineconeManMove_45a346ba
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuPineconeManMove_45a346ba
#define cpuPineconeManMove_StructArg cpuPineconeManMove_StructArg__cpuPineconeManMove_45a346ba
#define cpuPineconeManMove_StructGlobal cpuPineconeManMove_StructGlobal__cpuPineconeManMove_45a346ba
#define cpuPineconeManMove_StructInner cpuPineconeManMove_StructInner__cpuPineconeManMove_45a346ba
#define cpuPineconeManMove_StructOut cpuPineconeManMove_StructOut__cpuPineconeManMove_45a346ba
#define cpuPineconeManMove_StructState cpuPineconeManMove_StructState__cpuPineconeManMove_45a346ba
#define cpuPineconeManAttackThink_StructG cpuPineconeManAttackThink_StructG__cpuPineconeManMove_45a346ba
struct cpuPineconeManAttackThink_StructG { u8 pad[0xDC]; s32 unkDC; u8 pad2[0x1031-0xE0]; u8 unk1031; };
extern struct cpuPineconeManAttackThink_StructG gGameWork;

extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];


struct cpuPineconeManMove_StructInner {
    u8 pad[0xC];
    s32 unkC;
};

struct cpuPineconeManMove_StructArg {
    u8 pad0[0xC];
    struct cpuPineconeManMove_StructInner *unkC;
    u8 pad1[0x91 - 0x10];
    u8 unk91;
    u8 unk92;
    u8 pad2[0x95 - 0x93];
    u8 unk95;
    u8 pad3[0x9C - 0x96];
    u32 unk9C;
};

struct cpuPineconeManMove_StructGlobal {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0x232 - 0xE0];
    s16 unk232;
    u8 pad2[0xB90 - 0x234];
    f32 unkB90;
    u8 pad3[0x1031 - 0xB94];
    u8 unk1031;
};

struct cpuPineconeManMove_StructState {
    u8 pad0[6];
    s16 unk6;
    u8 pad1[0x30 - 8];
    union {
        u32 word;
        struct {
            u16 half;
            u8 byte;
            u8 last;
        } parts;
        struct {
            u32 pad0:3;
            u32 type:4;
            u32 pad1:2;
            u32 motion:2;
            u32 pad2:21;
        } flags;
    } unk30;
    u8 pad2[4];
    struct {
        u32 unused:1;
        u32 bits:2;
        u32 rest:29;
    } unk38;
    u8 pad3[0x2D1 - 0x3C];
    u8 unk2D1;
    u8 pad4[0x388 - 0x2D2];
    u8 unk388;
};

struct cpuPineconeManMove_StructOut {
    u8 pad[4];
    u16 unk4;
    s16 unk6;
    s16 unk8;
};

#define GLOBAL (*(struct cpuPineconeManMove_StructGlobal *)&gGameWork)

extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 battleAngleToOpponent(void *);
extern u32 battleCpuFacingOpponent(void *);
extern void battleCpuStickSideways(void *, void *, s32);
extern s32 battleCpuMashRInGrab(void *, void *, void *, s32);
extern void battleCpuPadHoldTechButtons(void *, void *);

void cpuPineconeManMove(struct cpuPineconeManMove_StructArg *arg0, s32 arg1) {
    s16 angles[2];
    s16 sp32;
    struct cpuPineconeManMove_StructOut *sp2C;
    s16 *angle_ptr = &angles[1];
    struct cpuPineconeManMove_StructState *var_a1;
    struct cpuPineconeManMove_StructState *var_t0;
    s16 temp_v0_4;
    s16 temp_v0_6;
    s32 temp_v1_2;
    s16 temp_v1_3;
    s32 temp_v0_3;
    s32 temp_v1;
    u8 temp_v0_2;
    u8 temp_v0_5;
    u32 temp_v0_7;
    f32 trig_value;

    sp32 = (s16)(0x2800 - GLOBAL.unk232) & 0x1FFF;
    temp_v1 = GLOBAL.unkDC;
    sp2C = (temp_v1 == arg0->unkC->unkC)
        ? (struct cpuPineconeManMove_StructOut *)D_801BBC8C
        : (struct cpuPineconeManMove_StructOut *)D_801BBCAC;
    var_a1 = (temp_v1 == arg0->unkC->unkC)
        ? (struct cpuPineconeManMove_StructState *)D_801BC03C
        : (struct cpuPineconeManMove_StructState *)D_801BC3D8;
    if (temp_v1 == arg0->unkC->unkC) {
        var_t0 = (struct cpuPineconeManMove_StructState *)D_801BC3D8;
    } else {
        var_t0 = (struct cpuPineconeManMove_StructState *)D_801BC03C;
    }
    if ((arg0->unk91 == 1) && (GLOBAL.unk1031 == 7)) {
        arg0->unk91 = 2;
    }
    if (var_a1->unk30.flags.motion == 0) return;
    if (var_a1->unk30.flags.type == 1) return;
    {
        if ((GLOBAL.unk1031 >= 7) && (GLOBAL.unk1031 != 0xF)) {
            arg0->unk92 = arg0->unk95 = 0;
        }
        if (GLOBAL.unk1031 != 5) return;
        if ((var_t0->unk38.bits != 1) && !(var_a1->unk30.parts.half & 7)) {
            temp_v0_2 = arg0->unk95;
            if (((f64) GLOBAL.unkB90 < 15.0) || (temp_v0_2 == 1)) {
                if (temp_v0_2 == 0) {
                    arg0->unk95 = 1;
                    arg0->unk92 = 1;
                    return;
                }
                temp_v0_3 = var_t0->unk30.word;
                if (((((u32) (temp_v0_3 << 0xB) >> 0x1E) != 0) || (((u32) (temp_v0_3 * 8) >> 0x1C) == 2)) && ((s32) var_t0->unk2D1 >= 5)) {
                    if (var_a1->unk6 >= 0x64) {
                        sp2C->unk4 = 0x8000;
                    }
                } else {
                    temp_v0_4 = battleCpuMashRInGrab(arg0, var_a1, sp2C, 0x1E);
                    if (temp_v0_4 == 2) {
                        arg0->unk92 = 4;
                        return;
                    }
                    if (temp_v0_4 != 1) {
                        if ((f64) GLOBAL.unkB90 > 20.0) {
                            arg0->unk95 = 0;
                            arg0->unk92 = 0;
                            return;
                        }
                        if (arg0->unk91 == 2) {
                            arg0->unk92 = 3;
                        }
                        temp_v0_5 = arg0->unk92;
                        if (temp_v0_5 == 1) {
                            temp_v0_6 = var_a1->unk6;
                            if ((temp_v0_6 >= 0x46) || (((s32) var_t0->unk388 < 6) && (temp_v0_6 >= 0x32))) {
                                battleCpuPadHoldTechButtons(sp2C, var_a1);
                                arg0->unk91 = 1;
                                arg0->unk92 = 2;
                                return;
                            }
                            battleCpuStickSideways(arg0, sp2C, 4);
                            return;
                        }
                        if (temp_v0_5 == 2) {
                            if ((var_a1->unk30.parts.byte & 3) == 2U) {
                                arg0->unk92 = 3;
                            }
                            if ((var_a1->unk30.parts.byte & 3) == 0) {
                                arg0->unk92 = 1;
                            }
                        } else {
                            if (temp_v0_5 == 3) {
                                if ((var_a1->unk6 >= 0x64) || ((s32) var_t0->unk388 < 6)) {
                                    if (battleCpuFacingOpponent(arg0) != 0) {
                                        var_a1->unk30.parts.byte = var_a1->unk30.parts.byte & 0xFFFC;
                                        sp2C->unk4 = 0x8000;
                                        arg0->unk91 = 0;
                                        return;
                                    }
                                }
                                battleCpuStickSideways(arg0, sp2C, 4);
                                return;
                            }
                            if (temp_v0_5 == 4) {
                                temp_v1_2 = (s16) (battleAngleToOpponent(arg0) + sp32) & 0x1FFF;
                                angles[1] = temp_v1_2;
                                trig_value = -mathCosTbl13(temp_v1_2) * 80.0f;
                                arg0 = (struct cpuPineconeManMove_StructArg *)(s32)*angle_ptr;
                                sp2C->unk6 = (s16) (s32) trig_value;
                                sp2C->unk8 = (s16) (s32) (mathSinTbl13((s32)arg0) * 80.0f);
                                if ((f64) GLOBAL.unkB90 < 11.0) {
                                    sp2C->unk4 = 0x8000;
                                }
                            }
                        }
                    }
                }
            } else {
                if (arg0->unk91 == 1) {
                    arg0->unk91 = 2;
                }
                temp_v0_7 = var_a1->unk30.parts.byte;
                if ((temp_v0_7 & 3) == 2) {
                    var_a1->unk30.parts.byte = temp_v0_7 & 0xFFFC;
                }
                if (((u32) (arg0->unk9C & 0x3F) < 0xAU) || (GLOBAL.unkB90 > 30.0f)) {
                    temp_v1_3 = battleAngleToOpponent(arg0) + sp32;
                    sp2C->unk6 = (s16) (s32) (-mathCosTbl13(temp_v1_3) * 80.0f);
                    sp2C->unk8 = (s16) (s32) (mathSinTbl13(temp_v1_3) * 80.0f);
                }
            }
        }
    }
}
#undef GLOBAL
#undef gGameWork
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef mathSinTbl13
#undef mathCosTbl13
#undef battleAngleToOpponent
#undef battleCpuFacingOpponent
#undef battleCpuStickSideways
#undef battleCpuMashRInGrab
#undef battleCpuPadHoldTechButtons
#undef cpuPineconeManMove_StructArg
#undef cpuPineconeManMove_StructGlobal
#undef cpuPineconeManMove_StructInner
#undef cpuPineconeManMove_StructOut
#undef cpuPineconeManMove_StructState
#undef cpuPineconeManAttackThink_StructG
#define gGameWork gGameWork__cpuPineconeManMove_0ad0f531
#define D_801BBC8C D_801BBC8C__cpuPineconeManMove_0ad0f531
#define D_801BBCAC D_801BBCAC__cpuPineconeManMove_0ad0f531
#define D_801BC03C D_801BC03C__cpuPineconeManMove_0ad0f531
#define D_801BC3D8 D_801BC3D8__cpuPineconeManMove_0ad0f531
#define GLOBAL (*(struct cpuPineconeManMove_StructGlobal *)&gGameWork)
#define mathSinTbl13 mathSinTbl13__cpuPineconeManMove_0ad0f531
#define mathCosTbl13 mathCosTbl13__cpuPineconeManMove_0ad0f531
#define battleAngleToOpponent battleAngleToOpponent__cpuPineconeManMove_0ad0f531
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuPineconeManMove_0ad0f531
#define battleCpuStickSideways battleCpuStickSideways__cpuPineconeManMove_0ad0f531
#define battleCpuMashRInGrab battleCpuMashRInGrab__cpuPineconeManMove_0ad0f531
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuPineconeManMove_0ad0f531
#define cpuPineconeManMove_StructArg cpuPineconeManMove_StructArg__cpuPineconeManMove_0ad0f531
#define cpuPineconeManMove_StructGlobal cpuPineconeManMove_StructGlobal__cpuPineconeManMove_0ad0f531
#define cpuPineconeManMove_StructInner cpuPineconeManMove_StructInner__cpuPineconeManMove_0ad0f531
#define cpuPineconeManMove_StructOut cpuPineconeManMove_StructOut__cpuPineconeManMove_0ad0f531
#define cpuPineconeManMove_StructState cpuPineconeManMove_StructState__cpuPineconeManMove_0ad0f531
#define cpuPineconeManAttackThink_StructG cpuPineconeManAttackThink_StructG__cpuPineconeManMove_0ad0f531
#undef GLOBAL
#undef gGameWork
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef mathSinTbl13
#undef mathCosTbl13
#undef battleAngleToOpponent
#undef battleCpuFacingOpponent
#undef battleCpuStickSideways
#undef battleCpuMashRInGrab
#undef battleCpuPadHoldTechButtons
#undef cpuPineconeManMove_StructArg
#undef cpuPineconeManMove_StructGlobal
#undef cpuPineconeManMove_StructInner
#undef cpuPineconeManMove_StructOut
#undef cpuPineconeManMove_StructState
#undef cpuPineconeManAttackThink_StructG
#define gGameWork gGameWork__cpuPineconeManMove_7ecf9f40
#define D_801BBC8C D_801BBC8C__cpuPineconeManMove_7ecf9f40
#define D_801BBCAC D_801BBCAC__cpuPineconeManMove_7ecf9f40
#define D_801BC03C D_801BC03C__cpuPineconeManMove_7ecf9f40
#define D_801BC3D8 D_801BC3D8__cpuPineconeManMove_7ecf9f40
#define GLOBAL (*(struct cpuPineconeManMove_StructGlobal *)&gGameWork)
#define mathSinTbl13 mathSinTbl13__cpuPineconeManMove_7ecf9f40
#define mathCosTbl13 mathCosTbl13__cpuPineconeManMove_7ecf9f40
#define battleAngleToOpponent battleAngleToOpponent__cpuPineconeManMove_7ecf9f40
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuPineconeManMove_7ecf9f40
#define battleCpuStickSideways battleCpuStickSideways__cpuPineconeManMove_7ecf9f40
#define battleCpuMashRInGrab battleCpuMashRInGrab__cpuPineconeManMove_7ecf9f40
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuPineconeManMove_7ecf9f40
#define cpuPineconeManMove_StructArg cpuPineconeManMove_StructArg__cpuPineconeManMove_7ecf9f40
#define cpuPineconeManMove_StructGlobal cpuPineconeManMove_StructGlobal__cpuPineconeManMove_7ecf9f40
#define cpuPineconeManMove_StructInner cpuPineconeManMove_StructInner__cpuPineconeManMove_7ecf9f40
#define cpuPineconeManMove_StructOut cpuPineconeManMove_StructOut__cpuPineconeManMove_7ecf9f40
#define cpuPineconeManMove_StructState cpuPineconeManMove_StructState__cpuPineconeManMove_7ecf9f40
#define cpuPineconeManAttackThink_StructG cpuPineconeManAttackThink_StructG__cpuPineconeManMove_7ecf9f40
#undef GLOBAL
#undef gGameWork
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef mathSinTbl13
#undef mathCosTbl13
#undef battleAngleToOpponent
#undef battleCpuFacingOpponent
#undef battleCpuStickSideways
#undef battleCpuMashRInGrab
#undef battleCpuPadHoldTechButtons
#undef cpuPineconeManMove_StructArg
#undef cpuPineconeManMove_StructGlobal
#undef cpuPineconeManMove_StructInner
#undef cpuPineconeManMove_StructOut
#undef cpuPineconeManMove_StructState
#undef cpuPineconeManAttackThink_StructG
#define gGameWork gGameWork__cpuPineconeManMove
#define D_801BBC8C D_801BBC8C__cpuPineconeManMove
#define D_801BBCAC D_801BBCAC__cpuPineconeManMove
#define D_801BC03C D_801BC03C__cpuPineconeManMove
#define D_801BC3D8 D_801BC3D8__cpuPineconeManMove
#define GLOBAL (*(struct cpuPineconeManMove_StructGlobal *)&gGameWork)
#define mathSinTbl13 mathSinTbl13__cpuPineconeManMove
#define mathCosTbl13 mathCosTbl13__cpuPineconeManMove
#define battleAngleToOpponent battleAngleToOpponent__cpuPineconeManMove
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuPineconeManMove
#define battleCpuStickSideways battleCpuStickSideways__cpuPineconeManMove
#define battleCpuMashRInGrab battleCpuMashRInGrab__cpuPineconeManMove
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuPineconeManMove
#define cpuPineconeManAttackThink_StructG cpuPineconeManAttackThink_StructG__cpuPineconeManMove
#undef GLOBAL
#undef gGameWork
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef mathSinTbl13
#undef mathCosTbl13
#undef battleAngleToOpponent
#undef battleCpuFacingOpponent
#undef battleCpuStickSideways
#undef battleCpuMashRInGrab
#undef battleCpuPadHoldTechButtons
#undef cpuPineconeManAttackThink_StructG


struct cpuPineconeManChooseAttack_Arg0 {
    u8 pad[0x92];
    u8 unk92;
    u8 unk93;
    u8 pad2[0x9A - 0x94];
    s16 unk9A;
    u8 pad3[0xA1 - 0x9C];
    u8 unkA1;
    u8 unkA2;
};

struct cpuPineconeManChooseAttack_Arg1 {
    u8 pad[0x2D8];
    u8 unk2D8;
    u8 unk2D9;
};

struct cpuPineconeManChooseAttack_Arg2 {
    u8 pad[0x30];
    s32 unk30;
    u8 pad2[0x2D1 - 0x34];
    u8 unk2D1;
    u8 pad3[0x388 - 0x2D2];
    u8 unk388;
};

void battleCpuPickCommand8Tech(void *);
void battleCpuPickTechnique(void *, void *, s32);
s32 battleRand(s32);

void cpuPineconeManChooseAttack(struct cpuPineconeManChooseAttack_Arg0 *arg0, struct cpuPineconeManChooseAttack_Arg1 *arg1, struct cpuPineconeManChooseAttack_Arg2 *arg2)
{
  u32 temp_v0;
  temp_v0 = arg2->unk30;
  if ((((((u32) (temp_v0 << 0xB)) >> 0x1E) != 0) || ((((u32) (temp_v0 * 8)) >> 0x1C) == 2)) && (((s32) arg2->unk2D1) >= 5))
  {
    battleCpuPickCommand8Tech(arg1);
    arg0->unk9A = (s16) (arg0->unk9A | 8);
  }
  else
    if (arg2->unk388 < 6)
  {
    arg1->unk2D8 = 1;
    battleCpuPickTechnique(arg0, arg1, battleRand(2) & 0xFF);
  }
  else
  {
    arg1->unk2D8 = 1;
    battleCpuPickTechnique(arg0, arg1, battleRand(2) & 0xFF);
    arg0->unk93 = (arg0->unk92 = 0);
  }
  arg0->unkA1 = arg1->unk2D8;
  arg0->unkA2 = arg1->unk2D9;
}

extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];

struct cpuPineconeManAttackThinkInit_Struct {
    u8 pad0[0xC];
    s32 unkC;
};

struct cpuPineconeManAttackThink_StructA;
void cpuPineconeManAttackThink(struct cpuPineconeManAttackThink_StructA *arg0, s32 arg1);
extern s32 D_801BBCCC;

void cpuPineconeManAttackThinkInit(struct cpuPineconeManAttackThinkInit_Struct *arg0, void *arg1) {
    void *var_a1;
    void *var_a2;
    extern void gobjSetMidProc();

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
    cpuPineconeManChooseAttack((void *)arg0, var_a1, var_a2);
    gobjSetMidProc(arg0, cpuPineconeManAttackThink);
}

struct cpuPineconeManAttackThink_StructA { u8 pad[0xC]; s32 unkC; u8 pad2[0x91-0x10]; u8 unk91; u8 pad3[0xA8-0x92]; u8 unkA8; u8 pad4[0xB0-0xA9]; void *unkB0; };
struct cpuPineconeManAttackThink_StructG { u8 pad[0xDC]; s32 unkDC; u8 pad2[0x1031-0xE0]; u8 unk1031; };
struct cpuPineconeManAttackThink_StructB { u8 pad[0x30]; union { u32 w; u16 h; } unk30; };
extern struct cpuPineconeManAttackThink_StructG gGameWork;
extern u8 battleCpuThinkCommitAtMain[];
extern void gobjSetMidProc();
extern s32 battleCpuLimbBreakChanged();

void cpuPineconeManAttackThink(struct cpuPineconeManAttackThink_StructA *arg0, s32 arg1) {
    struct cpuPineconeManAttackThink_StructB *a1;
    struct cpuPineconeManAttackThink_StructB *a2;
    u32 v;
    s32 t;

    a1 = (gGameWork.unkDC == arg0->unkC) ? &D_801BC03C : &D_801BC3D8;
    a2 = (gGameWork.unkDC == arg0->unkC) ? &D_801BC3D8 : &D_801BC03C;
    if (arg0->unkA8 == 2) {
        cpuPineconeManChooseAttack((void *)arg0, (void *)a1, (void *)a2);
        arg0->unkA8 = 0;
        return;
    }
    if ((a1->unk30.h & 7) || gGameWork.unk1031 == 6) {
        arg0->unkA8 = 1;
        return;
    }
    if (gGameWork.unk1031 == 7) {
        arg0->unkB0 = cpuPineconeManAttackThink;
        gobjSetMidProc(arg0, battleCpuThinkCommitAtMain, a2);
        return;
    }
    if (battleCpuLimbBreakChanged(arg0, a1, a2) != 0) {
        arg0->unk91 = 0;
        cpuPineconeManChooseAttack((void *)arg0, (void *)a1, (void *)a2);
        return;
    }
    v = (a2->unk30.w << 11) >> 30;
    if (v != 0 && !(((struct cpuPineconeManChooseAttack_Arg0 *)arg0)->unk9A & 8)) {
        cpuPineconeManChooseAttack((void *)arg0, (void *)a1, (void *)a2);
        return;
    }
    if (v == 0) {
        t = ((struct cpuPineconeManChooseAttack_Arg0 *)arg0)->unk9A;
        if (t & 8) {
            ((struct cpuPineconeManChooseAttack_Arg0 *)arg0)->unk9A = t ^ 8;
            cpuPineconeManChooseAttack((void *)arg0, (void *)a1, (void *)a2);
        }
    }
}


struct cpuPineconeManChooseDefense_Arg0 {
    u8 pad[0xA5];
    u8 unkA5;
};

struct cpuPineconeManChooseDefense_Arg1 {
    u8 pad[6];
    s16 unk6;
};

void battleCpuPickEvadeDir();

void cpuPineconeManChooseDefense(struct cpuPineconeManChooseDefense_Arg0 *arg0, struct cpuPineconeManChooseDefense_Arg1 *arg1) {
    if (arg1->unk6 >= 0x64) {
        arg0->unkA5 = 1;
        return;
    }
    battleCpuPickEvadeDir();
}


/* Readonly diagnostics, formerly D_8038D830.s. */
const u8 D_8038D830[0x84] =
    "\243\303\243\320\243\325(\276\276\244\334\244\303\244\257\244\352\303\313:\304\276\271\324\267\277)\244\316\260\334\306\260\244\313\244\317\244\244\244\352\244\336\244\271 by kohira\n\000\000\000\000"
    "\243\303\243\320\243\325(\244\336\244\304\244\334\244\303\244\257\244\352\303\313)\244\316\271\266\267\342\273\327\271\315\263\253\273\317\n\000\000\000"
    "\244\334\244\303\244\257\244\352\244\316\313\311\270\346\273\327\271\315\245\271\245\306\245\303\245\327%d\n\000\000";
