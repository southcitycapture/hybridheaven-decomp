#include "context.h"

typedef struct obj114ChildCInit_StructInner {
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
    u8 pad34[0x6];
    u8 unk3A;
    u8 pad3B[0xD];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} obj114ChildCInit_StructInner;

typedef struct obj114ChildCInit_StructObj {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    obj114ChildCInit_StructInner *unk30;
} obj114ChildCInit_StructObj;

typedef struct obj114ChildCInit_StructArg0 {
    u8 pad0[0x35];
    u8 unk35;
    u8 pad36[0x5C];
    s16 unk92;
    u8 pad94[0x2];
    s16 unk96;
} obj114ChildCInit_StructArg0;


extern obj114ChildCInit_StructGlobal gGameWork;
extern void obj114ChildCRun();
extern f32 D_8025C694;

extern void objTexAnimStart(s32, s32, s32, f32, s32, s32);
void obj114ChildCInit(obj114ChildCInit_StructArg0 *arg0, obj114ChildCInit_StructObj **arg1) {
    s32 i;
    f32 f;

    gobjSetPausable();
    arg0->unk35 = gGameWork.unk104;
    gGameWork.unkBA2 = 0;
    gGameWork.unk104++;
    for (i = 0; i != 11; i++) {
        if (dobjCreateWrapper(arg0, gSdataModelDobjDesc) == 0) {
            return;
        }
    }
    gobjCollectDobjs(arg0);

    objSetDobjKindModel(arg0, 0, 0x3D0, 1);
    kindGetSegAddr(arg0, (s32)arg1[0]->unk30 + 0x40, 0x3D0, 2);
    arg1[0]->unk30->unk3A = 0;
    arg1[0]->unk30->unk24 = 0x300;
    arg1[0]->unk30->unk30 = ((s32)gObj114ChildGfx | 0x40000000);
    dobjSetPriority(arg1[0], 0x800005EF);
    arg1[0]->unk30->unk18 = 0.0f;
    arg1[0]->unk30->unk1C = 0.0f;
    arg1[0]->unk30->unk20 = 0.0f;
    arg1[0]->unk30->unk48 = 0xFF;
    arg1[0]->unk30->unk49 = 0xFF;
    arg1[0]->unk30->unk4A = 0xFF;
    arg1[0]->unk30->unk4B = 0xFF;
    arg1[0]->unk30->unk4C = 0xFF;
    arg1[0]->unk30->unk4D = 0;
    arg1[0]->unk30->unk4E = 0xFF;
    arg1[0]->unk30->unk4 = 0.0f;
    arg1[0]->unk30->unk8 = 150.0f;
    arg1[0]->unk30->unkC = 442.0f;
    arg1[0]->unk30->unk10 = 0;
    arg1[0]->unk30->unk12 = 0;
    arg1[0]->unk30->unk14 = 0;
    arg1[1]->unk30->unk4 = 0.0f;
    arg1[1]->unk30->unk8 = 150.0f;
    arg1[1]->unk30->unkC = 442.0f;
    arg1[1]->unk30->unk10 = 0;
    arg1[1]->unk30->unk12 = 0;
    arg1[1]->unk30->unk14 = 0;
    arg1[2]->unk22 = 1;

    objSetDobjKindModel(arg0, 2, 0x3D0, 1);
    kindGetSegAddr(arg0, (s32)arg1[2]->unk30 + 0x40, 0x3D0, 3);
    arg1[2]->unk30->unk3A = 0;
    arg1[2]->unk30->unk24 = 0x300;
    arg1[2]->unk30->unk30 = ((s32)gObj114ChildGfx | 0x40000000);
    dobjSetPriority(arg1[2], 0x800005F0);
    arg1[2]->unk30->unk18 = 0.0f;
    arg1[2]->unk30->unk1C = 0.0f;
    arg1[2]->unk30->unk20 = 0.0f;
    arg1[2]->unk30->unk48 = 0xFF;
    arg1[2]->unk30->unk49 = 0xFF;
    arg1[2]->unk30->unk4A = 0xFF;
    arg1[2]->unk30->unk4B = 0xFF;
    arg1[2]->unk30->unk4C = 0xFF;
    arg1[2]->unk30->unk4D = 0;
    arg1[2]->unk30->unk4E = 0xFF;
    arg1[2]->unk30->unk4 = 0.0f;
    arg1[2]->unk30->unk8 = 150.0f;
    arg1[2]->unk30->unkC = 442.0f;
    arg1[2]->unk30->unk14 = 0;
    arg1[2]->unk30->unk12 = 0;
    arg1[2]->unk30->unk14 = 0;

    objSetDobjKindModel(arg0, 4, 3, 2);
    objTexAnimStart(arg0, 0x3D0, 9, 0.5f, 2, 4);
    arg1[4]->unk30->unk24 = 0x80300;
    arg1[4]->unk30->unk30 = ((s32)gObj114ChildGfx | 0x40000000);
    dobjSetPriority(arg1[4], 0x80000600);
    f = 0.200000003f;
    arg1[4]->unk30->unk18 = f;
    arg1[4]->unk30->unk1C = f;
    arg1[4]->unk30->unk20 = f;
    arg1[4]->unk30->unk48 = 0xFF;
    arg1[4]->unk30->unk49 = 0xFF;
    arg1[4]->unk30->unk4A = 0xFF;
    arg1[4]->unk30->unk4B = 0xFF;
    arg1[4]->unk30->unk4C = 0xFF;
    arg1[4]->unk30->unk4D = 0;
    arg1[4]->unk30->unk4E = 0xFF;
    arg1[4]->unk30->unk4 = 0.0f;
    arg1[4]->unk30->unk8 = 150.0f;
    arg1[4]->unk30->unkC = 442.0f;
    arg0->unk92 = 0x40;
    arg0->unk96 = 6;
    sndPlay2(0x238);
    gobjSetMidProc(arg0, obj114ChildCRun);
}
