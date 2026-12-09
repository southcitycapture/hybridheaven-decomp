#include "context.h"

struct dobjAlloc_Struct {
    struct dobjAlloc_Struct *next;
    u8 pad4[4];
    s32 unk8;
    u8 padC[0x10];
    s32 unk1C;
    u8 pad20[4];
    u32 unk24;
};

struct dobjAlloc_StructGlobals {
    u8 pad[0xB0];
    struct dobjAlloc_Struct *free;
};

void *dobjAlloc(void *arg0, u32 arg1)
{
  struct dobjAlloc_Struct *node;
  ;
  if (((struct dobjAlloc_StructGlobals *) (&D_800892B0))->free != 0)
  {
    node = ((struct dobjAlloc_StructGlobals *) (&D_800892B0))->free;
    ((struct dobjAlloc_StructGlobals *) (&D_800892B0))->free = ((struct dobjAlloc_StructGlobals *) (&D_800892B0))->free->next;
    node->unk24 = arg1;
    node->unk8 = 0;
    node->unk1C = 0;
    dobjInsert(arg0, (struct dobjInsert_Struct *) node);
    return node;
  }
  return 0;
}
