#include "common.h"
extern s32 D_801E8084;
extern s32 D_801E8088;
extern void demoLightSetAmbient(s32, s32, s32);


s32 demo19AmbientPulse()
{
  f32 t;
  s32 v;
  s32 n;
  u8 r;
  u8 gb;
  /* demoLightSetAmbient under its address name: the context prototype has only three s32 params */
  extern void D_801CCE50(u8, u8, u8, s32 *);
  if (D_801E8084 != 0)
  {
    v = D_801E8088;
  }
  else
  {
    v = 0x1D - D_801E8088;
  }
  t = ((f32) v) / 30.0f;
  r = (u32) ((87.0f * t) + 40.0f);
  gb = (u32) ((215.0f * t) + 40.0f);
  D_801CCE50(r, gb, gb, &D_801E8084);
  n = (D_801E8088 = D_801E8088 + 1);
  if (n >= 0x1E)
  {
    if (D_801E8084 != 0)
    {
      D_801E8084 = 0;
    }
    else
    {
      D_801E8084 = 1;
    }
  }
  D_801E8088 = n % 30;
}
