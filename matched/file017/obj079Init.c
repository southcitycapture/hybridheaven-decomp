#include "context.h"

typedef struct { s32 a; s32 b; s32 c; s32 d; } obj079Init_V;
typedef struct {
    u8 pad[0x24];
    u32 unk24;
    u8 pad2[8];
    u32 unk30;
    u8 pad3[0x17];
    u8 unk4B, unk4C, unk4D, unk4E, unk4F;
} obj079Init_In;
typedef struct {
    u8 pad[0x22];
    u8 unk22;
    u8 pad2[0xD];
    obj079Init_In *unk30;
} obj079Init_Mid;
typedef struct {
    obj079Init_Mid *unk0, *unk4, *unk8;
} obj079Init_A1;
typedef struct {
    u8 pad[0x2C];
    s32 unk2C;
    u8 pad2[0xC];
    s16 unk3C;
    u8 pad3[0x74 - 0x3E];
    s32 unk74;
} obj079Init_A0;

extern obj079Init_V gSdataModelDobjDesc;
extern u8 gModelSetupDlLitFog[];
extern u8 gObj079InitGfx[];
extern u8 D_8025A228[];
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void gobjSetPausable(void *);
extern void objSetDobjKindModel(void *, s32, s32, s32);

extern u8 gGameWork[];
void obj079Init(obj079Init_A0 *arg0, obj079Init_A1 *arg1) {
    extern void obj079Main();
    obj079Init_V sp20;

    sp20 = gSdataModelDobjDesc;
    sp20.b = 0x80000900;
    dobjCreate(arg0, &sp20);
    sp20.b = 0x80000900;
    dobjCreate(arg0, &sp20);
    sp20.b = 0x800002FF;
    dobjCreate(arg0, &sp20);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 0x302, 0);
    arg1->unk0->unk30->unk24 |= 0x400;
    arg1->unk0->unk30->unk30 = (u32)gModelSetupDlLitFog | 0x40000000;
    arg1->unk0->unk30->unk4C = gGameWork[0xF32];
    arg1->unk0->unk30->unk4D = gGameWork[0xF33];
    arg1->unk0->unk30->unk4E = gGameWork[0xF34];
    arg1->unk0->unk30->unk4F = gGameWork[0xF35];
    objSetDobjKindModel(arg0, 1, 0x302, 0xC);
    arg1->unk4->unk30->unk24 |= 0x400;
    arg1->unk4->unk30->unk30 = (u32)gObj079InitGfx | 0x40000000;
    arg1->unk4->unk30->unk4C = gGameWork[0xF32];
    arg1->unk4->unk30->unk4D = gGameWork[0xF33];
    arg1->unk4->unk30->unk4E = gGameWork[0xF34];
    arg1->unk4->unk30->unk4F = gGameWork[0xF35];
    objSetDobjKindModel(arg0, 2, 0x302, 0xC);
    arg1->unk8->unk30->unk24 |= 0x500;
    arg1->unk8->unk30->unk30 = (u32)D_8025A228 | 0x40000000;
    arg1->unk8->unk30->unk4B = 0xFF;
    arg1->unk8->unk30->unk4C = gGameWork[0xF32];
    arg1->unk8->unk30->unk4D = gGameWork[0xF33];
    arg1->unk8->unk30->unk4E = gGameWork[0xF34];
    arg1->unk8->unk30->unk4F = gGameWork[0xF35];
    arg1->unk8->unk22 = 0;
    arg0->unk2C = 0x800;
    arg0->unk74 = kindGetAddr(0x302, 1);
    arg0->unk3C = 0;
    gobjSetPausable(arg0);
    gobjSetMidProc(arg0, obj079Main);
}
