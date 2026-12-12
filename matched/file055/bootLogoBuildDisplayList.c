#include "common.h"


typedef struct bootLogoBuildDisplayList_Struct {
    u32 w0;
    u32 w1;
} bootLogoBuildDisplayList_Struct;
extern void bootLogoDrawImage(void *, void *, void *, u8);
extern u8 D_80385070[];
extern u8 D_80387D30[];
extern u8 D_8038BD30[];
extern u8 D_8038BF30[];
extern u8 D_8038D2BC[];
extern u8 D_8038D73C[];
extern u8 D_8038DAFC[];
extern u8 D_8038DB44[];
extern u8 gBootLogoImage3Tex[];
extern s32 gBootLogoFirstVisible;
extern u8 D_8038DBC0;
extern s32 gBootLogoSecondVisible;
extern u8 gBootLogoSecondAlpha;
extern s32 D_8038DBD8;
extern bootLogoBuildDisplayList_Struct *D_8038DDC0;

void *bootLogoBuildDisplayList(void *arg0, void *arg1)
{
  D_8038DDC0 = arg1;
  if (D_8038DBD8 == 1)
  {
    bootLogoDrawImage(gBootLogoImage3Tex, D_8038BD30, D_8038D73C, 0xFF);
  }
  if (gBootLogoFirstVisible == 1)
  {
    bootLogoDrawImage(D_8038DAFC, D_80385070, D_8038BF30, D_8038DBC0);
  }
  if (gBootLogoSecondVisible == 1)
  {
    bootLogoDrawImage(D_8038DB44, D_80387D30, D_8038D2BC, gBootLogoSecondAlpha);
  }
  {
    bootLogoBuildDisplayList_Struct *g = D_8038DDC0++;
    g->w1 = 0;
    g->w0 = 0xDF000000;
  }
  return D_8038DDC0;
}
