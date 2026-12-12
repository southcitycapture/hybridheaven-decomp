#include "common.h"

extern void gobjDestroy();
extern s32 fxSpawnParticle(f32, f32, f32, f32, f32, f32, f32, u8, u8, u8, u8, u8, u8, u8, s8, f32, u8, u8);
extern s32 randInt(s32);
s32 fxPoolSpawn(f32 arg0, f32 arg1, s32 arg2, f32 arg3, f32 arg4, f32 arg5, s32 arg6);


extern f32 D_80389D30;
extern f64 D_80389D38;
extern f64 D_80389D40;

typedef struct fxPoolType23Step_Struct {
    u8 pad0[0x3C];
    u16 f3C;
    u8 pad3E[0x94 - 0x3E];
    f32 x;
    f32 y;
    f32 z;
} fxPoolType23Step_Struct;

void fxPoolType23Step(fxPoolType23Step_Struct *arg0, s32 arg1)
{
  s32 cnt;
  s32 f;
  s32 e;
  s32 d;
  s32 c;
  s32 b;
  s32 a;
  fxPoolType23Step_Struct *p;
  p = arg0;
  cnt = arg0->f3C++;
  if (cnt == 0)
  {
    fxPoolSpawn(arg0->x, arg0->y, *((s32 *) (&arg0->z)), 0.0f, 0.0f, 0.0f, 0x1A);
    fxPoolSpawn(p->x, p->y, *((s32 *) (&p->z)), 0.0f, 0.0f, 0.0f, 0x1B);
    fxSpawnParticle(p->x, p->y + 4.0f, p->z, 0.0f, 0.0f, 0.0f, 0.0f, 0xFF, 0xF3, 0x22, 0xFF, 0x66, 0, 0xF0, -4, 0.150000006f, 6, 0);
  }
  if (!(cnt % 2))
  {
    a = randInt(0x640);
    b = randInt(0x258);
    c = randInt(0x640);
    d = randInt(0x28);
    e = randInt(0x28);
    f = randInt(0x14);
    fxSpawnParticle((f32) ((((f64) (a - 0x320)) / 100.0) + ((f64) p->x)), (f32) ((((f64) b) / 100.0) + ((f64) (p->y + 3.0f))), (f32) ((((f64) (c - 0x320)) / 100.0) + ((f64) p->z)), 0.0f, 0.0f, 0.0f, 0.0f, 0xFF, d + 0xC8, 0x1E, 0xFF, e + 0x3C, 0, 0x78, -4, (f32) ((((f64) f) / 1000.0) + 0.04), 0xD, 0);
  }
  if (cnt >= 8)
  {
    gobjDestroy(p);
  }
}
