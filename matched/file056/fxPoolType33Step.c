#include "common.h"
extern void gobjDestroy();
extern s32 fxSpawnParticle(f32, f32, f32, f32, f32, f32, f32, u8, u8, u8, u8, u8, u8, u8, s8, f32, u8, u8);
extern s32 randInt(s32);

extern f32 D_80389DC0;
extern f32 D_80389DC4;
extern f32 D_80389DC8;
struct fxPoolType33Step_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x54];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
};

void fxPoolType33Step(struct fxPoolType33Step_Struct *arg0, s32 arg1)
{
  u32 i;
  s32 x;
  s32 y;
  u32 t;
  t = arg0->unk3C;
  i = 0;
  arg0->unk3C = t + 1;
  if (t == 0)
  {
    for (; i != 8; i++)
    {
      x = randInt(0xC8);
      y = randInt(0xC8);
      fxSpawnParticle(arg0->unk94, arg0->unk98, arg0->unk9C, (f32) (((f64) (x - 0x64)) / 100.0), (f32) (((f64) (y - 0x32)) / 100.0), (f32) (-(((f64) (randInt(0xC8) - 0x64)) / 100.0)), -0.0199999996f, 0xFF, 0xFF, 0xFF, 0xFF, 0, 0, 0xDC, -0xE, 0.00499999989f, 0x15, 0);
    }
    fxSpawnParticle(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 0.0f, 0xFF, 0xFF, 0xFF, 0xFF, 0, 0, 0x78, -4, 0.0399999991f, 0, 0);
    gobjDestroy(arg0);
  }
}
