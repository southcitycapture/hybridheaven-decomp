#include "common.h"
extern u8 gGameWork[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern s8 D_8023E3A4;
extern u8 D_8023E3AC;
extern s32 D_8024086C;
extern s32 D_80240870;
extern void (*gObj022KindSetupProcs[])(void *, s32);
extern void gobjSetMidProc();
u8 gobjCollectDobjs();
extern void dobjSetPaletteColors(s32, s32, s32);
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
extern s32 battleCmdCreatePanelSprite(void *, s32 *, u8, s16, s16, u8, u8);
s32 battleCmdCreateLabelSprite(s32 arg0, s32 *arg1, u8 arg2, s16 arg3, s16 arg4, u8 arg5);
typedef struct battleCmdHighlightFreeCombo_Struct {
    u8 pad[0xA4];
    s8 unkA4;
    s8 unkA5;
} battleCmdHighlightFreeCombo_Struct;
void battleCmdHighlightFreeCombo(battleCmdHighlightFreeCombo_Struct *arg0);
typedef struct battleCmdFreeComboMenu_StructP {
    u8 pad0[4];
    u16 unk4;
    u8 pad1[6];
    u16 unkC;
} battleCmdFreeComboMenu_StructP;
typedef struct battleCmdFreeComboMenu_Struct {
    u8 pad0[0x94];
    battleCmdFreeComboMenu_StructP *unk94;
    u8 pad1[8];
    s8 unkA0;
    s8 unkA1;
    s8 unkA2;
    s8 unkA3;
    s8 unkA4;
    s8 unkA5;
    s8 unkA6;
    u8 unkA7;
} battleCmdFreeComboMenu_Struct;
void battleCmdFreeComboMenu(battleCmdFreeComboMenu_Struct *arg0, s32 arg1);
struct battleCmdDefenseOpen_Glob {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0xC];
    s32 unkEC;
    u8 pad2[0xF40];
    u8 unk1030;
};


typedef struct battleCmdFreeComboNextInit_Struct3 {
    u8 b[3];
} battleCmdFreeComboNextInit_Struct3;

typedef struct battleCmdFreeComboNextInit_StructC {
    u8 pad[0x5C];
    s32 unk5C;
} battleCmdFreeComboNextInit_StructC;

typedef struct battleCmdFreeComboNextInit_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x80];
    s32 unk90;
    void *unk94;
    void *unk98;
    void *unk9C;
    u8 padA0[2];
    s8 unkA2;
    u8 padA3;
    s8 unkA4;
    s8 unkA5;
} battleCmdFreeComboNextInit_Struct;

typedef struct battleCmdFreeComboNextInit_Node {
    u8 pad[0x22];
    u8 unk22;
} battleCmdFreeComboNextInit_Node;
extern void joySetRepeat(s32, s32, s32, u8);
extern s32 camera_create(u16);
extern void battleBuildTechList(void *);
extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];
extern battleCmdFreeComboNextInit_Struct3 D_8023E518;

void battleCmdFreeComboNextInit(battleCmdFreeComboNextInit_Struct *arg0, s32 *arg1) {
    u8 buf[16];
#define sp71 buf[1]
#define sp72 ((s8 *)&buf[2])
    void *var_v0_2;
    battleCmdFreeComboNextInit_Struct3 sp68;
    void *var_v0;
    s16 temp_s4;
    u8 var_s1;
    s32 t5c;

    t5c = ((struct battleCmdDefenseOpen_Glob *)gGameWork)->unkDC ^ arg0->unkC;
    if (t5c == 0) {
        var_v0 =D_801BC03C;
    } else {
        var_v0 = D_801BC3D8;
    }
    arg0->unk98 = var_v0;
    var_v0_2 = var_v0;
    var_v0 = (void *)(*(s32 *)(gGameWork + 0xDC) ^ arg0->unkC);
    if (var_v0 == NULL) {
        var_v0 = D_801BC03C;
    } else {
        var_v0 = D_801BC3D8;
    }
    arg0->unk9C = var_v0;
    t5c = ((battleCmdFreeComboNextInit_StructC *)arg0->unkC)->unk5C;
    arg0->unk90 = t5c;
    sp68 = D_8023E518;
    var_v0 = (void *)(*(s32 *)(gGameWork + 0xDC) ^ arg0->unkC);
    if (var_v0 == NULL) {
        arg0->unk94 = D_801BBC8C;
    } else {
        arg0->unk94 = D_801BBCAC;
    }
    joySetRepeat(0x0F000000, 8, 2, gGameWork[0x1030]);
    camera_create(0x10);
    battleBuildTechList(var_v0_2);
    D_8023E3A4 = 2;
    battleCmdEnableAllEntries();
    dobjCreateSprite((s32)arg0, sp72, 0xE6, 0x40, 0x72, 0x20, 0x20, 0x20, 0, 0xFF, 0x220, 0x15);
    dobjCreateSprite((s32)arg0, sp72, 0x66, 0xE0, 0x72, 0x20, 0x20, 0, 0, 0xFF, 0x220, 0x15);
    dobjSetPaletteColors(arg1[0], 1, 3);
    dobjSetPaletteColors(arg1[1], 1, 3);
    ((battleCmdFreeComboNextInit_Node *)arg1[0])->unk22 = 0;
    if (D_8023E3AC >= 2) {
        *(u8 *)&arg0->unkA4 = 3;
    } else {
        *(u8 *)&arg0->unkA4 = 2;
    }
    temp_s4 = arg0->unkA4 * -9 + 9;
    sp71 = gobjCollectDobjs(arg0);
    for (var_s1 = 0; var_s1 < arg0->unkA4; var_s1++) {
        battleCmdCreatePanelSprite((battleCmdTopMenuInit_Struct *)arg0, arg1, 1, 0, temp_s4 + var_s1 * 0x12, 8, 9);
    }
    D_8024086C = (s32)(arg1 + sp71);
    sp71 = gobjCollectDobjs(arg0);
    for (var_s1 = 0; var_s1 < arg0->unkA4; var_s1++) {
        battleCmdCreateLabelSprite((s32)arg0, arg1, sp68.b[var_s1], 0, temp_s4 + var_s1 * 0x12, 1);
    }
    D_80240870 = (s32)(arg1 + sp71);
    arg0->unkA2 = 0;
    arg0->unkA5 = arg0->unkA4 - 2;
    battleCmdHighlightFreeCombo((battleCmdHighlightFreeCombo_Struct *)arg0);
    gobjSetMidProc(arg0, battleCmdFreeComboMenu);
}
