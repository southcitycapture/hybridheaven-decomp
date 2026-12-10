#include "context.h"

typedef struct doorOpenMain_Struct_Data {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
} doorOpenMain_Struct_Data;

typedef struct doorOpenMain_Struct_Sub {
    u8 pad0[0x30];
    doorOpenMain_Struct_Data *unk30;
} doorOpenMain_Struct_Sub;

typedef struct doorOpenMain_Struct {
    u8 pad0[0x24];
    doorOpenMain_Struct_Sub *unk24;
    u8 pad1[0x74 - 0x28];
    s32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    s16 unk84;
    s16 unk86;
    s16 unk88;
    u8 pad2[0x90 - 0x8A];
    u8 unk90;
    u8 pad3[0x98 - 0x91];
    s32 unk98;
} doorOpenMain_Struct;

typedef struct doorOpenMain_Struct_Table {
    u16 unk0;
    u8 pad[18];
} doorOpenMain_Struct_Table;

extern void itemObjRemoveMarked();
extern void func_801C3B7C(s32);
extern s32 (*gDoorOpenProcs[])(doorOpenMain_Struct *, s32);
extern s32 (*gDoorAfterOpenProcs[])(doorOpenMain_Struct *, s32);
extern doorOpenMain_Struct_Table D_80182950[];
extern void doorRequestRoomUnload();

void doorOpenMain(doorOpenMain_Struct *arg0, s32 arg1) {
    arg0->unk78 = arg0->unk24->unk30->unk4;
    arg0->unk7C = arg0->unk24->unk30->unk8;
    arg0->unk80 = arg0->unk24->unk30->unkC;
    arg0->unk84 = arg0->unk24->unk30->unk10;
    arg0->unk86 = arg0->unk24->unk30->unk12;
    arg0->unk88 = arg0->unk24->unk30->unk14;
    if ((gDoorOpenProcs[D_80182950[arg0->unk90].unk0] != NULL) &&
        (gDoorOpenProcs[D_80182950[arg0->unk90].unk0](arg0, arg1) == 0)) {
        arg0->unk74 = arg0->unk98;
        func_801C3B7C(0);
        itemObjRemoveMarked();
        if (gDoorAfterOpenProcs[D_80182950[arg0->unk90].unk0] != NULL) {
            gDoorAfterOpenProcs[D_80182950[arg0->unk90].unk0](arg0, arg1);
        }
        gobjSetMidProc((s32) arg0, doorRequestRoomUnload);
    }
}
