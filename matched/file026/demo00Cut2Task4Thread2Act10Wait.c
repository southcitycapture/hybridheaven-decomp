#include "context.h"

extern f32 D_801FC8D0;

typedef struct demo00Cut2Task4Thread2Act10Wait_StructA {
    u8 pad0[8];
    struct demo00Cut2Task4Thread2Act10Wait_StructA *unk8;
    u8 pad1[0x18];
    struct demo00Cut2Task4Thread2Act10Wait_StructB *unk24;
} demo00Cut2Task4Thread2Act10Wait_StructA;

typedef struct demo00Cut2Task4Thread2Act10Wait_StructB {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread2Act10Wait_StructC *unk2C;
} demo00Cut2Task4Thread2Act10Wait_StructB;

typedef struct demo00Cut2Task4Thread2Act10Wait_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
} demo00Cut2Task4Thread2Act10Wait_StructC;

s32 demo00Cut2Task4Thread2Act10Wait(s32 arg0, s32 arg1)
{
  char new_var;
  if (demoTimeElapsed(0x05F49B7A) != 0)
  {
    ((demo00Cut2Task4Thread2Act10Wait_StructA *) (*((demo00Cut2Task4Thread2Act10Wait_StructA **) ((u8 *) &func_801DAAF0 + (new_var = 0x24)))))->unk8->unk8->unk8->unk24->unk2C->unk4 = -197.0f;
    ((demo00Cut2Task4Thread2Act10Wait_StructA *) (*((demo00Cut2Task4Thread2Act10Wait_StructA **) ((u8 *) &func_801DAAF0 + new_var))))->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
    ((demo00Cut2Task4Thread2Act10Wait_StructA *) (*((demo00Cut2Task4Thread2Act10Wait_StructA **) ((u8 *) &func_801DAAF0 + new_var))))->unk8->unk8->unk8->unk24->unk2C->unkC = (-5.5999999f);
    ((demo00Cut2Task4Thread2Act10Wait_StructA *) (*((demo00Cut2Task4Thread2Act10Wait_StructA **) ((u8 *) &func_801DAAF0 + new_var))))->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x800;
    func_801CC470(2, 0x02A8001D, 0x2D, 0x1000, 9.0f);
    return 0xB;
  }
  return 0xA;
}
