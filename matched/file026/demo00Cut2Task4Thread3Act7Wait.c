#include "context.h"

extern f32 D_801FC8F0;

struct demo00Cut2Task4Thread3Act7Wait_S {
    u8 pad0[8];
    struct demo00Cut2Task4Thread3Act7Wait_S *unk8;
};
struct demo00Cut2Task4Thread3Act7Wait_S4 {
    u8 pad0[0x24];
    struct demo00Cut2Task4Thread3Act7Wait_S5 *unk24;
};
struct demo00Cut2Task4Thread3Act7Wait_S5 {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread3Act7Wait_T *unk2C;
};
struct demo00Cut2Task4Thread3Act7Wait_T {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

#define FUNC_801EE874_X(pp) ((struct demo00Cut2Task4Thread3Act7Wait_S4 *)((struct demo00Cut2Task4Thread3Act7Wait_S *)*(pp))->unk8->unk8->unk8->unk8)

s32 demo00Cut2Task4Thread3Act7Wait(s32 arg0, s32 arg1)
{
  if (demoTimeElapsed(0x05175ADA) != 0)
  {
    u8 **pp;
    pp = (u8 **)&gDemoTask4Obj;
    ((struct demo00Cut2Task4Thread3Act7Wait_S4 *) ((struct demo00Cut2Task4Thread3Act7Wait_S *) (*pp))->unk8->unk8->unk8->unk8)->unk24->unk2C->unk4 = -197.0f;
    ((struct demo00Cut2Task4Thread3Act7Wait_S4 *) ((struct demo00Cut2Task4Thread3Act7Wait_S *) (*pp))->unk8->unk8->unk8->unk8)->unk24->unk2C->unk8 = 0.0f;
    ((struct demo00Cut2Task4Thread3Act7Wait_S4 *) ((struct demo00Cut2Task4Thread3Act7Wait_S *) (*pp))->unk8->unk8->unk8->unk8)->unk24->unk2C->unkC = (-5.5999999f);
    ((struct demo00Cut2Task4Thread3Act7Wait_S4 *) ((struct demo00Cut2Task4Thread3Act7Wait_S *) (*pp))->unk8->unk8->unk8->unk8)->unk24->unk2C->unk12 = 0x800;
    return 8;
  }
  return 7;
}
