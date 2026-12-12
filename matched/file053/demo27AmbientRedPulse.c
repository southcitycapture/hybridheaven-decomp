#include "common.h"
extern s32 D_801E9248;
extern s32 D_801E924C;
extern void demoLightSetAmbient(s32, s32, s32);


#define DPRINT(args)

/* Store the fade colour and pass it on as 8-bit components. */
#define SET_FADE_COLOR(r, g, b)                     \
  do                                                \
  {                                                 \
    s32 ir_;                                        \
    s32 ig_;                                        \
    u32 ib_;                                        \
    ir_ = (u8) (r);                                 \
    if (ir_)                                        \
    {                                               \
      DPRINT((ir_));                                \
    }                                               \
    ig_ = (u8) (g);                                 \
    if (ig_)                                        \
    {                                               \
      DPRINT((ig_));                                \
    }                                               \
    ib_ = (u8) (b);                                 \
    if (ib_)                                        \
    {                                               \
      DPRINT((ib_));                                \
    }                                               \
    D_801E9250 = (r);                               \
    D_801E9254 = (g);                               \
    D_801E9258 = (b);                               \
    demoLightSetAmbient(ir_, ig_, ib_);                   \
  } while (0)

extern f32 D_801E9250;
extern f32 D_801E9254;
extern f32 D_801E9258;

s32 demo27AmbientRedPulse(void)
{
  f32 t;
  f32 r;
  f32 g;
  f32 b;
  t = ((f32) D_801E9248) / 30.0f;
  if (D_801E924C != 0)
  {
    r = (u8) ((215.0f * t) + 40.0f);
    g = (u8) (((-40.0f) * t) + 40.0f);
    b = g;
  }
  else
  {
    r = (u8) (((-215.0f) * t) + 255.0f);
    g = (u8) (40 * t);
    b = g;
  }
  SET_FADE_COLOR(r, g, b);
  if ((++D_801E9248) >= 31)
  {
    if (D_801E924C != 0)
    {
      D_801E924C = 0;
    }
    else
    {
      D_801E924C = 1;
    }
    D_801E9248 = 0;
  }
}
