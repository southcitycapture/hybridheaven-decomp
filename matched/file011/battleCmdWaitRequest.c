#include "common.h"
extern u8 gGameWork[];
extern u8 D_801BBC06[];
extern u8 D_801BCC20;
extern s32 gBattleCmdObj;
extern u8 D_8038CD70[];
extern void (*gObj022KindSetupProcs[])(void *, s32);
extern void joySetRepeat(s32, s32, s32, u8);
extern void gobjSetMidProc();
void sndPlay2(s32);
extern s32 camera_create(u16);
s32 battleCmdTryOpen(void);
s32 gameFlag1ASet(void);
typedef struct battleCmdTopMenuInit_Struct {
    u8 pad[0xA2];
    s8 unkA2;
    u8 pad2;
    s8 unkA4;
    u8 pad3[3];
    u8 unkA8;
    u8 unkA9;
} battleCmdTopMenuInit_Struct;
void battleCmdTopMenuInit(battleCmdTopMenuInit_Struct *arg0, s32 *arg1);
struct battleCmdDefenseOpen_Struct1 {
    u8 pad[0x38];
    u32 unk38;
};
struct battleCmdDefenseOpen_Struct0 {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad1[0x74];
    struct battleCmdDefenseOpen_Struct1 *unk9C;
    u8 pad2[0x8];
    u8 unkA8;
    u8 pad3[3];
    u16 unkAC;
};
void battleCmdDefenseOpen(struct battleCmdDefenseOpen_Struct0 *arg0, s32 *arg1);
extern void battleCmdDefenseChosen();
typedef struct battleCmdApplyPresetCommand_StructQ {
    u8 pad[0x31];
    u8 high : 1;
    u8 middle : 4;
    u8 low : 3;
    u8 pad2[0x2D8 - 0x32];
    u8 unk2D8;
} battleCmdApplyPresetCommand_StructQ;
typedef struct battleCmdApplyPresetCommand_StructR {
    u8 pad[0x74];
    u8 unk74;
} battleCmdApplyPresetCommand_StructR;
typedef struct battleCmdApplyPresetCommand_Struct {
    u8 pad[0x90];
    battleCmdApplyPresetCommand_StructR *unk90;
    u8 pad2[0x4];
    battleCmdApplyPresetCommand_StructQ *unk98;
} battleCmdApplyPresetCommand_Struct;
void battleCmdApplyPresetCommand(battleCmdApplyPresetCommand_Struct *arg0, s32 arg1);
extern void battleCmdDecide();
typedef struct battleCmdClose_Inner {
    u8 pad[0x74];
    u8 unk74;
} battleCmdClose_Inner;
typedef struct battleCmdClose_Struct {
    u8 pad[0x90];
    battleCmdClose_Inner *unk90;
} battleCmdClose_Struct;
void battleCmdClose(struct battleCmdClose_Struct *arg0, s32 arg1);
extern void battleBuildTechList(void *);


typedef struct battleCmdWaitRequest_StructR {
    u8 pad[0x74];
    u8 unk74;
} battleCmdWaitRequest_StructR;

typedef struct battleCmdWaitRequest_StructQ {
    u8 pad[0x30];
    union {
        struct {
            u32 a : 3;
            u32 m : 4;
            u32 r : 25;
        } w;
        struct {
            u16 x : 13;
            u16 low : 3;
        } h;
        struct {
            u8 b30;
            u8 hi31 : 1;
            u8 r31 : 7;
            u8 b32;
            u8 hi33 : 1;
            u8 r33 : 7;
        } b;
        struct {
            u8 b30;
            u8 b31;
        } c;
        struct {
            u8 b30;
            s8 b31;
        } d;
        struct {
            u8 b30;
            s8 sign : 1;
            u8 rest : 7;
        } e;
    } u;
    u8 pad34[0x2D8 - 0x34];
    u8 unk2D8;
} battleCmdWaitRequest_StructQ;

