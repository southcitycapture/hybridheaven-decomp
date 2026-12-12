#include "common.h"

extern u8 D_80089474[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern u8 D_80389AE8[];
extern s32 gobjCreateChild(void *, void *);
void battleMgrStepMain(u8 *arg0, s32 arg1);
void battleMgrPaused(s32 arg0, s32 arg1);
extern s32 gameFlag1ASet();


typedef struct battleMgrStepSelect_StructActor {
    u8 pad0[0x30]; u32 unk30;
    u8 pad1[0x9A-0x34]; u16 unk9A;
    u8 pad2[0x2D4-0x9C]; void *unk2D4;
    u8 unk2D8, unk2D9; s8 unk2DA; u8 unk2DB, unk2DC, unk2DD, unk2DE, unk2DF;
    u8 unk2E0[8]; u8 unk2E8;
    u8 pad3[7]; u8 unk2F0;
    u8 pad4[7]; u8 unk2F8, unk2F9, unk2FA;
    u8 pad5[9]; u8 unk304;
    u8 pad6[0x375-0x305]; u8 unk375;
} battleMgrStepSelect_StructActor;
typedef struct battleMgrStepSelect_StructObj {
    u8 pad0[0x94]; u8 unk94, unk95; u8 pad1[2]; u8 unk98;
    u8 pad2[3]; s32 unk9C; u8 pad3[4]; void *unkA4;
    u8 pad4[0xB3-0xA8]; u8 unkB3;
} battleMgrStepSelect_StructObj;
typedef struct battleMgrStepSelect_StructFlags {
    u8 hi:1;
    u8 pad:6;
    u8 lo:1;
    u8 secondhi:1;
    u8 rest:7;
    u8 pad2[2];
} battleMgrStepSelect_StructFlags;
typedef struct battleMgrStepSelect_StructGlobal {
    u8 pad0[0x2C]; u16 mode;
    u8 pad1[0x47C-0x2E]; battleMgrStepSelect_StructFlags f1;
    u8 pad2[0x818-0x480]; battleMgrStepSelect_StructFlags f2;
    u8 pad3[0x1030-0x81C]; u8 side, state, active;
} battleMgrStepSelect_StructGlobal;
extern battleMgrStepSelect_StructGlobal B_801BBBF0;
#define H (&B_801BBBF0)
extern u8 gTechTable[];
extern void battleMgrExecAction();
extern void battleHideStatusMarks();
extern void battleSetTechSkillTier();
extern void battleCountCommands();
extern void battleResolveDefense();
extern void battleCommitCommandCost();
extern s32 battleCmdGetHelpPage();
extern void D_800058DC();
typedef struct battleMgrStepSelect_StructS1 { u8 pad[0x47D]; s8 f:1; } battleMgrStepSelect_StructS1;
typedef struct battleMgrStepSelect_StructS2 { u8 pad[0x819]; s8 f:1; } battleMgrStepSelect_StructS2;
#define F1 (&H->f1)
#define F2 (&H->f2)

void battleMgrStepSelect(battleMgrStepSelect_StructObj *arg0, s32 arg1) {
    battleMgrStepSelect_StructObj *obj;
    battleMgrStepSelect_StructActor *a;
    battleMgrStepSelect_StructActor *b;
    u8 i;

    a = (H->side == 0) ? (void *)D_801BC03C : (void *)D_801BC3D8;
    b = (H->side == 0) ? (void *)D_801BC3D8 : (void *)D_801BC03C;
    H->active = 1;
    if (((battleMgrStepSelect_StructS1 *)H)->f && ((battleMgrStepSelect_StructS2 *)H)->f) {
        arg0->unk98 = (u32)(b->unk30 << 11) >> 30;
        if (a->unk2D4 == NULL) a->unk2D4 = gTechTable;
        if (b->unk2D4 == NULL) b->unk2D4 = gTechTable;
        if (a->unk2D8 == 11) {
            battleHideStatusMarks(a, b);
            b->unk2D9 = b->unk2D8;
            b->unk2D8 = 20;
        }
        F1->lo = F2->lo = 1;
        F1->secondhi = F2->secondhi = 0;
        F1->hi = F2->hi = 1;
        a->unk2DB = b->unk2DB = 1;
        a->unk2DE = b->unk2DE = 0;
        a->unk2E8 = b->unk2E8 = 0;
        a->unk2F8 = b->unk2F8 = 0;
        a->unk9A = b->unk9A = 0;
        a->unk2F0 = b->unk2F0 = 0;
        a->unk2DD = b->unk2DD = 0;
        a->unk304 = b->unk304 = 0;
        a->unk2FA = b->unk2FA = 0;
        a->unk375 = b->unk375 = 0;
        battleSetTechSkillTier(a, b);
        for (i = 0; i < 8; i++) {
            a->unk2E0[i] = b->unk2E0[i] = 0;
        }
        battleCountCommands(a, b);
        battleResolveDefense();
        battleCommitCommandCost();
        arg0->unkB3 = 0;
        arg0->unk9C = 0;
        arg0->unk95 = 0;
        if (a->unk2D8 == 12 && a->unk2D9 >= 30) {
            a->unk2DA = 1;
            a->unk2FA = 1;
        }
        H->state = 7;
        D_800058DC(arg0, battleMgrExecAction, H);
    }
    if (H->state == 5) {
        D_800058DC(arg0, battleMgrStepMain, H);
        return;
    }
    if ((*(u16 *)(D_80089474+4) & 0x1000) && battleCmdGetHelpPage() &&
        H->mode != 10 && H->mode != 11 &&
        H->mode != 15 && !gameFlag1ASet()) {
        obj = (void *)gobjCreateChild(arg0, D_80389AE8);
        obj->unkA4 = arg0;
        obj->unk94 = 1;
        H->state = 15;
        D_800058DC(arg0, battleMgrPaused, H);
    }
}
