#include "context.h"

typedef struct objAttachKindData_StructData {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
} objAttachKindData_StructData;

typedef struct objAttachKindData_StructSub {
    u8 pad0[0x30];
    objAttachKindData_StructData *unk30;
} objAttachKindData_StructSub;

typedef struct objAttachKindData_StructArg {
    u8 pad0[0x24];
    objAttachKindData_StructSub *unk24;
    u8 pad1[0x4];
    s32 unk2C;
    u8 pad2[0x44];
    s32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    s16 unk84;
    s16 unk86;
    s16 unk88;
} objAttachKindData_StructArg;

typedef struct objAttachKindData_StructEntry {
    u16 *unk0;
    s32 *unk4;
} objAttachKindData_StructEntry;

extern objAttachKindData_StructEntry *gKindTable[];
extern s32 resSegToAddr();

void objAttachKindData(objAttachKindData_StructArg *arg0, s32 arg1, s32 arg2) {
    objAttachKindData_StructEntry *temp_v0;

    arg0->unk2C |= 0x800;
    temp_v0 = gKindTable[arg1];
    arg0->unk74 = resSegToAddr(*temp_v0->unk0, temp_v0->unk4[arg2], arg2);
    arg0->unk78 = arg0->unk24->unk30->unk4;
    arg0->unk7C = arg0->unk24->unk30->unk8;
    arg0->unk80 = arg0->unk24->unk30->unkC;
    arg0->unk84 = arg0->unk24->unk30->unk10;
    arg0->unk86 = arg0->unk24->unk30->unk12;
    arg0->unk88 = arg0->unk24->unk30->unk14;
}
