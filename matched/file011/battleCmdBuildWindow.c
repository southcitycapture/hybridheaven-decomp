#include "common.h"
typedef struct battleCmdSlideCursorPanel_StructP { s16 x; s16 y; s16 w; s16 h; } battleCmdSlideCursorPanel_P;
typedef struct battleCmdSlideCursorPanel_StructS { u8 pad[0x10]; s32 unk10; u8 pad2[0x1C]; battleCmdSlideCursorPanel_P *unk30; } battleCmdSlideCursorPanel_S;
extern void (*gObj022KindSetupProcs[])(void *, s32);
extern battleCmdSlideCursorPanel_S *D_8023448C(void *, s32 *, s32, s16, s32, s32, s32);
struct battleCmdPlaceArrowPair_StructPart {
    s16 unk0;
    s16 unk2;
    s16 unk4;
};
struct battleCmdPlaceArrowPair_StructNode {
    u8 pad0[0x30];
    struct battleCmdPlaceArrowPair_StructPart *unk30;
};
extern struct battleCmdPlaceArrowPair_StructNode **D_80240864;
extern struct battleCmdPlaceArrowPair_StructNode **D_80240868;
u8 gobjCollectDobjs();
void battleCmdEnableAllEntries(void);
struct battleCmdPlaceArrowPair_StructArg {
    struct battleCmdPlaceArrowPair_StructNode *unk0;
    struct battleCmdPlaceArrowPair_StructNode *unk4;
};
void battleCmdPlaceArrowPair(struct battleCmdPlaceArrowPair_StructArg *arg0, s16 arg1, s16 arg2);
typedef struct battleCmdBuildComboEntries_Obj {
    u8 pad[0x98];
    s32 unk98;
    u8 pad2[0x6];
    s8 unkA2;
    s8 unkA3;
} battleCmdBuildComboEntries_Obj;
typedef struct battleCmdBuildComboEntries_Tgt {
    u8 pad[0x22];
    u8 unk22;
} battleCmdBuildComboEntries_Tgt;
void battleCmdBuildComboEntries(battleCmdBuildComboEntries_Obj *arg0, battleCmdBuildComboEntries_Tgt **arg1);
typedef struct battleCmdBuildListEntries_Obj {
    u8 pad[0xA1];
    s8 unkA1;
    s8 unkA2;
    s8 unkA3;
    u8 pad2[0xC];
    u8 *unkB0;
} battleCmdBuildListEntries_Obj;
typedef struct battleCmdBuildListEntries_Tgt {
    u8 pad[0x22];
    u8 unk22;
} battleCmdBuildListEntries_Tgt;
void battleCmdBuildListEntries(battleCmdBuildListEntries_Obj *arg0, battleCmdBuildListEntries_Tgt **arg1);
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
struct battleCmdGreyDisabledEntries_Node {
    u8 pad[0x10];
    struct battleCmdGreyDisabledEntries_Node *unk10;
};
struct battleCmdGreyDisabledEntries_Struct {
    u8 pad[0xA3];
    s8 unkA3;
};
void battleCmdGreyDisabledEntries(struct battleCmdGreyDisabledEntries_Struct *arg0, struct battleCmdGreyDisabledEntries_Node *arg1);


typedef struct battleCmdBuildWindow_Struct {
    u8 pad[0xA2];
    s8 unkA2;
    s8 unkA3;
} battleCmdBuildWindow_Struct;

extern u8 D_8023E400[];
extern s32 D_802345B0(s32, s32 *, u8, s16, s16, u8);

void battleCmdBuildWindow(battleCmdBuildWindow_Struct *arg0, s32 *arg1, u8 *arg2, u8 arg3, u8 arg4) {
    s8 i;
    s8 sp5E;
    s8 sp5D;
    s16 x;
    s16 y;

    x = arg0->unkA2 * -0x118;
    y = (arg0->unkA3 * -9) + 9;
    battleCmdEnableAllEntries();
    sp5E = gobjCollectDobjs(arg0);
    switch (arg4) {
    case 1:
        x -= 0x46;
        sp5D = gobjCollectDobjs(arg0);
        for (i = 0; i < arg0->unkA3; i++) {
            D_8023448C(arg0, arg1, D_8023E400[arg3], x + i * 0x8C, 0, 1, 7);
        }
        battleCmdGreyUnavailablePanels((void *)arg0, (void *)arg1[sp5D]);
        sp5D = gobjCollectDobjs(arg0);
        for (i = 0; i < arg0->unkA3; i++) {
            D_802345B0(arg0, arg1, arg2[i], x + i * 0x8C, 0, 1);
        }
        battleCmdGreyUnavailableLabels((void *)arg0, (void *)arg1[sp5D]);
        break;
    case 2:
        sp5D = gobjCollectDobjs(arg0);
        for (i = 0; i < arg0->unkA3; i++) {
            D_8023448C(arg0, arg1, D_8023E400[arg3], x, y + i * 0x12, 8, 9);
        }
        battleCmdBuildListEntries((void *)arg0, (void *)arg1);
        battleCmdGreyDisabledEntries((void *)arg0, (void *)arg1[sp5D]);
        break;
    case 0:
        for (i = 0; i < arg0->unkA3; i++) {
            D_8023448C(arg0, arg1, D_8023E400[arg3], x, y + i * 0x12, 8, 9);
        }
        for (i = 0; i < arg0->unkA3; i++) {
            D_802345B0(arg0, arg1, arg2[i], x, y + i * 0x12, 2);
        }
        break;
    case 3:
        sp5D = gobjCollectDobjs(arg0);
        for (i = 0; i < arg0->unkA3; i++) {
            D_8023448C(arg0, arg1, D_8023E400[arg3], x, y + i * 0x12, 8, 9);
        }
        battleCmdBuildComboEntries((void *)arg0, (void *)arg1);
        battleCmdGreyDisabledEntries((void *)arg0, (void *)arg1[sp5D]);
        break;
    }
    D_80240864 = (void *)(sp5E + arg1);
    D_80240868 = (void *)((arg0->unkA3 + sp5E) + arg1);
    if (arg4 == 1) {
        battleCmdPlaceArrowPair((void *)arg1, -0xB, 0xC);
        return;
    }
    if (arg4 == 2 || arg4 == 3) {
        battleCmdPlaceArrowPair((void *)arg1, -0x78, 0x78);
        return;
    }
    battleCmdPlaceArrowPair((void *)arg1, -0x50, 0x50);
}
