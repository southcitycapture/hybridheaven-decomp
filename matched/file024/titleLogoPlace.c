#include "context.h"
void titleLogoPlaced(s32 arg0, s32 arg1);
typedef struct titleLogoPlace_S { u8 pad[0x30]; s16 *unk30; } titleLogoPlace_S;
extern void dobjSetPaletteColors(void *, s32, s32);
void titleLogoPlace(s32 arg0, titleLogoPlace_S **arg1)
{
  titleLogoPlace_S **p = arg1;
  s32 y;
  s32 i;
  titleLogoPulse_Node *n;
  for (y = 0x14; y < 0x74; y += 0x20)
  {
    p[0]->unk30[0] = 0x18;
    p[0]->unk30[1] = y;
    p[1]->unk30[0] = 0x58;
    p[1]->unk30[1] = y;
    p[2]->unk30[0] = 0x98;
    p[2]->unk30[1] = y;
    p[3]->unk30[0] = 0xD8;
    p[3]->unk30[1] = y;
    p += 4;
  }

  i = 0x20;
  for (y = 0x18; y < 0x138; y += i)
  {
    p[0]->unk30[0] = y;
    p[0]->unk30[1] = 0x24;
    p++;
  }

  n = D_801CFD04;
  for (i = 0; i < 9; i++)
  {
    dobjSetPaletteColors(n, 0x1D, 0x1E);
    n = n->unk10;
  }

  n = D_801CFD00;
  for (i = 0; i != 12; i++)
  {
    dobjSetPaletteColors(n, 0x1F, 0xD);
    n = n->unk10;
  }

  gobjSetMidProc(arg0, titleLogoPlaced);
}
