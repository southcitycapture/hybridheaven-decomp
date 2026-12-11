#include "context.h"

typedef struct obj022TestFlag14Hi_StructSub {
    u8 pad[0x14];
    u32 unk14;
} obj022TestFlag14Hi_StructSub;

typedef struct obj022TestFlag14Hi_Struct {
    u8 pad[0x38];
    obj022TestFlag14Hi_StructSub *unk38;
} obj022TestFlag14Hi_Struct;

s32 obj022TestFlag14Hi(void *arg0)
{
  u32 temp_v0;
  temp_v0 = ((obj022TestFlag14Hi_Struct *) arg0)->unk38->unk14 >> 16;
  if ((((obj022TestFlag14Hi_Struct *) arg0)->unk38->unk14 >> 16) != 0)
  {
    if (func_80133A24(temp_v0) != 0)
    {
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return 0;
}
