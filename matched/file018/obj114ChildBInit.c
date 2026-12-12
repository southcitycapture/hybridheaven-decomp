#include "common.h"
extern void D_800062F8(void *, s32);
extern u8 gSdataModelDobjDesc[];
typedef struct obj114ChildCInit_StructGlobal {
    u8 pad0[0x104];
    u16 unk104;
    u8 pad106[0xBA2 - 0x106];
    u8 unkBA2;
} obj114ChildCInit_StructGlobal;
extern obj114ChildCInit_StructGlobal gGameWork;
extern u8 gObj114ChildGfx[];
extern u8 *gObj114Instance;
typedef struct obj114ChildAHit_StructTbl {
    u8 unk0;
    u8 pad1[0x13];
} obj114ChildAHit_StructTbl;
extern struct obj114ChildAHit_StructTbl gObj114ChildSlots[];
extern void gobjDestroy(void *);
extern void gobjSetMidProc(void *, void *);
extern s32 dobjCreateWrapper(void *, void *);
extern s32 gobjCollectDobjs(void *);
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern void gobjSetPausable();
extern s32 objSetDobjKindModel(void *, s32, s32, s32);
extern s32 kindGetSegAddr(void *, s32, s32, s32);
extern void *humanoidGetNodePos(void *, void *, void *, u16);
typedef struct obj114FightUpdate_Node {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} obj114FightUpdate_Node;
typedef struct obj114FightUpdate_Mid {
    u8 pad0[0x2C];
    obj114FightUpdate_Node *unk2C;
} obj114FightUpdate_Mid;
struct obj114ChildTakeSlot_Struct {
    u8 pad[0x98];
    s16 unk98;
};
void obj114ChildTakeSlot(struct obj114ChildTakeSlot_Struct *arg0);
typedef struct obj114ChildBDelay_StructA0 {
    u8 pad0[0x44];
    f32 unk44;
    u8 pad48[0x92 - 0x48];
    s16 unk92;
    s16 unk94;
    u8 pad96[4];
    s16 unk9A;
} obj114ChildBDelay_StructA0;
typedef struct obj114ChildBDelay_StructIn {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u32 unk24;
    u8 pad28[8];
    u32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} obj114ChildBDelay_StructIn;
typedef struct obj114ChildBDelay_StructObj {
    u8 pad0[0x30];
    obj114ChildBDelay_StructIn *unk30;
} obj114ChildBDelay_StructObj;
typedef struct obj114ChildBDelay_StructA1 {
    obj114ChildBDelay_StructObj *objs[11];
} obj114ChildBDelay_StructA1;
void obj114ChildBDelay(obj114ChildBDelay_StructA0 *arg0, obj114ChildBDelay_StructA1 *arg1);


extern f32 D_8025C63C;

typedef struct obj114ChildBInit_StructArg {
    u8 pad0[0x2C];
    u32 unk2C;
    u8 pad30[5];
    u8 unk35;
    u8 pad36[0xA];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x44];
    s16 unk90;
    s16 unk92;
    s16 unk94;
} obj114ChildBInit_StructArg;

typedef struct obj114ChildBInit_StructInner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[6];
    u8 unk3A;
    u8 pad3B[5];
    u8 unk40[8];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} obj114ChildBInit_StructInner;

typedef struct obj114ChildBInit_StructObj {
    u8 pad0[0x30];
    obj114ChildBInit_StructInner *unk30;
} obj114ChildBInit_StructObj;

typedef struct obj114ChildBInit_StructGlobal {
    u8 pad0[0x24];
    obj114FightUpdate_Mid *unk24;
    u8 pad28[0x34];
    s32 unk5C;
} obj114ChildBInit_StructGlobal;

void obj114ChildBInit(obj114ChildBInit_StructArg *arg0, obj114ChildBInit_StructObj **arg1) {
    f32 pos[4];
    s32 i;
    s16 base;
    s16 angle;
    s32 value;
    f32 scale;

    gobjSetPausable();
    i = 0;
    arg0->unk35 = gGameWork.unk104;
    gGameWork.unk104++;
loop:
    if (dobjCreateWrapper(arg0, gSdataModelDobjDesc) == 0) {
        gobjDestroy(arg0);
        gObj114ChildSlots[arg0->unk90].unk0 = 0;
        return;
    }
    i++;
    if (i != 11) {
        goto loop;
    }
    gobjCollectDobjs(arg0);
    arg0->unk44 = 10.0f;
    base = ((obj114ChildBInit_StructGlobal *)gObj114Instance)->unk24->unk2C->unk12;
    switch (arg0->unk92) {
    case 0:
        angle = base + -256.0;
        arg0->unk40 = mathSinTbl13(angle) * 10.0;
        arg0->unk48 = mathCosTbl13(angle) * 10.0;
        break;
    case 1:
        angle = base + -128.0;
        arg0->unk40 = mathSinTbl13(angle) * 10.0;
        arg0->unk48 = mathCosTbl13(angle) * 10.0;
        break;
    case 2:
        angle = base + 128.0;
        arg0->unk40 = mathSinTbl13(angle) * 10.0;
        arg0->unk48 = mathCosTbl13(angle) * 10.0;
        break;
    case 3:
        angle = base + 0x100;
        arg0->unk40 = mathSinTbl13(angle) * 10.0;
        arg0->unk48 = mathCosTbl13(angle) * 10.0;
        break;
    }
    arg0->unk2C |= 0x60;
    if (gObj114Instance != NULL) {
        value = ((obj114ChildBInit_StructGlobal *)gObj114Instance)->unk5C;
        gobjCollectDobjs(gObj114Instance);
        humanoidGetNodePos(pos, (s32)arg1, value, 6);
        gobjCollectDobjs(arg0);
    }
    objSetDobjKindModel(arg0, 0, 3, 4);
    kindGetSegAddr(arg0, (s32)(*arg1)->unk30->unk40, 0x3D0, 6);
    (*arg1)->unk30->unk3A = 0;
    (*arg1)->unk30->unk24 = 0x60300;
    (*arg1)->unk30->unk30 = (s32)gObj114ChildGfx | 0x40000000;
    D_800062F8(*arg1, 0x80000600);
    scale = (0.10000000149011612f);
    (*arg1)->unk30->unk18 = scale;
    (*arg1)->unk30->unk1C = scale;
    (*arg1)->unk30->unk20 = scale;
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0xFF;
    (*arg1)->unk30->unk4B = 0xFF;
    (*arg1)->unk30->unk4C = 0xFF;
    (*arg1)->unk30->unk4D = 0;
    (*arg1)->unk30->unk4E = 0;
    (*arg1)->unk30->unk4 = pos[0];
    (*arg1)->unk30->unk8 = pos[1];
    (*arg1)->unk30->unkC = pos[2];
    gObj114ChildSlots[arg0->unk90].unk0 = 1;
    arg0->unk92 = 2;
    arg0->unk94 = 0;
    obj114ChildTakeSlot((struct obj114ChildTakeSlot_Struct *)arg0);
    gobjSetMidProc(arg0, (void *)obj114ChildBDelay);
}
