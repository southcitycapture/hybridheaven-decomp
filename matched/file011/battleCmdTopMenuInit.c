#include "common.h"
extern u8 gGameWork[];
extern s32 D_8024086C;
extern s32 D_80240870;
extern void (*gObj022KindSetupProcs[])(void *, s32);
extern void gobjSetMidProc();
u8 gobjCollectDobjs();
extern u8 dobjCreateSprite(s32, s8 *, u16, s16, s16, s16, s16, u16, u16, u8, u16, volatile u16);
void battleCmdEnableAllEntries(void);
typedef struct battleCmdTopMenuInit_Struct {
    u8 pad[0xA2];
    s8 unkA2;
    u8 pad2;
    s8 unkA4;
    u8 pad3[3];
    u8 unkA8;
    u8 unkA9;
} battleCmdTopMenuInit_Struct;
s32 battleCmdCreatePanelSprite(battleCmdTopMenuInit_Struct *arg0, s32 *arg1, u8 arg2, s16 arg3, s16 arg4, u8 arg5, u8 arg6);
s32 battleCmdCreateLabelSprite(s32 arg0, s32 *arg1, u8 arg2, s16 arg3, s16 arg4, u8 arg5);
typedef struct battleCmdTopMenuColorEntries_Struct0 {
    u8 pad0[0xA9];
    u8 unkA9;
} battleCmdTopMenuColorEntries_Struct0;
typedef struct battleCmdTopMenuColorEntries_Struct1 {
    s32 unk0;
    s32 unk4;
} battleCmdTopMenuColorEntries_Struct1;
void battleCmdTopMenuColorEntries(battleCmdTopMenuColorEntries_Struct0 *arg0, battleCmdTopMenuColorEntries_Struct1 *arg1);
s32 battleCmdAvailability(struct battleCmdTopMenuInit_Struct *arg0);
typedef struct battleCmdGreyUnavailablePanels_Struct {
    u8 pad[0xA9];
    u8 unkA9;
} battleCmdGreyUnavailablePanels_Struct;
typedef struct battleCmdGreyUnavailablePanels_Struct2 {
    u8 pad[0x10];
    s32 unk10;
} battleCmdGreyUnavailablePanels_Struct2;
void battleCmdGreyUnavailablePanels(battleCmdGreyUnavailablePanels_Struct *arg0, battleCmdGreyUnavailablePanels_Struct2 *arg1);
typedef struct battleCmdGreyUnavailableLabels_Struct {
    u8 pad[0xA9];
    u8 unkA9;
} battleCmdGreyUnavailableLabels_Struct;
typedef struct battleCmdGreyUnavailableLabels_Struct1 {
    u8 pad[0x10];
    s32 unk10;
} battleCmdGreyUnavailableLabels_Struct1;
void battleCmdGreyUnavailableLabels(battleCmdGreyUnavailableLabels_Struct *arg0, battleCmdGreyUnavailableLabels_Struct1 *arg1);

extern void battleCmdTopMenu();
extern s8 battleFighterFacingOpponent(s32);

void battleCmdTopMenuInit(battleCmdTopMenuInit_Struct__battleCmdWaitRequest *arg0, s32 *arg1) {
    s8 sp5F;
    s32 id;
    s8 sp57;
    s8 i;
    s32 off;

    sp5F = 0;
    battleCmdEnableAllEntries();
    if (gGameWork[0x1030] == 0) {
        id = *(s32 *)&gGameWork[0xDC];
    } else {
        id = *(s32 *)&gGameWork[0xEC];
    }
    arg0->unkA8 = battleFighterFacingOpponent(id);
    arg0->unkA9 = battleCmdAvailability((struct battleCmdTopMenuInit_Struct *)arg0);
    dobjCreateSprite((s32)arg0, &sp5F, 0xE6, 0x85, 0x72, 0x20, 0x20, 0x20, 0, 0xFF, 0x220, 0x15);
    dobjCreateSprite((s32)arg0, &sp5F, 0x66, 0x9C, 0x72, 0x20, 0x20, 0, 0, 0xFF, 0x220, 0x15);
    battleCmdTopMenuColorEntries((battleCmdTopMenuColorEntries_Struct0 *)arg0, (battleCmdTopMenuColorEntries_Struct1 *)arg1);
    arg0->unkA4 = 2;
    sp57 = gobjCollectDobjs(arg0);
    for (i = 0; i < arg0->unkA4; i++) {
        battleCmdCreatePanelSprite((battleCmdTopMenuInit_Struct *)arg0, arg1, 1, i * 0x8C - 0x46, 0, 1, 7);
    }
    off = sp57 * 4;
    battleCmdGreyUnavailablePanels((battleCmdGreyUnavailablePanels_Struct *)arg0, *(battleCmdGreyUnavailablePanels_Struct2 **)((u8 *)arg1 + off));
    D_8024086C = (u32)off + (u32)arg1;
    sp57 = gobjCollectDobjs(arg0);
    battleCmdCreateLabelSprite((s32)arg0, arg1, 4, -0x46, 0, 1);
    battleCmdCreateLabelSprite((s32)arg0, arg1, 3, 0x46, 0, 1);
    off = sp57 * 4;
    battleCmdGreyUnavailableLabels((battleCmdGreyUnavailableLabels_Struct *)arg0, *(battleCmdGreyUnavailableLabels_Struct1 **)((u8 *)arg1 + off));
    D_80240870 = (u32)off + (u32)arg1;
    arg0->unkA2 = 0;
    gobjSetMidProc(arg0, battleCmdTopMenu);
}
