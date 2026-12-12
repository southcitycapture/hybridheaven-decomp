#include "common.h"


struct obj065Init_Copy {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct obj065Init_Obj {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad28[0x8];
    s32 unk30;
    u8 pad34[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};

struct obj065Init_Node {
    u8 pad0[0x30];
    struct obj065Init_Obj *unk30;
};

extern void gobjSetMidProc(s32, void *);
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(s32, s32, s32, s32);
extern void kindGetSegAddr(s32, void *, s32, s32);
extern struct obj065Init_Copy gSdataModelDobjDesc;
extern u8 gObj065InitGfx[];
extern void obj065Main();

void obj065Init(s32 arg0, struct obj065Init_Node **arg1) {
    struct obj065Init_Copy sp20;

    sp20 = gSdataModelDobjDesc;
    sp20.unk4 = 0x80000C00;
    dobjCreate(arg0, &sp20);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 0x238, 3);
    kindGetSegAddr(arg0, (u8 *) (*arg1)->unk30 + 0x40, 0x238, 4);
    (*arg1)->unk30->unk30 = (s32) gObj065InitGfx | 0x40000000;
    (*arg1)->unk30->unk24 |= 0x4000;
    (*arg1)->unk30->unk4C = 0;
    (*arg1)->unk30->unk4D = 0;
    (*arg1)->unk30->unk4E = 0xFF;
    (*arg1)->unk30->unk4F = 0xFF;
    gobjSetMidProc(arg0, obj065Main);
}


struct obj065Main_Struct1 {
    u8 pad[0x3C];
    u16 unk3C;
};

struct obj065Main_Struct3 {
    u8 pad[0x4C];
    u8 unk4C;
};

struct obj065Main_Struct2 {
    u8 pad[0x30];
    struct obj065Main_Struct3 *unk30;
};

void obj065Main(struct obj065Main_Struct1 *arg0, struct obj065Main_Struct2 **arg1)
{
  u16 temp_v1;
  s32 temp_a;
  struct obj065Main_Struct3 *temp_v0;
  temp_a = arg0->unk3C;
  temp_v1 = temp_a;
  arg0->unk3C = (u16) (temp_v1 + 1);
  temp_a = temp_v1;
  if (!(temp_a % 2))
  {
    temp_v0 = (*arg1)->unk30;
 temp_v0->unk4C = (u8) (temp_v0->unk4C - 1); }
}

