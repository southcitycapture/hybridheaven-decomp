#include "common.h"
extern void gobjSetMidProc(void *, void *);
typedef struct obj128Model31WaitStart_Struct0 obj128Model31WaitStart_Struct0;
typedef struct obj128Model31WaitStart_Struct1 obj128Model31WaitStart_Struct1;
void obj128Model31WaitStart(obj128Model31WaitStart_Struct0 *arg0, obj128Model31WaitStart_Struct1 **arg1);

typedef struct obj128Model31InitParts_StructObj {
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
} obj128Model31InitParts_Obj;

typedef struct obj128Model31InitParts_StructEnt {
    u8 pad0[0x2C];
    obj128Model31InitParts_Obj *unk2C;
} obj128Model31InitParts_Ent;

typedef struct obj128Model31InitParts_StructCnt {
    u8 pad0[0xC];
    u16 unkC;
} obj128Model31InitParts_Cnt;

extern u8 gObj128Model31Gfx[];

typedef struct obj128Model31InitParts_Arg0 {
    u8 pad0[0x5C];
    obj128Model31InitParts_Cnt *unk5C;
} obj128Model31InitParts_Arg0;

void obj128Model31InitParts(obj128Model31InitParts_Arg0 *arg0, s32 arg1)
{
  obj128Model31InitParts_Ent **arr;
  obj128Model31InitParts_Ent **item;
  obj128Model31InitParts_Cnt *cnt;
  s32 i;
  arr = (obj128Model31InitParts_Ent **) arg1;
  cnt = arg0->unk5C;
  for (i = 1, item = arr + 1; i < cnt->unkC; i++, item++) {
    (*item)->unk2C->unk24 |= 0x100;
    (*item)->unk2C->unk30 = ((u32) gObj128Model31Gfx) | 0x40000000;
    (*item)->unk2C->unk48 = 0x3C;
    (*item)->unk2C->unk49 = 0xFF;
    (*item)->unk2C->unk4A = 0x3C;
    (*item)->unk2C->unk4B = 0xB4;
  }

  arr[1]->unk2C->unk4B = 0xA2;
  arr[16]->unk2C->unk4B = 0x7D;
  arr[13]->unk2C->unk4B = arr[16]->unk2C->unk4B;
  arr[17]->unk2C->unk4B = 0x5A;
  arr[14]->unk2C->unk4B = arr[17]->unk2C->unk4B;
  arr[18]->unk2C->unk4B = 0x36;
  arr[15]->unk2C->unk4B = arr[18]->unk2C->unk4B;
  arr[0]->unk2C->unk18 = 0.0f;
  arr[0]->unk2C->unk1C = 0.0f;
  arr[0]->unk2C->unk20 = 0.0f;
  gobjSetMidProc(arg0, (void *) obj128Model31WaitStart);
}
