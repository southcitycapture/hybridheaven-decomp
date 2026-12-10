#include "common.h"
extern void gobjSetMidProc(s32, void *);


typedef struct obj071Model32InitParts_StructObj {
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
} obj071Model32InitParts_StructObj;

typedef struct obj071Model32InitParts_StructEnt {
    u8 pad0[0x2C];
    obj071Model32InitParts_StructObj *unk2C;
} obj071Model32InitParts_StructEnt;

typedef struct obj071Model32InitParts_StructArg1 {
    obj071Model32InitParts_StructEnt *e[0x13];
} obj071Model32InitParts_StructArg1;

typedef struct obj071Model32InitParts_StructCnt {
    u8 pad0[0xC];
    u16 unkC;
} obj071Model32InitParts_StructCnt;

extern u8 D_80254420[];
extern void obj071Model32WaitStart();

typedef struct obj071Model32InitParts_Arg0 {
    u8 pad0[0x5C];
    obj071Model32InitParts_StructCnt *unk5C;
} obj071Model32InitParts_Arg0;

void obj071Model32InitParts(obj071Model32InitParts_Arg0 *arg0, s32 arg1)
{
  obj071Model32InitParts_StructArg1 *a1 = (obj071Model32InitParts_StructArg1 *) arg1;
  obj071Model32InitParts_StructCnt *cnt;
  obj071Model32InitParts_StructEnt **p;
  s32 i;
  cnt = arg0->unk5C;
  i = 1; p = a1->e + 1; while (i < cnt->unkC) {
    (*p)->unk2C->unk24 |= 0x100;
    (*p)->unk2C->unk30 = ((u32) D_80254420) | 0x40000000;
    (*p)->unk2C->unk48 = 0x3C;
    (*p)->unk2C->unk49 = 0xFF;
    (*p)->unk2C->unk4A = 0x3C;
    (*p)->unk2C->unk4B = 0xB4;
    i++;
    p++;
  }

  a1->e[1]->unk2C->unk4B = 0xA2;
  a1->e[16]->unk2C->unk4B = 0x7D;
  a1->e[13]->unk2C->unk4B = a1->e[16]->unk2C->unk4B;
  a1->e[17]->unk2C->unk4B = 0x5A;
  a1->e[14]->unk2C->unk4B = a1->e[17]->unk2C->unk4B;
  a1->e[18]->unk2C->unk4B = 0x36;
  a1->e[15]->unk2C->unk4B = a1->e[18]->unk2C->unk4B;
  a1->e[0]->unk2C->unk18 = 0.0f;
  a1->e[0]->unk2C->unk1C = 0.0f;
  a1->e[0]->unk2C->unk20 = 0.0f;
  gobjSetMidProc((s32) arg0, (void *) obj071Model32WaitStart);
}
