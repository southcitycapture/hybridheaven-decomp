#include "context.h"

struct demo00Cut3Task4Thread0Act7Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct demo00Cut3Task4Thread0Act7Wait_Struct2 {
    u8 pad0[0x2C];
    struct demo00Cut3Task4Thread0Act7Wait_Struct3 *unk2C;
};

struct demo00Cut3Task4Thread0Act7Wait_Struct1 {
    u8 pad0[0x24];
    struct demo00Cut3Task4Thread0Act7Wait_Struct2 *unk24;
};

struct demo00Cut3Task4Thread0Act7Wait_Struct0 {
    u8 pad0[0x8];
    struct demo00Cut3Task4Thread0Act7Wait_Struct1 *unk8;
};

extern f32 D_801FD3B0;

s32 demo00Cut3Task4Thread0Act7Wait(s32 arg0, s32 arg1)
{
  u8 *base;
  if (demoTimeElapsed(0x0104ECDF) != 0)
  {
    base = (u8 *) (&func_801DAAF0);
    base += 0x24;
    (*((struct demo00Cut3Task4Thread0Act7Wait_Struct0 **) base))->unk8->unk24->unk2C->unk4 = 6.5f;
    (*((struct demo00Cut3Task4Thread0Act7Wait_Struct0 **) base))->unk8->unk24->unk2C->unk8 = 0.0f;
    (*((struct demo00Cut3Task4Thread0Act7Wait_Struct0 **) base))->unk8->unk24->unk2C->unkC = 1.79999995f;
    (*((struct demo00Cut3Task4Thread0Act7Wait_Struct0 **) base))->unk8->unk24->unk2C->unk12 = 0x1800;
    demoMotionSet(0, 0x01B8000B, 0, 0x1000, 2.0f);
    return 8;
  }
  return 7;
}