typedef struct battleCmdWaitRequest_Struct {
    u8 pad[0x90];
    battleCmdWaitRequest_StructR *unk90;
    u8 pad94[4];
    battleCmdWaitRequest_StructQ *unk98;
    battleCmdWaitRequest_StructQ *unk9C;
    u8 padA0[2];
    s8 unkA2;
    u8 padA3[9];
    u16 unkAC;
    u8 padAE[2];
    u8 *unkB0;
} battleCmdWaitRequest_Struct;
extern void gobjSetPausable();
extern s32 gameIsBattleMode(void);
extern void battleCallCpuOverlay();
extern void battleCmdCButtonInit();

void battleCmdWaitRequest(battleCmdWaitRequest_Struct *arg0, s32 arg1) {
    battleCmdWaitRequest_StructQ *sp2C;
    battleCmdWaitRequest_StructQ *sp28;
    battleCmdWaitRequest_StructR *sp24;
    s32 v;
    u32 a;
    s32 hi;

    sp2C = arg0->unk98;
    sp28 = arg0->unk9C;
    sp24 = arg0->unk90;
    gobjSetPausable(arg0);
    arg0->unkAC = 0;
    v = sp2C->u.h.low;
    a = v & 2;
    if (a != 0 && (sp24->unk74 == 0 || sp24->unk74 == 1U || sp24->unk74 == 2)) {
        if (battleCmdTryOpen() != 0) {
            joySetRepeat(0x0F000000, 8, 2, D_801BCC20);
            camera_create(0x10);
            battleBuildTechList(sp2C);
            gBattleCmdObj = (s32)arg0;
            *(s32 *)(gGameWork + 0x720) = 0;
            *(s32 *)(gGameWork + 0xABC) = 0;
            sndPlay2(0x275);
            if (gameIsBattleMode() != 0) {
                D_801BBC06[4] = 0;
                gobjSetMidProc(arg0, battleCmdCButtonInit);
                return;
            }
            if (gameFlag1ASet() != 0) {
                gobjSetMidProc(arg0, battleCmdCButtonInit);
                return;
            }
            gobjSetMidProc(arg0, battleCmdTopMenuInit);
        }
        return;
    }
    if (v & 4) {
        hi = sp28->u.b.hi31;
        if (hi != 0 && (sp24->unk74 == 0 || sp24->unk74 == 1U || sp24->unk74 == 2)) {
            if (sp28->unk2D8 == 0xB
                || (s32)sp2C->u.w.m == 1 || (s32)sp2C->u.w.m == 4
                || sp2C->u.b.hi33 == 1) {
                sp2C->unk2D8 = 0x14;
                gobjSetMidProc(arg0, battleCmdDecide);
            } else if (hi != 0) {
                arg0->unkB0 = D_8038CD70;
                arg0->unkA2 = 0;
                sndPlay2(0x277);
                gobjSetMidProc(arg0, battleCmdDefenseOpen);
            } else if (!sp28->u.h.low) {
                sp2C->u.c.b31 &= ~7;
                gobjSetMidProc(arg0, battleCmdClose);
            }
            gBattleCmdObj = (s32)arg0;
            return;
        }
    }
    if (a != 0 && (u16)sp24->unk74 == 3) {
        arg0->unkAC = 0x20;
        gobjSetMidProc(arg0, battleCmdApplyPresetCommand);
        return;
    }
    if (sp28->u.e.sign != 0) {
        if (sp28->unk2D8 == 0xB
            || (s32)sp2C->u.w.m == 1 || (s32)sp2C->u.w.m == 4
            || sp2C->u.b.hi33 == 1) {
            sp2C->unk2D8 = 0x14;
            gobjSetMidProc(arg0, battleCmdDecide);
        } else {
            battleCallCpuOverlay(arg0, sp2C);
            arg0->unkAC = 0x20;
            gobjSetMidProc(arg0, battleCmdDefenseChosen);
        }
    } else if (!sp28->u.h.low) {
        sp2C->u.c.b31 &= ~7;
        gobjSetMidProc(arg0, battleCmdClose);
    }
}
