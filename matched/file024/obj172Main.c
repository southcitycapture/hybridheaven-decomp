#include "context.h"
extern f32 D_801CFDD0;
void func_801C9C44(s32 arg0, s32 arg1);

extern s32 gobjCollectDobjs();
extern void gobjSetLastDobjColors(void *, s32, s32);
extern u8 dobjCreateSprite(s32, s8 *, u16, s16, s16, s16, s16, u16, u16, u8, u16, volatile u16);

struct obj172Main_StructChild {
    u8 pad[0xB];
    u8 unkB;
};
struct obj172Main_Struct {
    u8 pad[0x28];
    s16 unk28;
    u8 pad2[6];
    struct obj172Main_StructChild *unk30;
};

void obj172Main(void *arg0, struct obj172Main_Struct **arg1)
{
  u8 sp53[8];
  u8 i;
  u8 count;
  gobjCollectDobjs(arg0);
  i = 0;
  do
  {
    dobjCreateSprite(arg0, &sp53[3], 0x66, (s16) ((i << 6) + 0x10), 0xC4, 0x40, 0x20, 0, 0, 0, 0x228, i + 0x15);
    if (1)
    {
      gobjSetLastDobjColors(arg0, 1, 0);
    }
    i++;
  }
  while (i < 4);
  dobjCreateSprite(arg0, &sp53[3], 0x66, (s16) ((i << 6) + 0x10), 0xC4, 0x20, 0x20, 0, 0, 0, 0x228, i + 0x15);
  gobjSetLastDobjColors(arg0, 1, 0);
  count = gobjCollectDobjs(arg0);
  for (i = 0; i < count; i++)
  {
    arg1[i]->unk28 = 0x100;
    arg1[i]->unk30->unkB = 0;
  }

  D_801CFDD0 = 0.0f;
  gobjSetMidProc(arg0, func_801C9C44);
}
