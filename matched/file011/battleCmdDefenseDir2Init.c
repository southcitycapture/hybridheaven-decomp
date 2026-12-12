#include "common.h"
typedef struct battleCmdDefenseDir8Init_Copy {
    s32 v[4];
} battleCmdDefenseDir8Init_Copy;
extern battleCmdDefenseDir8Init_Copy gSdataModelDobjDesc;
extern u8 gGameWork[];
extern u8 D_8023E408[];
extern u8 D_8023E468[];
extern u8 D_8023E4D0[];
typedef struct battleCmdSlideCursorPanel_StructP { s16 x; s16 y; s16 w; s16 h; } battleCmdSlideCursorPanel_P;
typedef struct battleCmdSlideCursorPanel_StructS { u8 pad[0x10]; s32 unk10; u8 pad2[0x1C]; battleCmdSlideCursorPanel_P *unk30; } battleCmdSlideCursorPanel_S;
extern battleCmdSlideCursorPanel_S *D_80240874;
extern battleCmdSlideCursorPanel_S *D_80240878;
extern battleCmdSlideCursorPanel_S *D_8024087C;
extern s32 gBattleCmdObj;
struct battleCmdGetHelpPage_Part {
    u8 pad[0x38];
    u32 unk38;
};
extern void (*gObj022KindSetupProcs[])(void *, s32);
struct battleCmdGetHelpPage_Struct {
    u8 pad0[0x1C];
    void *unk1C;
    u8 pad20[0x78];
    struct battleCmdGetHelpPage_Part *unk98;
    u8 pad9C[6];
    s8 unkA2;
    u8 padA3[2];
    s8 unkA5;
    u8 padA6[4];
    u8 unkAA;
};
#define G ((struct battleCmdGetHelpPage_Struct *)gBattleCmdObj)
extern void joySetRepeat(s32, s32, s32, u8);
extern void gobjSetMidProc();
extern void *dobjCreate(s32, void *);
u8 gobjCollectDobjs();
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern s32 gfxIsHiResVariant1(void);
extern void dobjSetPaletteColors(s32, s32, s32);
extern s32 gobjDestroyDobjs(void *);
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
extern void battleCmdDefenseDir2Select();


typedef struct battleCmdDefenseDir2Init_Struct3 {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[0x2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[0x8];
    s32 unk30;
    s32 unk34;
} battleCmdDefenseDir2Init_Struct3;

typedef struct battleCmdDefenseDir2Init_Struct2 {
    u8 pad0[0x14];
    void *unk14;
    u8 pad18[0x18];
    battleCmdDefenseDir2Init_Struct3 *unk30;
} battleCmdDefenseDir2Init_Struct2;

typedef struct battleCmdDefenseDir2Init_Struct4 {
    u8 pad0[0x24];
    struct battleCmdDefenseDir2Init_Struct5 *unk24;
    u8 pad28[0x4];
    battleCmdDefenseDir2Init_Struct3 *unk2C;
} battleCmdDefenseDir2Init_Struct4;

typedef struct battleCmdDefenseDir2Init_Struct5 {
    u8 pad0[0x2C];
    battleCmdDefenseDir2Init_Struct3 *unk2C;
} battleCmdDefenseDir2Init_Struct5;

typedef struct battleCmdDefenseDir2Init_StructGlob {
    u8 pad0[0xE0];
    battleCmdDefenseDir2Init_Struct4 *unkE0;
    u8 padE4[0x448 - 0xE4];
    battleCmdDefenseDir2Init_Struct4 **unk448;
    u8 pad44C[0x1030 - 0x44C];
    u8 unk1030;
} battleCmdDefenseDir2Init_StructGlob;

typedef struct battleCmdDefenseDir2Init_Struct {
    u8 pad0[0xA3];
    s8 unkA3;
    u8 padA4;
    s8 unkA5;
    u8 padA6[0x6];
    s16 unkAC;
} battleCmdDefenseDir2Init_Struct;

#undef G
#define G ((battleCmdDefenseDir2Init_StructGlob *)gGameWork)

void battleCmdDefenseDir2Init(battleCmdDefenseDir2Init_Struct *arg0, battleCmdDefenseDir2Init_Struct2 **arg1) {
    s8 i;
    f32 scale;
    battleCmdDefenseDir8Init_Copy sp78;

    sp78 = gSdataModelDobjDesc;
    gobjDestroyDobjs(arg0);
    joySetRepeat(0x0F000000, 8, 2, G->unk1030 ^ 1);
    scale = 0.02f;
    for (i = 0; i < 2; i = (s8)(i + 1)) {
        dobjCreate(arg0, &sp78);
        gobjCollectDobjs(arg0);
        objSetDobjKindModel(arg0, i, 0x220, 0);
        arg1[i]->unk30->unk24 |= 0x300;
        if (gfxIsHiResVariant1() != 0) {
            arg1[i]->unk30->unk30 = (s32)D_8023E468 | 0x40000000;
            arg1[i]->unk30->unk34 = (s32)D_8023E4D0 | 0x40000000;
        } else {
            arg1[i]->unk30->unk30 = (s32)D_8023E408 | 0x40000000;
        }
        dobjSetPaletteColors((s32)arg1[i], 0xD, 0xD);
        if (G->unk1030 == 1) {
            arg1[i]->unk30->unk4 = G->unkE0->unk2C->unk4;
            arg1[i]->unk30->unk8 = G->unkE0->unk2C->unk8 + 1.0f;
            arg1[i]->unk30->unkC = G->unkE0->unk2C->unkC;
            arg1[i]->unk30->unk12 = G->unkE0->unk2C->unk12 + (i << 0xC) - 0x800;
        } else {
            arg1[i]->unk30->unk4 = (*G->unk448)->unk24->unk2C->unk4;
            arg1[i]->unk30->unk8 = (*G->unk448)->unk24->unk2C->unk8 + 1.0f;
            arg1[i]->unk30->unkC = (*G->unk448)->unk24->unk2C->unkC;
            arg1[i]->unk30->unk12 = (*G->unk448)->unk24->unk2C->unk12 + (i << 0xC) - 0x800;
        }
        arg1[i]->unk30->unk18 = scale;
        arg1[i]->unk30->unk1C = 0.1f;
        arg1[i]->unk30->unk20 = 0.05f;
        arg1[i]->unk30->unk10 = 0;
        arg1[i]->unk30->unk14 = 0;
    }
    battleCmdCreatePanelSprite((battleCmdTopMenuInit_Struct *)arg0, (s32 *)arg1, 1, -0x46, 0, 1, 3);
    battleCmdCreateLabelSprite((s32)arg0, (s32 *)arg1, 0xF, -0x46, 0, 1);
    D_80240874 = (void *)arg1[i];
    D_80240878 = (void *)arg1[i + 1];
    D_8024087C = ((battleCmdDefenseDir2Init_Struct2 *)D_80240874)->unk14;
    arg0->unkAC = 0;
    arg0->unkA3 = 2;
    arg0->unkA5 = 0;
    gobjSetMidProc(arg0, battleCmdDefenseDir2Select);
}
