#include "common.h"
#include "common.h"
typedef struct obj130Model31WaitStart_Struct2 {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} obj130Model31WaitStart_Struct2;
typedef struct obj130Model31WaitStart_Struct1 {
    u8 pad0[0x2C];
    obj130Model31WaitStart_Struct2 *unk2C;
} obj130Model31WaitStart_Struct1;
typedef struct obj130Model31WaitStart_Struct0 {
    u8 pad0[0x92];
    u16 unk92;
} obj130Model31WaitStart_Struct0;
void gobjSetMidProc(s32 arg0, void *arg1);            /* extern */
void obj130Model31WaitStart(obj130Model31WaitStart_Struct0 *arg0, obj130Model31WaitStart_Struct1 **arg1);


typedef struct obj130Model31InitParts_Obj {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u32 unk24;
    u8 pad1[0x30 - 0x28];
    u32 unk30;
    u8 pad2[0x48 - 0x34];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} obj130Model31InitParts_Obj;

typedef struct obj130Model31InitParts_Ent {
    u8 pad0[0x2C];
    obj130Model31InitParts_Obj *unk2C;
} obj130Model31InitParts_Ent;

typedef struct obj130Model31InitParts_Arg1 {
    obj130Model31InitParts_Ent *unk0;
    obj130Model31InitParts_Ent *unk4;
    u8 pad8[0x34 - 0x8];
    obj130Model31InitParts_Ent *unk34;
    obj130Model31InitParts_Ent *unk38;
    obj130Model31InitParts_Ent *unk3C;
    obj130Model31InitParts_Ent *unk40;
    obj130Model31InitParts_Ent *unk44;
    obj130Model31InitParts_Ent *unk48;
} obj130Model31InitParts_Arg1;

typedef struct obj130Model31InitParts_Cnt {
    u8 pad0[0xC];
    u16 unkC;
} obj130Model31InitParts_Cnt;

extern u8 D_8024BB88[];

typedef struct obj130Model31InitParts_Arg0 {
    u8 pad0[0x5C];
    obj130Model31InitParts_Cnt *unk5C;
} obj130Model31InitParts_Arg0;

void obj130Model31InitParts(void *arg0, s32 arg1)
{
  obj130Model31InitParts_Arg1 *a1;
  obj130Model31InitParts_Cnt *cnt;
  s32 i;
  cnt = *(&((obj130Model31InitParts_Arg0 *)arg0)->unk5C);
  for (i = 1; i < cnt->unkC; i++) {
    ((obj130Model31InitParts_Ent **) arg1)[i]->unk2C->unk24 |= 0x100;
    ((obj130Model31InitParts_Ent **) arg1)[i]->unk2C->unk30 = ((u32) D_8024BB88) | 0x40000000;
    ((obj130Model31InitParts_Ent **) arg1)[i]->unk2C->unk48 = 0x3C;
    ((obj130Model31InitParts_Ent **) arg1)[i]->unk2C->unk49 = 0xFF;
    ((obj130Model31InitParts_Ent **) arg1)[i]->unk2C->unk4A = 0x3C;
    ((obj130Model31InitParts_Ent **) arg1)[i]->unk2C->unk4B = 0xB4;
  }

  a1 = (obj130Model31InitParts_Arg1 *) arg1;
  a1->unk4->unk2C->unk4B = 0xA2;
  a1->unk40->unk2C->unk4B = 0x7D;
  a1->unk34->unk2C->unk4B = a1->unk40->unk2C->unk4B;
  a1->unk44->unk2C->unk4B = 0x5A;
  a1->unk38->unk2C->unk4B = a1->unk44->unk2C->unk4B;
  a1->unk48->unk2C->unk4B = 0x36;
  a1->unk3C->unk2C->unk4B = a1->unk48->unk2C->unk4B;
  a1->unk0->unk2C->unk18 = 0.0f;
  a1->unk0->unk2C->unk1C = 0.0f;
  a1->unk0->unk2C->unk20 = 0.0f;
  gobjSetMidProc((s32) arg0, (void *) obj130Model31WaitStart);
}
