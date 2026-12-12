#include "common.h"
typedef struct battleCmdDefenseDir2Init_Vec {
    s32 a[4];
} battleCmdDefenseDir2Init_Vec;
extern battleCmdDefenseDir2Init_Vec gSdataModelDobjDesc;
extern u8 gGameWork[];
extern u8 D_8023E408[];
extern u8 D_8023E468[];
extern u8 D_8023E4D0[];
typedef struct battleCmdSlideCursorPanel_StructP { s16 x; s16 y; s16 w; s16 h; } battleCmdSlideCursorPanel_P;
typedef struct battleCmdSlideCursorPanel_StructS { u8 pad[0x10]; s32 unk10; u8 pad2[0x1C]; battleCmdSlideCursorPanel_P *unk30; } battleCmdSlideCursorPanel_S;
extern battleCmdSlideCursorPanel_S *D_80240874;
extern battleCmdSlideCursorPanel_S *D_80240878;
extern battleCmdSlideCursorPanel_S *D_8024087C;
extern void (*gObj022KindSetupProcs[])(void *, s32);
extern void *dobjCreate(s32, void *);
u8 gobjCollectDobjs();
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern s32 gfxIsHiResVariant1();
extern void dobjSetPaletteColors(s32, s32, s32);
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
extern void battleCmdDefenseDir8Select();
extern void joySetRepeat(s32, s32, s32, u8);
extern void gobjSetMidProc();
extern s32 gobjDestroyDobjs(void *);


typedef struct battleCmdDefenseDir8Init_Copy {
    s32 v[4];
} battleCmdDefenseDir8Init_Copy;

typedef struct battleCmdDefenseDir8Init_Sub {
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
} battleCmdDefenseDir8Init_Sub;

typedef struct battleCmdDefenseDir8Init_Mdl {
    u8 pad0[0x2C];
    battleCmdDefenseDir8Init_Sub *unk2C;
} battleCmdDefenseDir8Init_Mdl;

typedef struct battleCmdDefenseDir8Init_Mid {
    u8 pad0[0x24];
    battleCmdDefenseDir8Init_Mdl *unk24;
} battleCmdDefenseDir8Init_Mid;

typedef struct battleCmdDefenseDir8Init_Obj {
    u8 pad0[0x14];
    battleCmdSlideCursorPanel_S *unk14;
    u8 pad18[0x18];
    battleCmdDefenseDir8Init_Sub *unk30;
} battleCmdDefenseDir8Init_Obj;

typedef struct battleCmdDefenseDir8Init_Self {
    u8 pad0[0xA3];
    s8 unkA3;
    u8 padA4;
    s8 unkA5;
    u8 padA6[0x6];
    s16 unkAC;
} battleCmdDefenseDir8Init_Self;


#define G1030 gGameWork[0x1030]
#define GE0 ((battleCmdDefenseDir8Init_Mdl **)gGameWork)[0xE0 / 4]
#define G448 ((battleCmdDefenseDir8Init_Mid ***)gGameWork)[0x448 / 4]

void battleCmdDefenseDir8Init(battleCmdDefenseDir8Init_Self *arg0, battleCmdDefenseDir8Init_Obj **arg1) {
    s8 i;
    f32 k1;
    f32 k05;
    battleCmdDefenseDir2Init_Vec sp74;

    sp74 = gSdataModelDobjDesc;
    gobjDestroyDobjs(arg0);
    joySetRepeat(0x0F000000, 8, 2, G1030 ^ 1);
    k05 = 0.05f;
    k1 = 0.1f;
    for (i = 0; i < 8; i = (s8)(i + 1)) {
        dobjCreate(arg0, &sp74);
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
        if (G1030 == 1) {
            arg1[i]->unk30->unk4 = GE0->unk2C->unk4;
            arg1[i]->unk30->unk8 = GE0->unk2C->unk8 + 1.0f;
            arg1[i]->unk30->unkC = GE0->unk2C->unkC;
            arg1[i]->unk30->unk12 = GE0->unk2C->unk12 + (i << 10);
        } else {
            arg1[i]->unk30->unk4 = (*G448)->unk24->unk2C->unk4;
            arg1[i]->unk30->unk8 = (*G448)->unk24->unk2C->unk8 + 1.0f;
            arg1[i]->unk30->unkC = (*G448)->unk24->unk2C->unkC;
            arg1[i]->unk30->unk12 = (*G448)->unk24->unk2C->unk12 + (i << 10);
        }
        arg1[i]->unk30->unk18 = 0.02f;
        arg1[i]->unk30->unk1C = k1;
        arg1[i]->unk30->unk20 = k05;
        arg1[i]->unk30->unk10 = 0;
        arg1[i]->unk30->unk14 = 0;
    }
    battleCmdCreatePanelSprite((battleCmdTopMenuInit_Struct *)arg0, (s32 *)arg1, 1, 0, -0x14, 1, 3);
    battleCmdCreateLabelSprite((s32)arg0, (s32 *)arg1, 0xC, 0, -0x14, 1);
    D_80240874 = (battleCmdSlideCursorPanel_S *)arg1[i];
    D_80240878 = (battleCmdSlideCursorPanel_S *)arg1[i + 1];
    D_8024087C = ((battleCmdDefenseDir8Init_Obj *)D_80240874)->unk14;
    arg0->unkAC = 0;
    arg0->unkA3 = 8;
    arg0->unkA5 = 0;
    gobjSetMidProc(arg0, battleCmdDefenseDir8Select);
}
