#include "context.h"

extern f32 D_80389D68;
extern f32 D_80389D6C;
extern f64 D_80389D70;
extern f64 D_80389D78;

typedef struct fxPoolType29Step_Struct30 {
    u8 pad0[0x18];
    f32 f18;
    f32 f1C;
    f32 f20;
    u8 pad24[0x27];
    u8 b4B;
} fxPoolType29Step_Struct30;

typedef struct fxPoolType29Step_Struct0 {
    u8 pad0[0x30];
    fxPoolType29Step_Struct30 *p30;
} fxPoolType29Step_Struct0;

typedef struct fxPoolType29Step_Struct1 {
    fxPoolType29Step_Struct0 *a;
    fxPoolType29Step_Struct0 *b;
} fxPoolType29Step_Struct1;

typedef struct fxPoolType29Step_StructA {
    u8 pad0[0x3C];
    u16 u3C;
    u8 pad3E[0x56];
    f32 f94;
    f32 f98;
    f32 f9C;
} fxPoolType29Step_StructA;

void fxPoolType29Step(fxPoolType29Step_StructA *arg0, fxPoolType29Step_Struct1 *arg1)
{
  s32 t = arg0->u3C;
  s32 i;
  s32 x;
  s32 y;
  f32 v;
  f32 fs3;
  arg0->u3C = t + 1;
  if (t == 0)
  {
    fs3 = 0.0f;
    fs3 = (0.03500000014901161f);
    if (((!arg1) && (!arg1)) && (!arg1))
    {
    }
    for (i = 0; i != 0x10; i++)
    {
      x = randInt(0xC8);
      y = randInt(0x258);
      fxSpawnParticle(arg0->f94, arg0->f98, arg0->f9C, (-(((f64) x) / 100.0)) - 5.0, ((f64) (y - 0xFA)) / 100.0, ((f64) (randInt(0x258) - 0x12C)) / 100.0, -0.03999999910593033f, 0xFF, 0xFF, 0xFF, 0x64, 0, 0xFF, 0xF0, -0xC, fs3, 0x15, 0);
    }

  }
  arg1->a->p30->f18 = arg1->a->p30->f18 + (0.022);
  v = arg1->a->p30->f18;
  arg1->a->p30->f20 = v;
  arg1->a->p30->f1C = v;
  arg1->b->p30->f18 = arg1->b->p30->f18 + (0.004);
  v = arg1->b->p30->f18;
  arg1->b->p30->f20 = v;
  arg1->b->p30->f1C = v;
  arg1->a->p30->b4B = arg1->a->p30->b4B - 0x10;
  arg1->b->p30->b4B = arg1->a->p30->b4B;
  if (arg1->a->p30->b4B < 0x11)
  {
    gobjDestroy(arg0);
  }
}
