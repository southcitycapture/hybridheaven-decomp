#include "context.h"

extern void obj035BlendMotion7();

struct obj035WaitEventsClear_StructChild {
    u8 pad[0x78];
    s16 unk78;
};

struct obj035WaitEventsClear_StructObj {
    u8 pad[0x2C];
    u32 unk2C;
    u8 pad30[0x2C];
    struct obj035WaitEventsClear_StructChild *unk5C;
};

void obj035WaitEventsClear(struct obj035WaitEventsClear_StructObj *arg0, s32 arg1)
{
  struct obj035WaitEventsClear_StructChild *temp_v1;
 do { temp_v1 = arg0->unk5C; } while (0);
  if (obj035CheckEvents() == 0)
  {
    arg0->unk2C |= 0x80;
    temp_v1->unk78 = 1;
    gobjSetMidProc(arg0, obj035BlendMotion7);
  }
}
