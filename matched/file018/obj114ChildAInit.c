#include "context.h"
void obj114ChildTakeSlot(struct obj114ChildTakeSlot_Struct *arg0);
typedef struct obj114ChildAHit_StructTbl {
    u8 unk0;
    u8 pad1[0x13];
} obj114ChildAHit_StructTbl;
extern obj114ChildAHit_StructTbl gObj114ChildSlots[];
typedef struct obj114ChildAAppear_S30 {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[0x8];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} obj114ChildAAppear_S30;
typedef struct obj114ChildAAppear_Obj {
    u8 pad0[0x30];
    obj114ChildAAppear_S30 *unk30;
} obj114ChildAAppear_Obj;
typedef struct obj114ChildAAppear_StructA {
    u8 pad0[0x2C];
    u32 unk2C;
    u8 pad30[0x60];
    s16 unk90;
    s16 unk92;
    s16 unk94;
} obj114ChildAAppear_StructA;
void obj114ChildAAppear(obj114ChildAAppear_StructA *arg0, obj114ChildAAppear_Obj **arg1);

typedef struct obj114ChildAInit_StructObj {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[0x8];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} obj114ChildAInit_StructObj;
typedef struct obj114ChildAInit_StructMid {
    u8 pad0[0x30];
    obj114ChildAInit_StructObj *unk30;
} obj114ChildAInit_StructMid;
typedef struct obj114ChildAInit_StructA1 {
    u8 pad0[0x4];
    obj114ChildAInit_StructMid *unk4;
} obj114ChildAInit_StructA1;
typedef struct obj114ChildAInit_StructEnt {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} obj114ChildAInit_StructEnt;
typedef struct obj114ChildAInit_StructA0 {
    u8 pad0[0x35];
    u8 unk35;
    u8 pad36[0x5A];
    s16 unk90;
    s16 unk92;
} obj114ChildAInit_StructA0;
extern void gobjDestroy(void *);
extern f32 D_8025C5E0;
extern void D_800062F8(void *, s32);

void obj114ChildAInit(obj114ChildAInit_StructA0 *arg0, obj114ChildAInit_StructA1 *arg1) {
    s32 i;
    f32 k;
    s32 c;
    obj114ChildAInit_StructEnt *e;

    arg0->unk35 = gGameWork.unk104;
    gGameWork.unk104 = gGameWork.unk104 + 1;
    gobjSetPausable();
    i = 0;
    for (i = 0; i != 0xB; ) {
        if (dobjCreateWrapper(arg0, gSdataModelDobjDesc) == 0) {
            gobjDestroy(arg0);
            gObj114ChildSlots[arg0->unk90].unk0 = 0;
            return;
        }
        i++;
    }
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 1, 3, 2);
    kindGetSegAddr(arg0, (s32)arg1->unk4->unk30 + 0x40, 0x3D0, 0);
    arg1->unk4->unk30->unk24 = 0x100;
    arg1->unk4->unk30->unk30 = (s32)gRenderSilhouetteDecalDl | 0x40000000;
    D_800062F8(arg1->unk4, 0x80000A00);
    k = 0.100000001f;
    arg1->unk4->unk30->unk18 = k;
    arg1->unk4->unk30->unk1C = k;
    arg1->unk4->unk30->unk20 = k;
    arg1->unk4->unk30->unk10 = 0x1800;
    arg1->unk4->unk30->unk48 = 0xFF;
    arg1->unk4->unk30->unk49 = 0;
    arg1->unk4->unk30->unk4A = 0;
    arg1->unk4->unk30->unk4B = 0xFF;
    c = arg0->unk90;
    e = (obj114ChildAInit_StructEnt *)((u8 *)gObj114ChildSlots + c * 0x14);
    arg1->unk4->unk30->unk4 = e->unk4;
    arg1->unk4->unk30->unk8 = e->unk8;
    arg1->unk4->unk30->unkC = e->unkC;
    arg1->unk4->unk30->unk12 = e->unk10;
    obj114ChildTakeSlot((void *)arg0);
    arg0->unk92 = 8;
    gobjSetMidProc(arg0, obj114ChildAAppear);
}
